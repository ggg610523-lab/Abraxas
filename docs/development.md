# Development Guide

## 1. Prerequisites

- Lean 4 toolchain (see `lean-toolchain`, currently `v4.37.1`)
- Rust toolchain (`rustc`, `cargo`)
- C toolchain for FFI examples (`cc`, `ar`) when building `.c` companions

## 2. Build

```sh
export PATH="$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"
cd /path/to/Abraxas
lake build
```

Outputs:
- `.lake/build/bin/abraxas`
- `.lake/build/bin/wimhof`

## 3. CLI Usage

### `abraxas` (transpile/check)

```sh
lake exe abraxas --in examples/hello.abx --out build/hello.rs
lake exe abraxas --in examples/hello.abx --check
lake exe abraxas --in examples/hello.abx --check --emit-ast
```

### `wimhof` (AOT driver)

```sh
wimhof examples/hello.abx -o build/hello
./build/hello

wimhof -S examples/hello.abx -o build/hello.rs
wimhof --check examples/hello.abx
```

## 4. Install `wimhof` (user-local)

```sh
mkdir -p ~/.local/bin
ln -sf "$PWD/.lake/build/bin/wimhof" "$HOME/.local/bin/wimhof"
```

Ensure `~/.local/bin` is on `PATH`.

## 5. Tests

```sh
./tests/run_tests.sh
```

The harness includes golden, negative, CLI, and driver/FFI-oriented checks.

> Note: the frontend is now TS-only. Any remaining XML-style test fixtures must be converted to TS syntax to remain valid.

## 6. Working Conventions

- Keep compiler logic in Lean (`Abraxas/*.lean`).
- Preserve deterministic codegen.
- Prefer clear diagnostics (`ABX####`) with spans.
- Do not emit partial outputs on failure.

## 7. Common Commands

```sh
# Build compiler
lake build

# Run TS example via transpiler
lake exe abraxas --in examples/hello.abx --out build/hello.rs
rustc -Dwarnings build/hello.rs -o build/hello && ./build/hello

# Run TS example via wimhof
wimhof examples/hello.abx -o build/hello && ./build/hello

# OpenGL demo (macOS example)
wimhof examples/opengl_test.abx examples/opengl/gl_bridge.c \
  -o build/opengl_test \
  -I/opt/homebrew/include/SDL2 -L/opt/homebrew/lib -lSDL2 -lm \
  -- -l framework=OpenGL
```
