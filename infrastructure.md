# Abraxas Infrastructure

## Overview

Project root: `/home/build-01/abraxas` — all source files, docs, tests, examples, and build artifacts live inside this single directory. Never write project files into `/home/build-01` root or modify user files outside this directory (only standard toolchain dirs `~/.elan`, `~/.cargo`, `~/.rustup` were provisioned for compilers, and temporary test files go under `/tmp/opencode`).

**Pipeline (AOT):**

```text
.abx (Abraxas source)
  -> [Lean 4 kernel: parse/lower -> semantic check -> Rust codegen]
  -> .rs (Rust source; internal temp file when invoked via `wimhof`)
  -> [rustc (driven automatically by `wimhof`, or run manually)]
  -> native binary
```

- **`wimhof`** is the clang-style end-to-end driver: `wimhof test.abx -o test` runs the kernel and `rustc` and produces the native executable `test`.
- **`abraxas`** is the explicit `.abx` -> `.rs` transpiler (`abraxas --in test.abx --out test.rs`, plus `--check` / `--emit-ast`).

**Non-negotiable:** the compiler core (`AST`, `Parse`, `Check`, `Codegen`, `Diagnostics`) is written in **Lean 4**. Bash/Python may only be used for test harness or external tooling, never as compiler logic.

## Repository Layout (actual)

```text
/home/build-01/abraxas
├── README.md                  # Quickstart and overview
├── infrastructure.md          # Toolchain, layout, build/run, quality gates
├── architecture.md            # Language spec, type rules, codegen rules, diagnostics table
├── agents.md                  # Contributor rules and Lean 4 implementation conventions
├── progress.md                # Status, verification evidence, non-goals
├── lakefile.lean              # Lake config (version 1.1.0, lean_lib Abraxas, lean_exe abraxas + wimhof)
├── lake-manifest.json         # Zero external dependencies
├── lean-toolchain             # Pinned toolchain (`v4.37.1`)
├── Main.lean                  # `abraxas` transpiler CLI + .rs IO + exit codes
├── WimhofMain.lean            # `wimhof` clang-style driver CLI + cc/ar/rustc subprocesses + atomic binary output
├── Abraxas.lean               # Umbrella module + pure Abraxas.compileToRust
├── Abraxas/
│   ├── AST.lean               # Typed AST: Ty, BinOp, UnOp, Expr, Stmt, Param, FnDecl, ExternDecl, Program
│   ├── Parse.lean             # RawNode parser, trivia/comments, lowering to Raw* AST (incl. RawExtern)
│   ├── Check.lean             # Name/type inference, scopes, extern signature checks, static fault proofs, control flow
│   ├── Codegen.lean           # Deterministic typed AST -> Rust string (incl. inline mod abx_externs for FFI)
│   └── Diagnostics.lean       # Pos/Span/Diag, ABX0001–ABX0021 codes, caret renderer
├── examples/
│   ├── hello.abx              # Canonical user-confirmed example (verbatim)
│   ├── showcase.abx           # v1 showcase (primes, fib, loops/break/continue, strings, floats)
│   ├── opengl_test.abx        # OpenGL 3D test app written in Abraxas (FFI via <extern>)
│   └── opengl/
│       ├── gl_bridge.c        # SDL2 / OpenGL 3.3 C bridge (shaders, cube VBO/VAO, offscreen support)
│       └── run.sh             # Convenience build+run launcher (`--headless` for offscreen render)
├── tests/
│   ├── run_tests.sh           # Golden + negative + CLI + wimhof/FFI + headless OpenGL tests (141 total)
│   ├── fixtures/              # ffi_test.c + include/abx_test_cfg.h for .c/-I/-D tests
│   ├── golden/                # 8 *.abx + *.expected.rs + *.expected.out
│   └── negative/              # 95 *.abx + *.expected.code + *.expected.err
└── build/                     # Local AOT artifacts (hello, showcase, opengl_test)
```

Built executables (both `@[default_target]` in `lakefile.lean`, so `lake build` builds both):
- `.lake/build/bin/abraxas` — transpiler
- `.lake/build/bin/wimhof` — native compiler driver

Installed user commands (both in `~/.local/bin`, which is on `PATH` via `~/.bashrc`):
- `~/.local/bin/wimhof` → symlink to `/home/build-01/abraxas/.lake/build/bin/wimhof`
- `~/.local/bin/abraxas` → symlink to `/home/build-01/abraxas/.lake/build/bin/abraxas`
- Both are symlinks to fixed `.lake/build/bin/` paths, so `lake clean && lake build` keeps them working without re-linking.

