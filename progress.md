# Abraxas Progress

## Status

- **Phase:** **Phase 1 (core language extensions) in progress** on top of v1.1.0 baseline
- **Version:** `1.1.0` (compiler version unchanged; language/features evolving)
- **Date verified:** 2027-01-02
- **Language:** Abraxas (`.abx`)
- **Compiler kernel:** Lean 4 `v4.37.1` / Lake `5.0.0-src` (zero external Lake dependencies)
- **Target:** Rust (AOT `.abx` → `.rs` → `rustc` → native binary)

## Current Milestone (2027-01-02, Day 1 / 15)

- [x] 15-day plan recorded in `timeline.md` (goal: mature language path through Phase 1 → Phase 2 verified subset → Phase 3 hardening).
- [x] Fixed Parse.lean build break (multi-line record literal parse issue in `mergeRawProgram`).
- [x] In-progress Phase 1.1 slice compiles and passes tests: structs, C-like enums, struct literals/field access, enum variant construction/match, collections/maps baseline (see new golden tests: `struct_basic`, `enum_basic`, `collections`, `map_basic`).
- [x] Existing TS-style golden/negative tests migrated/kept consistent with current frontend.
- [x] Canonical examples unchanged (`examples/hello.abx`, `tests/golden/canonical.abx`).

## Verification Evidence (2027-01-02)

- `lake build` → **Build completed successfully (30 jobs)**.
- `./tests/run_tests.sh` → **`passed: 143, failed: 0`** (exit 0). Includes 12 golden tests, 104 negative tests, 25 wimhof/driver/FFI checks, 2 OpenGL smoke checks (skipped when SDL2/OpenGL libs unavailable).

## Baseline (v1.1.0, verified 2026-12-29)

## Confirmed User Requirements (unchanged anchors)

- [x] Language named **Abraxas**; compiler core in a **Lean 4 kernel** (not Python/Node/Rust).
- [x] **AOT** pipeline: `.abx` → Lean 4 → `.rs` → `rustc`/`cargo` → native binary.
- [x] **NASA-level quality posture:** small pure kernel, strict validation, deterministic output, no partial `.rs` on error, source-located diagnostics with stable codes, golden + negative tests.
- [x] Comments: `#` line comments and `""" ... """` multiline comments.
- [x] Literals `<int>`, `<float>`, `<string>` (plus `<bool>` added in v1); `<var name="hhh">` binding with **autodetected type**; `<var name="x"/>` reference.
- [x] **No `<body>` and no fake HTML/container tags** — statements directly inside `<fn>` (`<body>` and `<let>` are hard `ABX0002` errors).
- [x] All project files inside `/home/build-01/abraxas`.
- [x] Docs present with correct names: `infrastructure.md`, `architecture.md` (correct spelling), `agents.md`, `progress.md` (plus `README.md`).
- [x] Canonical example (`tests/golden/canonical.abx`, `examples/hello.abx`) kept verbatim and emits:
  `let x: i32 = 40i32; let y: i32 = 2i32; println!("{}", x);`.

## Implemented Features (v1.1.0, building on v1.0.0)

