# Abraxas

Abraxas is a small AOT-compiled language with a **TypeScript-style `.abx` frontend** and a **Lean 4 compiler kernel**.

- Frontend: TS-style `.abx` source (parsed in Lean)
- Kernel: Lean 4 (parse + typecheck + Rust codegen)
- Backend: generated Rust (`.rs`) compiled by `rustc` to a native binary
- FFI: C externs via `extern function ... from "symbol";`

## Quickstart

```sh
# build compiler (requires Lean toolchain from lean-toolchain)
export PATH="$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"
lake build

# compile and run an example
./.lake/build/bin/wimhof examples/hello.abx -o build/hello
./build/hello
```

If `wimhof` is installed on your `PATH` (symlink to `.lake/build/bin/wimhof`):

```sh
wimhof examples/hello.abx -o build/hello
./build/hello
```

## Example (`examples/hello.abx`)

```abx
module demo;

function main(): void {
  let x = 40;
  let y = 2;
  print(x);
}
```

## What the language supports

- `module` declarations
- `function` / `export function`
- typed params + return types (`i32`, `f64`, `bool`, `string`, `void`)
- inferred `let` bindings
- assignment, `if/else`, `while`, `break`, `continue`, `return`
- expressions (`+ - * / %`, comparisons, `&& ||`, unary `!`/`-`, calls)
- C FFI extern declarations

## OpenGL demo (TS-style Abraxas)

Source:
- `examples/opengl_test.abx` (Abraxas)
- `examples/opengl/gl_bridge.c` (C SDL2/OpenGL bridge)

macOS build/run example:

```sh
wimhof examples/opengl_test.abx examples/opengl/gl_bridge.c \
  -o build/opengl_test \
  -I/opt/homebrew/include/SDL2 -L/opt/homebrew/lib -lSDL2 -lm \
  -- -l framework=OpenGL

ABX_GL_FRAMES=60 ./build/opengl_test
```

## CLI

### `wimhof` (native driver)

```sh
wimhof file.abx -o app            # compile to native binary
wimhof -S file.abx -o out.rs      # emit Rust only
wimhof --check file.abx           # parse + typecheck only
```

### `abraxas` (transpiler)

```sh
lake exe abraxas --in file.abx --out out.rs
lake exe abraxas --in file.abx --check
lake exe abraxas --in file.abx --check --emit-ast
```

## Documentation

- [`docs/language.md`](docs/language.md) — language reference (basic to advanced)
- [`docs/compiler.md`](docs/compiler.md) — compiler pipeline and internals
- [`docs/ffi-and-opengl.md`](docs/ffi-and-opengl.md) — FFI and OpenGL demo
- [`docs/development.md`](docs/development.md) — build/test/dev workflow
- [`docs/roadmap.md`](docs/roadmap.md) — solutions/roadmap for FFI ergonomics, structs/enums, arrays/maps, modules/imports, generics, closures
- [`architecture.md`](architecture.md) — design notes (legacy + evolving)
- [`infrastructure.md`](infrastructure.md) — environment/layout notes

## Status note

The compiler frontend is now TS-style only for `.abx`. Some older XML-era tests/docs in the repo may still need conversion.