Host OpenGL / C toolchain (verified on Rocky Linux 10.3, Intel UHD 620, Mesa 26.1.1): SDL2 `2.28.5` headers at `/usr/include/SDL2`, `libSDL2`, `libGL`, `libm`, `cc` and `ar`. SDL's `offscreen` video driver provides hardware OpenGL 4.6 core contexts with no visible window (`DISPLAY` may even be unset).

## Toolchain (verified on host)

| Component | Version | Location / Notes |
|---|---|---|
| Lean 4 | `v4.37.1` | `~/.elan/bin` via elan; pinned in `lean-toolchain` |
| Lake | `5.0.0-src+6be762c` (bundled with Lean `v4.37.1`) | Zero external Lake dependencies in `lakefile.lean` |
| Rust (`rustc`) | `1.101.0` | `~/.cargo/bin` via rustup |
| Cargo | bundled with rustup toolchain | Optional; test harness uses `rustc -Dwarnings` directly |
| Bash | host bash | `tests/run_tests.sh` only (no sudo, no root needed) |

Always export both bin directories in non-login shells:

```sh
export PATH="$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"
```

## Build / Run / Test (verified)

```sh
cd /home/build-01/abraxas
export PATH="$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"

# 1. Build compiler (produces .lake/build/bin/abraxas and library oleans)
lake build

# 2. One-step clang-style compile (wimhof) -> native binary
wimhof examples/hello.abx -o build/hello
./build/hello                        # prints: 40
wimhof examples/showcase.abx -o build/showcase
./build/showcase

# 3. Explicit transpiler (abraxas) -> .rs -> rustc
lake exe abraxas --in examples/hello.abx --out build/hello.rs
rustc -Dwarnings build/hello.rs -o build/hello_rs

# 4. OpenGL test app written in Abraxas (links gl_bridge.c via cc + -lSDL2 -lGL -lm)
wimhof examples/opengl_test.abx examples/opengl/gl_bridge.c \
  -o build/opengl_test -I/usr/include/SDL2 -lSDL2 -lGL -lm
./build/opengl_test                       # live desktop window (Esc/q quits)
examples/opengl/run.sh --headless         # offscreen hardware render, no window opens, writes PPM + verifies pixels

# 5. Full test suite (builds both binaries first, then runs 141 tests)
./tests/run_tests.sh
```

Host verification (2026-12-29, `/home/build-01/abraxas`, v1.1.0):
- `lake clean && lake build` builds both `abraxas` and `wimhof` with **0 warnings, 0 errors**.
- `./tests/run_tests.sh`: **passed 141, failed 0** (8 golden + 95 negative + 11 `abraxas` CLI contract + 25 `wimhof`/FFI + 2 OpenGL).
- Every golden program compiles with `rustc -Dwarnings` and matches expected stdout byte-for-byte.

## `wimhof` Driver Contract (implemented, stable)

```text
Usage:
  wimhof <file.abx> [<file.c> ...] [-o <output>] [-l <lib>] [-L <dir>] [-I <dir>] [-D <macro>] [-O0|-O1|-O2|-O3] [-g] [-v]
  wimhof -S <file.abx> [-o <file.rs>]
  wimhof --check <file.abx>
  wimhof --help | --version
```

