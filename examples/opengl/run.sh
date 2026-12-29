#!/usr/bin/env bash
# Build and run the Abraxas OpenGL test application.
#
# Usage:
#   examples/opengl/run.sh              # live window on your desktop (Esc/q closes)
#   examples/opengl/run.sh --headless   # offscreen GPU run + screenshot verification
#   examples/opengl/run.sh --frames N   # live window for N frames then auto-close
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "$ROOT"

export PATH="$HOME/.local/bin:$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"
WIMHOF="${WIMHOF:-$ROOT/.lake/build/bin/wimhof}"
if [ ! -x "$WIMHOF" ]; then
  WIMHOF="$(command -v wimhof)"
fi

MODE="window"
FRAMES=""
SHOT=""

while [ $# -gt 0 ]; do
  case "$1" in
    --headless) MODE="headless"; shift ;;
    --frames) FRAMES="$2"; shift 2 ;;
    --shot) SHOT="$2"; shift 2 ;;
    *) echo "unknown option: $1" >&2; exit 2 ;;
  esac
done

if command -v pkg-config >/dev/null 2>&1 && pkg-config --exists sdl2; then
  SDL_CFLAGS="$(pkg-config --cflags sdl2)"
else
  SDL_CFLAGS="-I/usr/include/SDL2"
fi

mkdir -p build
# shellcheck disable=SC2086
"$WIMHOF" examples/opengl_test.abx examples/opengl/gl_bridge.c \
  -o build/opengl_test $SDL_CFLAGS -lSDL2 -lGL -lm -O2

if [ "$MODE" = "headless" ]; then
  export ABX_GL_HEADLESS=1
  export ABX_GL_SHOT="${SHOT:-/tmp/abraxas_opengl_frame.ppm}"
  export ABX_GL_FRAMES="${FRAMES:-120}"
fi
if [ -n "$FRAMES" ]; then export ABX_GL_FRAMES="$FRAMES"; fi
if [ -n "$SHOT" ]; then export ABX_GL_SHOT="$SHOT"; fi

exec ./build/opengl_test