- [x] Toolchains: Lean 4 `v4.37.1` (elan), rustc/cargo `1.101.0` (rustup), `cc`/`ar`/SDL2/OpenGL for C FFI examples, no sudo required.
- [x] Kernel modules: `Diagnostics`, `AST`, `Parse`, `Check`, `Codegen`; IO isolated in `Main.lean` and `WimhofMain.lean`. No `sorry`, `axiom`, or Lean `unsafe` definitions in kernel sources.
- [x] **Functions:** `<fn name="..." [pub="true|false"]>`, typed `<param name="..." type="i32|f64|bool|string"/>` (header-first order), optional `<ret type="..."/>` (default `unit`), explicit `<return>`/`<return/>`, implicit Rust return allowed for `unit` fns without explicit `<return/>` (Rust implicit `()`), recursion and mutual recursion, `pub` visibility. `main` must have no params and return `unit`.
- [x] **Calls:** `<call name="f">args...</call>` as expression (non-`unit` return required) and as statement (any return type).
- [x] **Operators:** binary `<add>`, `<sub>`, `<mul>`, `<div>`, `<mod>`, `<eq>`, `<ne>`, `<lt>`, `<le>`, `<gt>`, `<ge>`, `<and>`, `<or>` (2 operands); unary `<neg>`, `<not>` (1 operand). Strict matching operand types (no implicit int↔float coercion).
- [x] **Literals & strings:** `<bool>true|false</bool>`; `<int>` i32-range validation; `<float>` forms (`.5`, `5.`, `1e3`, `5.e2`) normalized to canonical Rust floats and bounded `< 10^308`; `<string>` escapes `\\`, `\"`, `\n`, `\t`, `\r` and verbatim `#`/`"""` inside bodies.
- [x] **Variables & mutation:** `<var name="...">expr</var>` (inferred type, emitted explicit Rust type annotation), `<set name="...">expr</set>` assignment, automatic `mut` inference for locals and parameters (`<set>` target analysis). `<var>` shadowing of any in-scope name rejected; block-local bindings do not escape their block.
- [x] **Control flow:** `<if>` with condition expression first and optional final `<else>` containing statements; `<while>` with condition expression first; `<break/>`, `<continue/>` (loop-depth checked). Rust `loop { ... }` emitted for literal `true` condition.
- [x] **Ownership-safe strings:** `Expr.var` carries `Ty`; string variables emit `.clone()` in move positions (init, `set`, `return`, call args) and plain borrows in `println!` and comparisons, preserving value semantics without `unsafe` or borrow-checker workarounds in source.
- [x] **Static safety checks:** static `/0` and `%0` (including negated zero, zero-mantissa floats, and constant integer subexpressions like `2 - 2`) rejected with `ABX0017`; static `i32` overflow in `+`/`-`/`*`, `<neg>` of `-2147483648`, and `-2147483648 / -1` rejected with `ABX0021`; unreachable statements after guaranteed `<return>` rejected with `ABX0016`.
- [x] **Precedence-aware Rust emission:** minimal parentheses, non-associative operator handling, non-associative Rust comparison protection, snake_case identifier enforcement (`ABX0010`) for `rustc -Dwarnings` cleanliness.
- [x] **Diagnostics:** codes `ABX0001`–`ABX0021` (`ABX0020` internal invariant guard exits `4`). Every user-facing code (`ABX0001`–`ABX0019`, `ABX0021`) has explicit negative test coverage. Exit codes: `0` ok, `1` usage/IO, `2` parse/lowering, `3` check, `4` internal.
- [x] **Transpiler CLI (`abraxas`):** `--in`, `--out`, `--check`, `--emit-ast`, `--help`, `--version`; duplicate `--in`/`--out` rejected; `--check` never writes `.rs`; `--emit-ast` prints checked AST.
- [x] **Clang-style AOT driver (`wimhof`):** `wimhof test.abx -o test` compiles `.abx` straight to a native binary by running the Lean kernel then `rustc -Dwarnings` internally (`WimhofMain.lean`). Installed at `~/.local/bin/wimhof` (symlink to `.lake/build/bin/wimhof`, already on user `PATH` via `~/.bashrc`).
  - Positional input (`--in` also accepted), `-o`/`--output`/`-oFILE`/`--output=FILE`, default output = input stem without `.abx`.
  - `-S` (`--emit-rust`), `--check`, `--emit-ast`, `-O`/`-O0..-O3`/`-Os`, `-g`, `--rustc ARG`, `-- ARGS...` rustc passthrough, `-v` verbose, `-h`/`-V`.
  - `rustc` discovery via `ABRAXAS_RUSTC` → `PATH` → `$HOME/.cargo/bin/rustc` fallback (works even with `PATH=/usr/bin:/bin`).
  - Atomic same-directory temp binary + `IO.FS.rename` only on `rustc` exit `0`; pre-existing `-o` binaries are byte-identical after any failure and temp files are cleaned up.
  - Refuses to overwrite its own input `.abx` (lexical + `realPath` check). Explicit `--crate-name abraxas_program` allows hyphens in `-o` names.