| Flag / Form | Behavior |
|---|---|
| `<file.abx>` (positional, or `--in FILE` / `--input FILE`) | Input Abraxas source. Exactly one `.abx` input per invocation; extra `.abx` positionals are usage errors (exit `1`). |
| `<file.c>` (positional) | Companion C source file(s), compiled with `cc -fPIC` and archived into a static library linked into the binary. Cannot be combined with `-S` or `--check` (exit `1`). |
| `-o FILE`, `--output FILE`, `-oFILE`, `--output=FILE` | Output executable path (or `.rs` path with `-S`). Duplicate `-o`/`--output` rejected (exit `1`). Default when omitted: input path minus `.abx` (or `a.out` if input does not end in `.abx`); with `-S`, default is `<input>.rs` with `.abx` replaced by `.rs`. |
| `-S` / `--emit-rust` | Write Rust source and stop (like `clang -S`); do not run `rustc`. Cannot be combined with `--check` or `.c` inputs (exit `1`). The emitted `.rs` is self-contained: `mod abx_externs` is inline. |
| `--check` | Run parse + check only; never writes output; prints `wimhof: OK (<input>)` on success. |
| `--emit-ast` | Print `reprStr` of checked `Program` AST to stdout. |
| `-l NAME` / `-lNAME`, `-L DIR` / `-LDIR` | Linker flags forwarded to `rustc` (`-lNAME` / `-L DIR`). Companion C archive (`-l static=wimhof_c`) is linked **before** user `-l` libraries. |
| `-I DIR` / `-IDIR`, `-D MACRO` / `-DMACRO` | C preprocessor/include flags forwarded to `cc` when compiling `.c` files (not passed to `rustc`). |
| `-O`, `-O0`..`-O3`, `-Os` | Forwarded to `rustc` (`-O` directly, numeric levels as `-C opt-level=N`, `-Os` as `-C opt-level=s`); `-O`/`-O*` also forwarded to `cc` (default `cc` optimization `-O2`). |
| `-g` | Forwarded to `rustc` and `cc` (debug info). |
| `--rustc ARG` (repeatable) or `-- ARGS...` | Append raw extra arguments to the `rustc` invocation. |
| `-v` / `--verbose` | Print `cc`/`ar`/`rustc` command lines and output path to stderr. |
| `-h` / `--help`, `-V` / `--version` | Print usage / `wimhof 1.1.0 (Abraxas Lean 4 kernel v4.37.1 -> rustc)`. |

`rustc` invocation details (`WimhofMain.lean`):
- Runs `rustc <tmp>/program.rs -o <target_dir>/.<name>.wimhof-<pid>-<ms>.tmp --crate-name abraxas_program --edition 2021 -Dwarnings <extra flags>`.
- Explicit `--crate-name abraxas_program` means output names like `my-program` (hyphens) never cause invalid-crate-name errors.
- Executable lookup order: `ABRAXAS_RUSTC` env var (if set) → `rustc` on `PATH` → `$HOME/.cargo/bin/rustc`. `ABRAXAS_CC` / `ABRAXAS_AR` override `cc` / `ar` (fallback `/usr/bin/cc`, `/usr/bin/ar`). Spawn failures are caught (`IO.Process.output` throws on ENOENT) so fallback works even with `PATH=/usr/bin:/bin`.
- C companion build: inside `IO.FS.withTempDir`, each `.c` is compiled with `cc -fPIC -O2 <flags> -c file.c -o c{i}.o` (using absolute object paths), archived with `ar rcs <tmp>/libwimhof_c.a <objs...>`, and linked via `rustc ... -L native=<tmp> -l static=wimhof_c <user -l/-L flags>`.
- Output replacement: `rustc` writes to a hidden temp file **in the same directory** as `-o`. Only after `rustc` exits `0` does `IO.FS.rename` atomically move it onto `-o` (same filesystem, so never `EXDEV` cross-device failure; also avoids `ETXTBSY` when replacing a running binary).
- On any kernel error, `cc`/`ar`/`rustc` error, or IO error: temporary files are removed (`IO.FS.withTempDir` + `finally`) and `-o` is left completely untouched (byte-identical sha256 verified by tests). Subprocess stderr is forwarded to stderr; clean success is silent (like `clang`).
- Overwrite guard: refuses (exit `1`) if `-o` resolves to any input `.abx` or `.c` file (checked both lexically and via `IO.FS.realPath` when both paths exist). `-S` likewise refuses to overwrite its input.

`wimhof` exit codes:
- `0` — success
- `1` — CLI usage error, IO error, or `cc`/`ar`/`rustc` non-zero exit
- `2` — Abraxas parse/lowering error
- `3` — Abraxas semantic check error
- `4` — internal invariant guard (`ABX0020`)

## `abraxas` Transpiler CLI Contract (implemented, stable)

`lake exe abraxas` or `.lake/build/bin/abraxas`:

```text
Usage:
  abraxas --in <file.abx> --out <file.rs> [--check] [--emit-ast]
  abraxas --help | --version
```

