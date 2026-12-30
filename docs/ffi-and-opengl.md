# FFI and OpenGL Example

This project supports C FFI via `extern function` declarations in `.abx`.

## 1. FFI Basics

Declare an external C symbol:

```abx
extern function c_cos(x: f64): f64 from "cos";
extern function c_puts(msg: string): i32 from "puts";
```

Use it like a normal function:

```abx
function main(): void {
  print(c_cos(0.0));
}
```

### Supported FFI types

- Params/returns: `i32`, `f64`, `bool`, `string`
- `void` return allowed (no param of type `void`)

### ABI / wrapper behavior

The compiler generates `mod abx_externs` with safe wrappers:
- `bool` is marshalled as `i32` (0/1)
- Rust `String` is converted to `CString` for C `char*` params
- returned C `char*` is copied into a Rust `String` (`null` -> empty string)

## 2. OpenGL Demo (TS-style `.abx`)

The sample app is:
- `examples/opengl_test.abx` (Abraxas source, TS syntax)
- `examples/opengl/gl_bridge.c` (SDL2/OpenGL bridge + C ABI helpers)

The `.abx` file contains:
- scene logic and animation math
- frame loop and environment-variable handling
- GL draw calls through externs
- screenshot / pixel-count validation and pass/fail output

## 3. Build and Run

### macOS (Apple Silicon/Homebrew SDL2)

```sh
wimhof examples/opengl_test.abx examples/opengl/gl_bridge.c \
  -o build/opengl_test \
  -I/opt/homebrew/include/SDL2 -L/opt/homebrew/lib -lSDL2 -lm \
  -- -l framework=OpenGL

ABX_GL_FRAMES=60 ./build/opengl_test
```

### Linux (example)

```sh
wimhof examples/opengl_test.abx examples/opengl/gl_bridge.c \
  -o build/opengl_test -I/usr/include/SDL2 -lSDL2 -lGL -lm

./build/opengl_test
```

## 4. Runtime Environment Variables

`examples/opengl_test.abx` reads:
- `ABX_GL_HEADLESS=1` — headless/offscreen mode
- `ABX_GL_FRAMES=N` — frame count override
- `ABX_GL_SHOT=/path/frame.ppm` — save screenshot (PPM)

The program prints:
- renderer info
- frame count
- lit pixel count
- `ABX_OPENGL_PASS` / `ABX_OPENGL_FAIL`

## 5. Notes for Portability

- The C bridge includes platform-specific GL headers (`OpenGL/gl3.h` on macOS, `GL/gl.h` on Linux).
- On macOS, link OpenGL via framework (`-l framework=OpenGL` passed through to `rustc`).
- Deprecation warnings on macOS OpenGL APIs are expected but do not block the build.