- [x] **Library API:** `Abraxas.compileToRust : String → Except Diag String` in `Abraxas.lean`.
- [x] **C FFI `<extern>` (new in v1.1.0):** `<extern name="local" symbol="c_symbol">` with `<param name type="i32|f64|bool|string"/>`* and optional `<ret type="i32|f64|bool|string|unit"/>` (default `unit`). Both `name` and `symbol` are snake_case validated (`ABX0010`); no statements/bodies; `unit` params rejected (`ABX0013`); shared call namespace with `<fn>` (`ABX0007`). Codegen appends a self-contained inline `mod abx_externs` (raw `unsafe extern "C"` with `#[link_name]` and `#[allow(suspicious_runtime_symbol_definitions)]` in private `mod raw`, plus safe `pub(crate)` wrappers handling `bool↔i32`, `CString` arg lifetimes, null-safe `CStr→String` copies). All `unsafe` is confined to `mod abx_externs`; `.rs` compiles standalone with bare `rustc -Dwarnings` for libc/libm symbols.
- [x] **`wimhof` C linking (new in v1.1.0):** companion `.c` positional files compiled with `cc -fPIC` into `IO.FS.withTempDir`, archived via `ar rcs libwimhof_c.a`, linked via `-L native=<tmp> -l static=wimhof_c` **before** user `-l`/`-L` flags. `-I`/`-D` go to `cc`, `-l`/`-L` to `rustc`. `ABRAXAS_CC` / `ABRAXAS_AR` overrides with `/usr/bin` fallbacks. `.c` rejected with `-S`/`--check` (exit `1`); overwrite-input guard covers `.c` too; C compile errors preserve existing `-o` binary byte-identically.
- [x] **Examples:** `examples/hello.abx` (canonical), `examples/showcase.abx` (primes, recursion, loops, strings, floats), and `examples/opengl_test.abx` + `examples/opengl/gl_bridge.c` + `examples/opengl/run.sh` — a real OpenGL 3D test app whose scene composition, orbit trig, colors, frame loop, quit handling, GL error checks, screenshot scheduling and pass/fail assertions are written in Abraxas.
- [x] **Total tree walks via explicit fuel:** all kernel tree walks use computable size bounds + `fuel : Nat` (avoiding the Lean 4.37 LCNF `sizeOf` codegen failure and `List.mapM` structural-termination issues). Rationale documented in `architecture.md` §4.

## Verification Evidence (2026-12-29, host `/home/build-01`)

1. **Clean Lean build:** `lake build` → builds both `abraxas` and `wimhof` default targets — **0 warnings, 0 errors** (`lake clean && lake build` verified clean on v1.1.0).
2. **Test harness:** `./tests/run_tests.sh` →
   `passed: 141, failed: 0` (exit code `0`):
   - **8 golden tests:** `canonical`, `literals`, `functions`, `control_flow`, `strings`, `edge_cases`, `loop_inf`, `extern_ffi` — each checks exact `.expected.rs` diff, byte-identical determinism across two runs, `--check` no-write contract, `rustc -Dwarnings` compilation (bare `rustc` for `extern_ffi` linking directly to libc/libm `cos`/`abs`/`getenv`/`srand`/`rand`), and exact runtime stdout vs `.expected.out`.
   - **95 negative tests** (incl. 10 `<extern>` negative cases): each asserts exit code, stderr `error[ABX####]` code, `line:col` location present, and sentinel output file **untouched**.
   - **11 `abraxas` CLI contract checks:** help, version, usage errors, missing file, `--check` without `--out`, duplicate flags, `--emit-ast --check`.
   - **25 `wimhof`/FFI checks:** the 19 pre-existing driver checks plus `.c` + `-I` + `-D` + `-l m` build across all FFI types, Python-verified `unsafe` confinement to `mod abx_externs`, sha256-verified `cc` failure atomicity, `.c` input-overwrite refusal, and `.c` rejection with `-S`/`--check`.
   - **2 OpenGL smoke checks:** `wimhof` builds `examples/opengl_test.abx` + `examples/opengl/gl_bridge.c`, then runs with `DISPLAY`/`WAYLAND_DISPLAY` unset (`ABX_GL_HEADLESS=1`) and verifies exit `0`, `ABX_OPENGL_PASS`, and an independent Python pixel check on the saved P6 PPM (header, exact byte size, background corners, >25,000 rendered pixels).