| Flag | Behavior |
|---|---|
| `--in FILE` | Required input `.abx` path. Duplicate `--in` is a usage error (exit `1`). |
| `--out FILE` | Required output `.rs` path unless `--check` is passed. Duplicate `--out` is a usage error (exit `1`). Written **only** after parse + check succeed. |
| `--check` | Parse and semantically check only; never writes `--out` (even if `--out` is passed). Prints `abraxas: OK (<input>)` to stdout on success. |
| `--emit-ast` | Prints `reprStr` of the checked `Program` AST to stdout before writing (or before the `--check` OK line). |
| `--help` | Prints usage text, exits `0`. |
| `--version` | Prints `abraxas 1.1.0 (Lean 4 kernel v4.37.1)`, exits `0`. |

Exit codes:

- `0` — success
- `1` — CLI usage error or IO error (missing file, unreadable input, unwritable output)
- `2` — parse/lowering error (any parse-stage diagnostic; `ABX0020` would be `4`)
- `3` — semantic/type/control-flow check error (any check-stage diagnostic; `ABX0020` would be `4`)
- `4` — internal compiler invariant guard (`ABX0020`, not expected for any valid/invalid user input)

Diagnostics go to **stderr**; normal program/status output goes to **stdout**.

## Quality Gates (NASA-level engineering posture)

Each gate below maps to a concrete mechanism in the codebase:

1. **Small trusted kernel** — pure Lean modules under `Abraxas/`; IO isolated to `Main.lean` / `WimhofMain.lean`; zero external Lake deps; no `sorry`, no `axiom`, no Lean `unsafe` definitions in kernel sources.
2. **No partial or destructive output on error** — `Main.lean` runs `parseProgram` and `checkProgram` completely before computing `emitProgram` and calling `IO.FS.writeFile`. `wimhof` stages C objects and the binary in temp paths and renames only on exit `0`. Negative tests pre-seed the target path with a sentinel and assert it is untouched (sha256-verified for binaries, including `cc` syntax errors).
3. **Deterministic output** — no timestamps, randomness, hash-map iteration order (associations are `List`s with explicit order), or environment-dependent state in codegen. Golden harness checks two independent runs byte-for-byte (`cmp -s`).
4. **Total error handling** — kernel stages return `Except Diag`; every failure carries `code`, `span`, `message`, and optional `hint`. Tree traversals use explicit fuel so they are total functions.
5. **Strict fail-closed validation** — every tag and attribute is checked against an explicit allow-list (`checkAttrs allowed required`); `<body>`/`<let>` are rejected (`ABX0002`); `<extern>` rejects bodies, `unit` params, invalid symbols, and name collisions; no silent fallthrough.
6. **Source-located diagnostics** — byte-offset spans converted to 1-based line/col (`spanAt`, `posAt`), rendered with source line and caret (`renderDiag`).
7. **Warning-free Rust target & confined FFI** — all golden outputs compile under `rustc -Dwarnings`; codegen avoids `unused_parens`, `unreachable_code`, `while_true`, `non_snake_case`, `dead_code` and `unconditional_panic` triggers via rules documented in `architecture.md` §7–§8. Generated user code contains no `unsafe`; FFI `unsafe` is strictly confined to the inline `mod abx_externs` module (asserted by Python in the test suite).
8. **Traceable tests** — 8 golden cases lock exact Rust text and runtime stdout; 95 negative cases lock exit codes and diagnostic codes and cover every user-facing `ABX` code; 11 `abraxas` CLI cases, 25 `wimhof`/FFI cases (including `.c`/`-I`/`-D`/`-l` linking and failure atomicity), and 2 headless OpenGL hardware-render checks (with independent Python pixel verification).

## Reproducibility and Environment Hygiene

- Toolchain pinned by `lean-toolchain`; no network fetch needed once elan toolchain is installed.
- `lake-manifest.json` has no external dependencies (`packagesDir` default `.lake/packages` unused).
- Test harness creates temp dirs via `mktemp -d /tmp/opencode/abraxas-tests.XXXXXX` and removes them with `trap ... EXIT`, leaving the repository clean.
- Do not edit or delete `~/.elan`, `~/.cargo`, `~/.rustup` outside normal toolchain use, and do not touch unrelated files in `/home/build-01`.

## Security / Safety Notes

- The compiler translates text; it never executes user `.abx` code (only the test harness executes freshly generated native test binaries from `.abx` files in `tests/golden/`).
- `rustc` and the test binaries are invoked by fixed paths in `tests/run_tests.sh` with explicit argument lists (no shell string interpolation of Abraxas source content).
- Parser fails closed on malformed markup, unclosed tags/comments/strings, unknown attributes, and invalid escapes.
