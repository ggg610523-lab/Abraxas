# Abraxas

Abraxas (`.abx`) is an XML-shaped, AOT-transpiled language. A small **Lean 4 kernel** compiles `.abx` source to deterministic, safe **Rust** source (`.rs`), which `rustc` compiles AOT to a native binary.

- **Compiler kernel:** Lean 4 `v4.37.1` (pure AST, parser/lowering, semantic checker, code generator — zero external Lake dependencies).
- **Compilers / drivers:**
  - `wimhof` — clang-style driver: `wimhof test.abx -o test` produces a native executable directly.
  - `abraxas` — explicit transpiler: `.abx` → `.rs` (plus `--check` and `--emit-ast`).
- **Target:** Rust 1.101.0, warning-free under `rustc -Dwarnings`, zero `unsafe` in user code (C FFI calls via `<extern>` are isolated inside a single generated `mod abx_externs` boundary module).
- **Quality posture:** strict fail-closed validation, source-located diagnostics (`ABX####`), no partial `.rs` or binary output on error, byte-identical determinism, golden + negative + AOT test gates.

## Quickstart (just like `clang++ main.cpp -o main`)

`wimhof` is installed at `~/.local/bin/wimhof` (symlink to `.lake/build/bin/wimhof`), and `~/.local/bin` is already on your `PATH` via `~/.bashrc`. From any directory:

```sh
wimhof test.abx -o test
./test
```

If you rebuild the compiler from source (or want to re-create the link):

```sh
export PATH="$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"
cd /home/build-01/abraxas
lake build
ln -sf "$PWD/.lake/build/bin/wimhof" "$HOME/.local/bin/wimhof"
```

### Try the included examples

```sh
cd /home/build-01/abraxas
wimhof examples/hello.abx -o build/hello
./build/hello            # prints: 40

wimhof examples/showcase.abx -o build/showcase
./build/showcase
```

### OpenGL 3D app written in Abraxas

`examples/opengl_test.abx` is a real 3D OpenGL application: its scene composition, orbital trigonometry, color animation, frame loop, quit-key handling, `glGetError` checks, screenshot scheduling and pixel verification are all written in Abraxas. A small SDL2/OpenGL C bridge (`examples/opengl/gl_bridge.c`) supplies the GL context, shaders, and VBO cube mesh.

```sh
cd /home/build-01/abraxas
wimhof examples/opengl_test.abx examples/opengl/gl_bridge.c \
  -o build/opengl_test -I/usr/include/SDL2 -lSDL2 -lGL -lm

./build/opengl_test                  # opens a live window on your desktop (Esc or q quits)
# or use the convenience script:
examples/opengl/run.sh               # live window
examples/opengl/run.sh --headless    # offscreen hardware GPU render (no window opens) + PPM screenshot
```

Environment knobs for `./build/opengl_test`:
- `ABX_GL_HEADLESS=1` — use SDL's `offscreen` video driver (hardware OpenGL 4.6, hidden window, no vsync, 120 frames by default, no desktop window ever appears; works with `DISPLAY` unset).
- `ABX_GL_FRAMES=N` — render `N` frames then exit cleanly (never traps in an infinite GUI loop).
- `ABX_GL_SHOT=/path/frame.ppm` — write a binary P6 PPM screenshot of frame `max_frames / 2` (straight from `glReadPixels`).

On exit the app checks that `glGetError()` stayed `0`, that the screenshot write succeeded (if requested), and that more than 8,000 framebuffer pixels differ from the background clear color. It prints `ABX_OPENGL_PASS` and exits `0` on success, or prints `ABX_OPENGL_FAIL` and exits `1` via libc `exit` otherwise.

### `wimhof` options

| Invocation | Behavior |
|---|---|
| `wimhof test.abx -o test` | Compiles `.abx` → Rust → native binary `test` (via `rustc -Dwarnings`). |
| `wimhof test.abx` | Same, default output is input path without `.abx` (`test.abx` → `test`, otherwise `a.out`). |
| `wimhof app.abx bridge.c -o app -lSDL2 -lGL -lm` | Compiles companion `.c` file(s) with `cc -fPIC` into a temp static archive linked before user `-l` libraries. |
| `wimhof app.abx b.c -Itests/inc -DFOO=1 -L/opt/lib` | `-I`/`-D` (with `-O`, `-g`) go to `cc`; `-l`/`-L` go to `rustc`. |
| `wimhof -S test.abx [-o out.rs]` | Emit Rust source only (like `clang -S`), default `test.rs`. |
| `wimhof --check test.abx` | Parse and type-check only; writes nothing. |
| `wimhof test.abx -o test -O2 -g -v` | `-O`/`-O0..-O3`/`-Os` and `-g` forwarded to `rustc` (and `cc` when `.c` files are present); `-v` prints steps. |
| `wimhof test.abx -o test --rustc ARG` or `-- ARGS...` | Pass extra flags straight to `rustc`. |
| `wimhof --emit-ast test.abx --check` | Print checked AST to stdout. |

