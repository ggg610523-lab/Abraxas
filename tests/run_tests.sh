#!/usr/bin/env bash
# Abraxas test harness (golden + negative + determinism + AOT + CLI contract).
# Not part of the Lean kernel; test tooling only.
set -euo pipefail

export PATH="$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"
ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$ROOT"

TMP="$(mktemp -d /tmp/opencode/abraxas-tests.XXXXXX)"
trap 'rm -rf "$TMP"' EXIT

lake build >/dev/null

EXE="$ROOT/.lake/build/bin/abraxas"
WEXE="$ROOT/.lake/build/bin/wimhof"
PASS=0
FAIL=0
fail() { echo "FAIL: $*"; FAIL=$((FAIL + 1)); }
pass() { PASS=$((PASS + 1)); }

echo "== golden tests =="
for src in tests/golden/*.abx; do
  base="${src%.abx}"
  out="$TMP/$(basename "$base").rs"
  out2="$TMP/$(basename "$base").second.rs"
  bin="$TMP/$(basename "$base").bin"

  if ! "$EXE" --in "$src" --out "$out" 2>"$TMP/err"; then
    fail "$(basename "$base"): transpile failed: $(cat "$TMP/err")"
    continue
  fi
  if ! diff -u "${base}.expected.rs" "$out" >"$TMP/diff"; then
    fail "$(basename "$base"): Rust output mismatch"; cat "$TMP/diff"
    continue
  fi
  # Determinism: byte-identical output across runs
  "$EXE" --in "$src" --out "$out2" 2>/dev/null
  if ! cmp -s "$out" "$out2"; then
    fail "$(basename "$base"): nondeterministic output"; continue
  fi
  # --check must succeed without writing
  rm -f "$TMP/check.rs"
  if ! "$EXE" --in "$src" --out "$TMP/check.rs" --check >/dev/null 2>&1 || [ -e "$TMP/check.rs" ]; then
    fail "$(basename "$base"): --check violated contract"; continue
  fi
  # AOT: compile generated Rust with warnings denied and compare program output
  if ! rustc -Dwarnings "$out" -o "$bin" 2>"$TMP/rustc.err"; then
    fail "$(basename "$base"): rustc -Dwarnings failed: $(cat "$TMP/rustc.err")"; continue
  fi
  if ! "$bin" >"$TMP/stdout"; then
    fail "$(basename "$base"): program exited non-zero"; continue
  fi
  if [ -f "${base}.expected.out" ] && ! diff -u "${base}.expected.out" "$TMP/stdout" >"$TMP/diff"; then
    fail "$(basename "$base"): runtime output mismatch"; cat "$TMP/diff"; continue
  fi
  pass
  echo "  ok  $(basename "$base")"
done

echo "== negative tests =="
for src in tests/negative/*.abx; do
  base="${src%.abx}"
  code="$(cat "${base}.expected.code")"
  diag="$(cat "${base}.expected.err")"
  out="$TMP/$(basename "$base").rs"
  # Pre-populate output path with sentinel: failed compiles must not touch it
  printf 'SENTINEL\n' > "$out"
  set +e
  "$EXE" --in "$src" --out "$out" >"$TMP/stdout" 2>"$TMP/stderr"
  got=$?
  set -e
  if [ "$got" -ne "$code" ]; then
    fail "$(basename "$base"): exit $got, expected $code"; continue
  fi
  if ! grep -q "\[${diag}\]" "$TMP/stderr"; then
    fail "$(basename "$base"): expected ${diag}, got: $(cat "$TMP/stderr")"; continue
  fi
  if ! grep -q ":[0-9][0-9]*:[0-9][0-9]*: error\[" "$TMP/stderr"; then
    fail "$(basename "$base"): diagnostic missing line:col location: $(cat "$TMP/stderr")"; continue
  fi
  if [ "$(cat "$out")" != "SENTINEL" ]; then
    fail "$(basename "$base"): overwrote/wrote output on error"; continue
  fi
  pass
  echo "  ok  $(basename "$base") (${diag})"
done

echo "== cli contract =="
cli_check() {
  local desc="$1" want="$2"; shift 2
  set +e
  "$EXE" "$@" >"$TMP/cli.out" 2>"$TMP/cli.err"
  local got=$?
  set -e
  if [ "$got" -eq "$want" ]; then pass; echo "  ok  $desc"; else fail "$desc: exit $got, expected $want"; fi
}
cli_check "--help exits 0" 0 --help
cli_check "--version exits 0" 0 --version
cli_check "no args exits 1" 1
cli_check "unknown flag exits 1" 1 --bogus
cli_check "missing --in value exits 1" 1 --in
cli_check "missing file exits 1" 1 --in "$TMP/does-not-exist.abx" --out "$TMP/missing.rs"
if [ -e "$TMP/missing.rs" ]; then fail "missing file wrote .rs"; fi
cli_check "--in without --out and without --check exits 1" 1 --in tests/golden/canonical.abx
cli_check "--check without --out exits 0" 0 --in tests/golden/canonical.abx --check
cli_check "duplicate --in exits 1" 1 --in tests/golden/canonical.abx --in tests/golden/canonical.abx --check
cli_check "duplicate --out exits 1" 1 --in tests/golden/canonical.abx --out "$TMP/a.rs" --out "$TMP/b.rs"
cli_check "--emit-ast --check exits 0" 0 --in tests/golden/canonical.abx --check --emit-ast

echo "== wimhof driver (clang-style AOT) =="
WDIR="$TMP/wimhof"
mkdir -p "$WDIR"

# 1. wimhof test.abx -o test: direct native compilation and execution
if "$WEXE" tests/golden/canonical.abx -o "$WDIR/test" 2>"$WDIR/err" \
   && [ -x "$WDIR/test" ] \
   && [ "$("$WDIR/test")" = "40" ]; then
  pass; echo "  ok  wimhof test.abx -o test builds native executable"
else
  fail "wimhof native build failed: $(cat "$WDIR/err" 2>/dev/null || true)"
fi

# 2. Default output name (omit -o -> input without .abx)
cp tests/golden/canonical.abx "$WDIR/sample.abx"
if "$WEXE" "$WDIR/sample.abx" 2>"$WDIR/err" \
   && [ -x "$WDIR/sample" ] && [ -f "$WDIR/sample.abx" ] \
   && [ "$("$WDIR/sample")" = "40" ]; then
  pass; echo "  ok  default -o derived from input stem (sample.abx -> sample)"
else
  fail "wimhof default output failed: $(cat "$WDIR/err")"
fi

# 3. Minimal PATH (no cargo bin) still finds rustc via ~/.cargo/bin fallback
if env PATH=/usr/bin:/bin HOME="$HOME" "$WEXE" tests/golden/canonical.abx -o "$WDIR/test_minpath" 2>"$WDIR/err" \
   && [ "$("$WDIR/test_minpath")" = "40" ]; then
  pass; echo "  ok  works with minimal PATH (rustc fallback via HOME/.cargo/bin)"
else
  fail "wimhof minimal PATH failed: $(cat "$WDIR/err")"
fi

# 4. -S emits exact Rust and never creates a native binary; default -S name
cp tests/golden/canonical.abx "$WDIR/sonly.abx"
if "$WEXE" -S tests/golden/canonical.abx -o "$WDIR/emitted.rs" \
   && diff -u tests/golden/canonical.expected.rs "$WDIR/emitted.rs" >/dev/null \
   && "$WEXE" -S "$WDIR/sonly.abx" \
   && diff -u tests/golden/canonical.expected.rs "$WDIR/sonly.rs" >/dev/null \
   && [ ! -e "$WDIR/sonly" ]; then
  pass; echo "  ok  -S emits Rust source only (explicit -o and default .rs path)"
else
  fail "wimhof -S failed"
fi

# 5. --check validates without writing anything
if "$WEXE" --check tests/golden/canonical.abx -o "$WDIR/never_written" >/dev/null 2>&1 \
   && [ ! -e "$WDIR/never_written" ]; then
  pass; echo "  ok  --check exits 0 and writes nothing"
else
  fail "wimhof --check wrote output or failed"
fi

# 6. Atomicity: failures leave any pre-existing -o binary byte-identical and clean up temp files
cp "$WDIR/test" "$WDIR/protected_bin"
protected_hash="$(sha256sum "$WDIR/protected_bin" | cut -d' ' -f1)"
printf '<module name="m"><fn name="main">\n' > "$WDIR/bad_parse.abx"

check_atomic_fail() {
  local desc="$1" want_exit="$2" want_diag="$3"; shift 3
  set +e
  "$WEXE" "$@" >"$WDIR/f.out" 2>"$WDIR/f.err"
  local got=$?
  set -e
  local now_hash stray
  now_hash="$(sha256sum "$WDIR/protected_bin" | cut -d' ' -f1)"
  stray="$(find "$WDIR" -maxdepth 1 -name '*.tmp' -print -quit)"
  if [ "$got" -ne "$want_exit" ]; then
    fail "$desc: exit $got, expected $want_exit"; return
  fi
  if [ -n "$want_diag" ] && ! grep -q "\[${want_diag}\]" "$WDIR/f.err"; then
    fail "$desc: missing ${want_diag}: $(cat "$WDIR/f.err")"; return
  fi
  if [ "$now_hash" != "$protected_hash" ]; then
    fail "$desc: pre-existing output binary was modified"; return
  fi
  if [ -n "$stray" ]; then
    fail "$desc: leftover temporary binary $stray"; return
  fi
  pass; echo "  ok  $desc"
}

check_atomic_fail "parse error leaves existing -o binary untouched" 2 ABX0001 \
  "$WDIR/bad_parse.abx" -o "$WDIR/protected_bin"
check_atomic_fail "type error leaves existing -o binary untouched" 3 ABX0013 \
  tests/negative/add_strings_rejected.abx -o "$WDIR/protected_bin"
check_atomic_fail "rustc failure leaves existing -o binary untouched (exit 1)" 1 "" \
  tests/golden/canonical.abx -o "$WDIR/protected_bin" --rustc --definitely-bogus-rustc-flag

# 7. Failure never creates a new output file either
set +e
"$WEXE" tests/negative/add_strings_rejected.abx -o "$WDIR/should_not_exist" >/dev/null 2>&1
rc_new=$?
set -e
if [ "$rc_new" -eq 3 ] && [ ! -e "$WDIR/should_not_exist" ]; then
  pass; echo "  ok  failed compile creates no -o binary when none existed"
else
  fail "failed compile created an output file (exit $rc_new)"
fi

# 8. Overwrite-input guard
cp tests/golden/canonical.abx "$WDIR/keep_me.abx"
keep_hash="$(sha256sum "$WDIR/keep_me.abx" | cut -d' ' -f1)"
set +e
"$WEXE" "$WDIR/keep_me.abx" -o "$WDIR/keep_me.abx" >/dev/null 2>&1
rc_guard=$?
set -e
if [ "$rc_guard" -eq 1 ] && [ "$(sha256sum "$WDIR/keep_me.abx" | cut -d' ' -f1)" = "$keep_hash" ]; then
  pass; echo "  ok  refuses to overwrite input .abx with output binary"
else
  fail "overwrite input guard failed (exit $rc_guard)"
fi

# 9. wimhof CLI contract
wcli_check() {
  local desc="$1" want="$2"; shift 2
  set +e
  "$WEXE" "$@" >"$WDIR/cli.out" 2>"$WDIR/cli.err"
  local got=$?
  set -e
  if [ "$got" -eq "$want" ]; then pass; echo "  ok  wimhof $desc"; else fail "wimhof $desc: exit $got, expected $want"; fi
}
wcli_check "--help exits 0" 0 --help
wcli_check "--version exits 0" 0 --version
wcli_check "no args exits 1" 1
wcli_check "unknown flag exits 1" 1 --bogus
wcli_check "missing -o value exits 1" 1 tests/golden/canonical.abx -o
wcli_check "duplicate -o exits 1" 1 tests/golden/canonical.abx -o "$WDIR/a" -o "$WDIR/b"
wcli_check "two input files exit 1" 1 tests/golden/canonical.abx tests/golden/literals.abx
wcli_check "missing input file exits 1" 1 "$WDIR/does-not-exist.abx" -o "$WDIR/x"
wcli_check "-S with --check exits 1" 1 -S --check tests/golden/canonical.abx

# 10. wimhof C companion files, -I/-D flags, and <extern> FFI boundary
cat > "$WDIR/ffi_app.abx" <<'EOF'
<module name="ffi_app">
  <extern name="mix" symbol="abx_test_mix_i32">
    <param name="a" type="i32"/>
    <param name="b" type="i32"/>
    <ret type="i32"/>
  </extern>
  <extern name="scale" symbol="abx_test_scale">
    <param name="x" type="f64"/>
    <param name="y" type="f64"/>
    <ret type="f64"/>
  </extern>
  <extern name="flip" symbol="abx_test_flip">
    <param name="b" type="bool"/>
    <ret type="bool"/>
  </extern>
  <extern name="tag" symbol="abx_test_tag">
    <param name="s" type="string"/>
    <ret type="string"/>
  </extern>
  <extern name="noop" symbol="abx_test_noop"/>
  <extern name="calls" symbol="abx_test_calls_made">
    <ret type="i32"/>
  </extern>
  <fn name="main">
    <print><call name="mix"><int>6</int><int>7</int></call></print>
    <print><call name="scale"><float>2.5</float><float>4.0</float></call></print>
    <print><call name="flip"><bool>true</bool></call></print>
    <print><call name="flip"><bool>false</bool></call></print>
    <var name="label"><string>abx</string></var>
    <print><call name="tag"><var name="label"/></call></print>
    <print><call name="tag"><string>second</string></call></print>
    <print><var name="label"/></print>
    <call name="noop"/>
    <call name="noop"/>
    <print><call name="calls"/></print>
  </fn>
</module>
EOF
cat > "$WDIR/expected_ffi.out" <<'EOF'
101
10
false
true
[abx]
[second]
abx
3
EOF
if "$WEXE" "$WDIR/ffi_app.abx" tests/fixtures/ffi_test.c -o "$WDIR/ffi_bin" \
     -Itests/fixtures/include -DABX_TEST_MAGIC=42 -l m -O2 2>"$WDIR/ffi.err" \
   && "$WDIR/ffi_bin" >"$WDIR/ffi.out" \
   && diff -u "$WDIR/expected_ffi.out" "$WDIR/ffi.out" >/dev/null; then
  pass; echo "  ok  wimhof compiles .c companion with -I/-D/-l and runs all <extern> types"
else
  fail "wimhof .c/<extern> build failed: $(cat "$WDIR/ffi.err") ; output: $(cat "$WDIR/ffi.out" 2>/dev/null || true)"
fi

# Unsafe confinement: program body has zero `unsafe`, all unsafe lives in mod abx_externs.
if "$WEXE" -S "$WDIR/ffi_app.abx" -o "$WDIR/ffi_emitted.rs" \
   && python3 - "$WDIR/ffi_emitted.rs" <<'EOF'
import sys
src = open(sys.argv[1]).read()
idx = src.index("mod abx_externs {")
assert "unsafe" not in src[:idx], "unsafe found outside mod abx_externs"
assert "unsafe extern \"C\"" in src[idx:]
EOF
then
  pass; echo "  ok  <extern> generated Rust keeps unsafe strictly inside mod abx_externs"
else
  fail "<extern> unsafe confinement check failed"
fi

# C compiler failure is fail-closed and atomic on existing -o binary
printf 'int broken_c( { this is not C\n' > "$WDIR/broken.c"
check_atomic_fail "C compile error leaves existing -o binary untouched (exit 1)" 1 "" \
  "$WDIR/ffi_app.abx" "$WDIR/broken.c" -o "$WDIR/protected_bin" -DABX_TEST_MAGIC=42

# Refuses to overwrite .c input; rejects .c with -S / --check
cp tests/fixtures/ffi_test.c "$WDIR/keep_bridge.c"
kb_hash="$(sha256sum "$WDIR/keep_bridge.c" | cut -d' ' -f1)"
set +e
"$WEXE" "$WDIR/ffi_app.abx" "$WDIR/keep_bridge.c" -o "$WDIR/keep_bridge.c" >/dev/null 2>&1
rc_cguard=$?
set -e
if [ "$rc_cguard" -eq 1 ] && [ "$(sha256sum "$WDIR/keep_bridge.c" | cut -d' ' -f1)" = "$kb_hash" ]; then
  pass; echo "  ok  refuses to overwrite input .c file with output binary"
else
  fail "overwrite input .c guard failed (exit $rc_cguard)"
fi
wcli_check "rejects .c companion with -S" 1 -S "$WDIR/ffi_app.abx" tests/fixtures/ffi_test.c -o "$WDIR/no.rs"
wcli_check "rejects .c companion with --check" 1 --check "$WDIR/ffi_app.abx" tests/fixtures/ffi_test.c

echo "== OpenGL Abraxas application smoke test =="
if command -v cc >/dev/null 2>&1 && [ -f /usr/include/SDL2/SDL.h ] \
   && { ldconfig -p 2>/dev/null | grep -q 'libGL\.so'; }; then
  GLBIN="$TMP/opengl_test"
  if "$WEXE" examples/opengl_test.abx examples/opengl/gl_bridge.c -o "$GLBIN" \
       -I/usr/include/SDL2 -lSDL2 -lGL -lm 2>"$TMP/gl_build.err"; then
    pass; echo "  ok  wimhof builds examples/opengl_test.abx + gl_bridge.c"
  else
    fail "OpenGL app build failed: $(cat "$TMP/gl_build.err")"
  fi
  if [ -x "$GLBIN" ]; then
    set +e
    env -u DISPLAY -u WAYLAND_DISPLAY ABX_GL_HEADLESS=1 ABX_GL_SHOT="$TMP/gl_frame.ppm" \
      timeout 60 "$GLBIN" >"$TMP/gl_run.out" 2>"$TMP/gl_run.err"
    gl_rc=$?
    set -e
    if [ "$gl_rc" -eq 0 ] && grep -q "ABX_OPENGL_PASS" "$TMP/gl_run.out" \
       && python3 - "$TMP/gl_frame.ppm" <<'EOF'
import sys
raw = open(sys.argv[1], 'rb').read()
parts = raw.split(b'\n', 3)
assert parts[0] == b'P6' and parts[1] == b'960 640' and parts[2] == b'255', parts[:3]
px = parts[3]
assert len(px) == 960 * 640 * 3, len(px)
# Corners are clear-color background (~13, 18, 31); center region is rendered geometry.
for off in (0, (959)*3, (639*960)*3, (639*960 + 959)*3):
    r, g, b = px[off], px[off+1], px[off+2]
    assert abs(r-13) <= 2 and abs(g-18) <= 2 and abs(b-31) <= 2, (r, g, b)
lit = sum(1 for i in range(0, len(px), 3)
          if abs(px[i]-13) > 12 or abs(px[i+1]-18) > 12 or abs(px[i+2]-31) > 12)
assert lit > 25000, f"too few lit pixels: {lit}"
EOF
    then
      pass; echo "  ok  OpenGL app renders offscreen (no DISPLAY) with verified framebuffer pixels"
    else
      fail "OpenGL headless run failed (rc=$gl_rc): $(cat "$TMP/gl_run.out") $(cat "$TMP/gl_run.err")"
    fi
  fi
else
  echo "  skip  OpenGL smoke test (SDL2/OpenGL dev libraries not installed)"
fi

echo "== summary =="
echo "passed: $PASS, failed: $FAIL"
[ "$FAIL" -eq 0 ]