3. **Live desktop OpenGL verification:** `ABX_GL_FRAMES=20 ABX_GL_SHOT=/tmp/opencode/live_frame.ppm ./build/opengl_test` on `DISPLAY=:0` (`driver=wayland`) rendered 20 frames with unclipped 3D cubes (lit bbox well inside viewport across orbit phases), printed `ABX_OPENGL_PASS`, exited `0`, and wrote a valid screenshot.
3. **Canonical AOT run:**
   - `lake exe abraxas --in examples/hello.abx --out build/hello.rs`
   - `rustc -Dwarnings build/hello.rs -o build/hello` → clean
   - `./build/hello` → `40`
4. **`wimhof` clang-style end-to-end run:**
   - From an unrelated working directory: `wimhof test.abx -o test && ./test` → `42` (for `add_one(41)` program).
   - `bash -lc 'wimhof ...'` and `bash -ic 'wimhof ...'` both resolve `~/.local/bin/wimhof` from `PATH`.
   - `env -i PATH=/usr/bin:/bin HOME=$HOME /home/build-01/.local/bin/wimhof test.abx -o test_min` → succeeds and binary prints `42` (`~/.cargo/bin/rustc` fallback).
5. **Showcase AOT run:**
   - `lake exe abraxas --in examples/showcase.abx --out build/showcase.rs`
   - `rustc -Dwarnings build/showcase.rs -o build/showcase` → clean
   - `./build/showcase` stdout:
     ```text
     -- primes 2..15 --
     2
     3
     5
     7
     11
     13
     -- fib(10) --
     55
     -- sum of evens below 20 --
     90
     escapes:	"hi"
     second line
     6.28318
     ```

### Bugs Found and Fixed During v1 Hardening

- `<if>` `<else>` splitting used `nodes.span (fun n => n.tagName == "else")` (span keeps matching prefix, so predicate had to be `!= "else"`); caught by golden tests.
- String variables passed to calls moved the `String` and caused rustc `E0382` borrow-after-move; fixed by adding `Ty` to `Expr.var` and emitting `.clone()` at move positions.
- `rustc -Dwarnings` rejected fully-parenthesized expressions (`unused_parens`), `while true` (`while_true`), constant `i32` overflow / `i32::MIN / -1` (`unconditional_panic`), `1e999f64` (`literal out of range`), `5.e2f64` (tokenization), `5.`/`+5` edge forms, and unreachable statements after `return` (`unreachable_code`). All are now handled by kernel checks or idiomatic codegen rules (never by disabling rustc warnings in tests).
- `pub` attribute was initially rejected for omitting required `"name"` semantics in shared `checkAttrs`; `checkAttrs` now takes explicit `(allowed : List String) (required : List String)`.
- Test-authoring pitfall documented in `agents.md`: negative tests placed `<param>` on `main` and hit `ABX0015` (main signature rule) before testing the intended error; moved to helper functions.

## Remaining Scope Boundaries / Non-Goals for v1

These are deliberately **out of scope for v1** (not defects; extending them requires explicit spec confirmation):

- Multi-file imports / cross-module linking (`module` is a single-file namespace; `<fn pub="true">` emits Rust `pub fn` inside that single `.rs`).
- String concatenation operator (`<add>` is strictly numeric; strings support `eq`/`ne`, `<print>`, `<set>`, params/returns, literals).
- Implicit numeric coercions (`i32` ↔ `f64`), unsigned integers, `i64`, arrays, structs, references/borrowing syntax, generics.
- Runtime divisibility checks on non-constant divisors (Rust's native integer `/` and `%` semantics apply at runtime).
- `while` loop return-guarantee inference (non-unit functions must have a guaranteed `<return>` outside unconditional `while` loops, which is intentionally conservative).
- Formal machine-checked proofs of type soundness or compiler correctness (Lean termination of all kernel tree walks **is** checked by Lean's kernel; overall correctness posture is strict validation + AOT golden/negative testing).

## Recommended Next Step

Abraxas v1 is finished and green. Any further language expansion (e.g. string concatenation syntax, multi-module builds, arrays/collections) should start from a confirmed `.abx` example from the user, then follow the `AST → Parse → Check → Codegen → tests → docs` workflow in `agents.md`.