Environment variables:
- `ABRAXAS_RUSTC` overrides `rustc`. Otherwise `wimhof` runs `rustc` from `PATH`, falling back automatically to `~/.cargo/bin/rustc` (so minimal-PATH shells work too).
- `ABRAXAS_CC` (default `cc` on `PATH`, then `/usr/bin/cc`) and `ABRAXAS_AR` (default `ar`, then `/usr/bin/ar`) override the C compiler and archiver used for `.c` companion files.

**Failure safety:**
- Parse/check failure exits `2`/`3` before `cc` or `rustc` runs.
- `rustc` writes to a unique hidden temporary file in the same directory as `-o` and is moved into place with an **atomic rename** only after `rustc` succeeds. C objects and the static archive live in an auto-cleaned temp dir.
- If anything fails (kernel, `cc`, `ar`, or `rustc`), an existing `-o` binary is left **byte-identical** and no partial binary or temp files remain. Exit code `1` indicates usage/IO/`cc`/`ar`/`rustc` error.
- `wimhof` refuses to write its output over any of its input `.abx` or `.c` files.

## Syntax (TypeScript-style `.abx`)

Abraxas source uses a TypeScript-like syntax (parsed by the Lean 4 kernel), lowered to the same checked AST and emitted as deterministic Rust.

```ts
module demo;

function main(): void {
  let x = 40;
  let y = 2;
  print(x);
}
```

Supported forms: `module`, `function` / `export function`, `extern function ... from "c_symbol";`, `let` bindings, assignments, `if/else`, `while`, `break`/`continue`, `return`, `print(...)`, expression calls, and typed params/returns (`i32`, `f64`, `bool`, `string`, `void`).

Generated Rust (`abraxas --in file.abx --out file.rs` or `wimhof -S file.abx`):

```rust
#![allow(unused_variables, dead_code)]
// Generated by Abraxas (Lean 4 kernel). Do not edit.

fn main() {
    let x: i32 = 40i32;
    let y: i32 = 2i32;
    println!("{}", x);
}
```

## Language at a Glance (v1.1.0)

- **Comments:** `#` to end-of-line (or EOF); `""" ... """` multiline. Inside `<string>` bodies, `#` and `"""` are literal text.
- **Structure:** one `<module name="...">` root containing `<fn ...>` and `<extern ...>` declarations. Statements go **directly** inside `<fn>` — `<body>`, `<let>` and other wrapper tags are hard errors (`ABX0002`).
- **C FFI (`<extern>`, new in v1.1.0):** `<extern name="local_name" symbol="c_symbol">` with `<param name="..." type="i32|f64|bool|string"/>`* then optional `<ret type="i32|f64|bool|string|unit"/>` (default `unit`). `symbol` must be snake_case `[a-z_][a-z0-9_]*` (not a Rust keyword); `unit` is only allowed as a return type, never a `<param>` type. `<extern>` shares the call namespace with `<fn>` (duplicates `ABX0007`) and calls use ordinary `<call name="local_name">` syntax with full arity/type checking. Externs contain no bodies or statements.
- **Function header (strict order):** `<param name="..." type="i32|f64|bool|string"/>`* → optional `<ret type="i32|f64|bool|string|unit"/>` (default `unit`) → statements. `pub` is optional (`"true"` or `"false"`). `main` must take no parameters and return `unit`.
- **Bindings & mutation:** `<var name="x">expr</var>` binds with **inferred** type; `<set name="x">expr</set>` mutates an in-scope binding. `mut` is inferred automatically for locals and parameters.
- **Expressions:** `<int>`, `<float>`, `<bool>true|false</bool>`, `<string>` (escapes `\\`, `\"`, `\n`, `\t`, `\r`), `<var name="x"/>`, `<call name="f">args...</call>`, binary `<add|sub|mul|div|mod|eq|ne|lt|le|gt|ge|and|or>` (2 children), unary `<neg|not>` (1 child).
- **Statements:** `<var>`, `<set>`, `<print>`, `<call>` (statement position allows `unit` calls), `<return>` / `<return/>`, `<if>` (condition expr first, optional final `<else>`), `<while>` (condition expr first, no `<else>`), `<break/>`, `<continue/>`.

See `examples/showcase.abx` for a complete v1 language showcase, `examples/opengl_test.abx` for an FFI + OpenGL application, and `architecture.md` for the exact grammar and rules.

## Full Test Suite

```sh
cd /home/build-01/abraxas
./tests/run_tests.sh    # 141 tests: 8 golden + 95 negative + 11 abraxas CLI + 25 wimhof/FFI + 2 OpenGL
```

## Documentation Map

- `infrastructure.md` — toolchain, repository layout, `wimhof` installation, build/run/test commands, quality gates.
- `architecture.md` — language reference, AST, type/mutability/ownership rules, Rust emission, drivers, diagnostics table, termination notes.
- `agents.md` — contributor rules and Lean 4 implementation conventions.
- `progress.md` — implementation status, verification evidence, and non-goals.
# Abraxas
