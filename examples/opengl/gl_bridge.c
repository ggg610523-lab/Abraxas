/*
 * gl_bridge.c — Minimal C ABI bridge for Abraxas OpenGL applications.
 *
 * Provides SDL2 window/context management and raw OpenGL 3.3 core cube drawing.
 * All scene composition, animation angles, orbital math, color math, key/quit
 * handling, screenshot scheduling and pass/fail verification live in the
 * calling .abx program via <extern> declarations.
 *
 * Build (normally automatic via wimhof):
 *   wimhof examples/opengl_test.abx examples/opengl/gl_bridge.c \
 *     -o build/opengl_test -I/usr/include/SDL2 -lSDL2 -lGL -lm
 *
 * Modes:
 *   visible != 0: normal SDL2 window on the active Wayland/X11 desktop (vsync on)
 *   visible == 0: SDL "offscreen" video driver, hidden window, swap interval 0 —
 *                 renders on hardware GPU without ever opening a desktop window.
 */

#include <SDL.h>
#ifdef __APPLE__
#include <OpenGL/gl3.h>
#else
#include <GL/gl.h>
#endif
#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ---- OpenGL entry points loaded through SDL_GL_GetProcAddress ---- */
static PFNGLCREATESHADERPROC p_glCreateShader = NULL;
static PFNGLSHADERSOURCEPROC p_glShaderSource = NULL;
static PFNGLCOMPILESHADERPROC p_glCompileShader = NULL;
static PFNGLGETSHADERIVPROC p_glGetShaderiv = NULL;
static PFNGLGETSHADERINFOLOGPROC p_glGetShaderInfoLog = NULL;
static PFNGLDELETESHADERPROC p_glDeleteShader = NULL;
static PFNGLCREATEPROGRAMPROC p_glCreateProgram = NULL;
static PFNGLATTACHSHADERPROC p_glAttachShader = NULL;
static PFNGLLINKPROGRAMPROC p_glLinkProgram = NULL;
static PFNGLGETPROGRAMIVPROC p_glGetProgramiv = NULL;
static PFNGLGETPROGRAMINFOLOGPROC p_glGetProgramInfoLog = NULL;
static PFNGLUSEPROGRAMPROC p_glUseProgram = NULL;
static PFNGLDELETEPROGRAMPROC p_glDeleteProgram = NULL;
static PFNGLGENVERTEXARRAYSPROC p_glGenVertexArrays = NULL;
static PFNGLBINDVERTEXARRAYPROC p_glBindVertexArray = NULL;
static PFNGLDELETEVERTEXARRAYSPROC p_glDeleteVertexArrays = NULL;
static PFNGLGENBUFFERSPROC p_glGenBuffers = NULL;
static PFNGLBINDBUFFERPROC p_glBindBuffer = NULL;
static PFNGLBUFFERDATAPROC p_glBufferData = NULL;
static PFNGLDELETEBUFFERSPROC p_glDeleteBuffers = NULL;
static PFNGLENABLEVERTEXATTRIBARRAYPROC p_glEnableVertexAttribArray = NULL;
static PFNGLVERTEXATTRIBPOINTERPROC p_glVertexAttribPointer = NULL;
static PFNGLGETUNIFORMLOCATIONPROC p_glGetUniformLocation = NULL;
static PFNGLUNIFORMMATRIX4FVPROC p_glUniformMatrix4fv = NULL;
static PFNGLUNIFORM3FPROC p_glUniform3f = NULL;

static SDL_Window *g_window = NULL;
static SDL_GLContext g_ctx = NULL;
static GLuint g_prog = 0;
static GLuint g_vao = 0;
static GLuint g_vbo = 0;
static GLint g_loc_model = -1;
static GLint g_loc_viewproj = -1;
static GLint g_loc_color = -1;
static int g_width = 0;
static int g_height = 0;
static float g_rx_deg = 0.0f;
static float g_ry_deg = 0.0f;
static float g_color[3] = {1.0f, 1.0f, 1.0f};
static char g_err[1024] = {0};
static char g_info[512] = {0};

static void set_err(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(g_err, sizeof(g_err), fmt, ap);
    va_end(ap);
}

static int load_gl_procs(void) {
    struct Entry { const char *name; void **slot; } entries[] = {
        {"glCreateShader", (void **)&p_glCreateShader},
        {"glShaderSource", (void **)&p_glShaderSource},
        {"glCompileShader", (void **)&p_glCompileShader},
        {"glGetShaderiv", (void **)&p_glGetShaderiv},
        {"glGetShaderInfoLog", (void **)&p_glGetShaderInfoLog},
        {"glDeleteShader", (void **)&p_glDeleteShader},
        {"glCreateProgram", (void **)&p_glCreateProgram},
        {"glAttachShader", (void **)&p_glAttachShader},
        {"glLinkProgram", (void **)&p_glLinkProgram},
        {"glGetProgramiv", (void **)&p_glGetProgramiv},
        {"glGetProgramInfoLog", (void **)&p_glGetProgramInfoLog},
        {"glUseProgram", (void **)&p_glUseProgram},
        {"glDeleteProgram", (void **)&p_glDeleteProgram},
        {"glGenVertexArrays", (void **)&p_glGenVertexArrays},
        {"glBindVertexArray", (void **)&p_glBindVertexArray},
        {"glDeleteVertexArrays", (void **)&p_glDeleteVertexArrays},
        {"glGenBuffers", (void **)&p_glGenBuffers},
        {"glBindBuffer", (void **)&p_glBindBuffer},
        {"glBufferData", (void **)&p_glBufferData},
        {"glDeleteBuffers", (void **)&p_glDeleteBuffers},
        {"glEnableVertexAttribArray", (void **)&p_glEnableVertexAttribArray},
        {"glVertexAttribPointer", (void **)&p_glVertexAttribPointer},
        {"glGetUniformLocation", (void **)&p_glGetUniformLocation},
        {"glUniformMatrix4fv", (void **)&p_glUniformMatrix4fv},
        {"glUniform3f", (void **)&p_glUniform3f},
    };
    for (size_t i = 0; i < sizeof(entries) / sizeof(entries[0]); i++) {
        *entries[i].slot = SDL_GL_GetProcAddress(entries[i].name);
        if (*entries[i].slot == NULL) {
            set_err("SDL_GL_GetProcAddress failed for %s", entries[i].name);
            return 0;
        }
    }
    return 1;
}

static GLuint compile_shader(GLenum type, const char *src) {
    GLuint s = p_glCreateShader(type);
    p_glShaderSource(s, 1, &src, NULL);
    p_glCompileShader(s);
    GLint ok = GL_FALSE;
    p_glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (ok != GL_TRUE) {
        char log[512] = {0};
        p_glGetShaderInfoLog(s, (GLsizei)sizeof(log) - 1, NULL, log);
        set_err("shader compile failed: %s", log);
        p_glDeleteShader(s);
        return 0;
    }
    return s;
}

static int build_program(void) {
    static const char *vs_src =
        "#version 330 core\n"
        "layout(location = 0) in vec3 aPos;\n"
        "layout(location = 1) in vec3 aNormal;\n"
        "uniform mat4 uModel;\n"
        "uniform mat4 uViewProj;\n"
        "out vec3 vNormal;\n"
        "out vec3 vWorldPos;\n"
        "void main() {\n"
        "    vec4 wp = uModel * vec4(aPos, 1.0);\n"
        "    vWorldPos = wp.xyz;\n"
        "    vNormal = mat3(uModel) * aNormal;\n"
        "    gl_Position = uViewProj * wp;\n"
        "}\n";
    static const char *fs_src =
        "#version 330 core\n"
        "in vec3 vNormal;\n"
        "in vec3 vWorldPos;\n"
        "uniform vec3 uColor;\n"
        "out vec4 FragColor;\n"
        "void main() {\n"
        "    vec3 n = normalize(vNormal);\n"
        "    vec3 l = normalize(vec3(0.55, 0.85, 0.65));\n"
        "    float diff = max(dot(n, l), 0.0);\n"
        "    vec3 viewDir = normalize(vec3(0.0, 1.0, 7.5) - vWorldPos);\n"
        "    float rim = pow(1.0 - max(dot(n, viewDir), 0.0), 3.0) * 0.25;\n"
        "    vec3 lit = uColor * (0.26 + 0.74 * diff) + vec3(rim);\n"
        "    FragColor = vec4(lit, 1.0);\n"
        "}\n";
    GLuint vs = compile_shader(GL_VERTEX_SHADER, vs_src);
    if (!vs) return 0;
    GLuint fs = compile_shader(GL_FRAGMENT_SHADER, fs_src);
    if (!fs) { p_glDeleteShader(vs); return 0; }

    g_prog = p_glCreateProgram();
    p_glAttachShader(g_prog, vs);
    p_glAttachShader(g_prog, fs);
    p_glLinkProgram(g_prog);
    p_glDeleteShader(vs);
    p_glDeleteShader(fs);

    GLint ok = GL_FALSE;
    p_glGetProgramiv(g_prog, GL_LINK_STATUS, &ok);
    if (ok != GL_TRUE) {
        char log[512] = {0};
        p_glGetProgramInfoLog(g_prog, (GLsizei)sizeof(log) - 1, NULL, log);
        set_err("program link failed: %s", log);
        return 0;
    }
    g_loc_model = p_glGetUniformLocation(g_prog, "uModel");
    g_loc_viewproj = p_glGetUniformLocation(g_prog, "uViewProj");
    g_loc_color = p_glGetUniformLocation(g_prog, "uColor");
    return 1;
}

/* Push one triangle (CCW) with per-vertex position + face normal. */
static void push_tri(float *buf, size_t *n,
                     const float a[3], const float b[3], const float c[3],
                     const float normal[3]) {
    const float *pts[3] = {a, b, c};
    for (int i = 0; i < 3; i++) {
        buf[(*n)++] = pts[i][0];
        buf[(*n)++] = pts[i][1];
        buf[(*n)++] = pts[i][2];
        buf[(*n)++] = normal[0];
        buf[(*n)++] = normal[1];
        buf[(*n)++] = normal[2];
    }
}

static void build_cube_mesh(float *verts) {
    /* 6 faces, outward normals, CCW winding viewed from outside. */
    static const float faces[6][5][3] = {
        /* {normal, v0, v1, v2, v3} */
        {{ 0, 0, 1}, {-0.5f,-0.5f, 0.5f}, { 0.5f,-0.5f, 0.5f}, { 0.5f, 0.5f, 0.5f}, {-0.5f, 0.5f, 0.5f}},
        {{ 0, 0,-1}, { 0.5f,-0.5f,-0.5f}, {-0.5f,-0.5f,-0.5f}, {-0.5f, 0.5f,-0.5f}, { 0.5f, 0.5f,-0.5f}},
        {{ 1, 0, 0}, { 0.5f,-0.5f, 0.5f}, { 0.5f,-0.5f,-0.5f}, { 0.5f, 0.5f,-0.5f}, { 0.5f, 0.5f, 0.5f}},
        {{-1, 0, 0}, {-0.5f,-0.5f,-0.5f}, {-0.5f,-0.5f, 0.5f}, {-0.5f, 0.5f, 0.5f}, {-0.5f, 0.5f,-0.5f}},
        {{ 0, 1, 0}, {-0.5f, 0.5f, 0.5f}, { 0.5f, 0.5f, 0.5f}, { 0.5f, 0.5f,-0.5f}, {-0.5f, 0.5f,-0.5f}},
        {{ 0,-1, 0}, {-0.5f,-0.5f,-0.5f}, { 0.5f,-0.5f,-0.5f}, { 0.5f,-0.5f, 0.5f}, {-0.5f,-0.5f, 0.5f}},
    };
    size_t n = 0;
    for (int f = 0; f < 6; f++) {
        const float *norm = faces[f][0];
        push_tri(verts, &n, faces[f][1], faces[f][2], faces[f][3], norm);
        push_tri(verts, &n, faces[f][1], faces[f][3], faces[f][4], norm);
    }
}

static int build_geometry(void) {
    float verts[36 * 6];
    build_cube_mesh(verts);
    p_glGenVertexArrays(1, &g_vao);
    p_glBindVertexArray(g_vao);
    p_glGenBuffers(1, &g_vbo);
    p_glBindBuffer(GL_ARRAY_BUFFER, g_vbo);
    p_glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)sizeof(verts), verts, GL_STATIC_DRAW);
    p_glEnableVertexAttribArray(0);
    p_glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 6 * (GLsizei)sizeof(float), (const void *)0);
    p_glEnableVertexAttribArray(1);
    p_glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 6 * (GLsizei)sizeof(float),
                            (const void *)(3 * sizeof(float)));
    p_glBindVertexArray(0);
    return glGetError() == GL_NO_ERROR;
}

void abx_gl_shutdown(void) {
    if (g_ctx != NULL) {
        p_glUseProgram(0);
        if (g_vbo != 0) { p_glDeleteBuffers(1, &g_vbo); g_vbo = 0; }
        if (g_vao != 0) { p_glDeleteVertexArrays(1, &g_vao); g_vao = 0; }
        if (g_prog != 0) { p_glDeleteProgram(g_prog); g_prog = 0; }
        SDL_GL_DeleteContext(g_ctx);
        g_ctx = NULL;
    }
    if (g_window != NULL) {
        SDL_DestroyWindow(g_window);
        g_window = NULL;
    }
    SDL_Quit();
    g_width = 0;
    g_height = 0;
}

int abx_gl_init(const char *title, int width, int height, int visible) {
    g_err[0] = '\0';
    if (g_window != NULL) return 1; /* idempotent */
    if (width <= 0 || height <= 0) {
        set_err("invalid window dimensions %dx%d", width, height);
        return 0;
    }
    if (!visible) {
        SDL_setenv("SDL_VIDEODRIVER", "offscreen", 1);
    }
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        set_err("SDL_Init failed: %s", SDL_GetError());
        return 0;
    }
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);
    SDL_GL_SetAttribute(SDL_GL_STENCIL_SIZE, 8);

    Uint32 flags = SDL_WINDOW_OPENGL | (visible ? (SDL_WINDOW_SHOWN | SDL_WINDOW_RESIZABLE)
                                                 : SDL_WINDOW_HIDDEN);
    g_window = SDL_CreateWindow(title ? title : "Abraxas OpenGL",
                                SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                                width, height, flags);
    if (g_window == NULL) {
        set_err("SDL_CreateWindow failed: %s", SDL_GetError());
        SDL_Quit();
        return 0;
    }
    g_ctx = SDL_GL_CreateContext(g_window);
    if (g_ctx == NULL) {
        set_err("SDL_GL_CreateContext failed: %s", SDL_GetError());
        abx_gl_shutdown();
        return 0;
    }
    SDL_GL_MakeCurrent(g_window, g_ctx);
    SDL_GL_SetSwapInterval(visible ? 1 : 0);

    if (!load_gl_procs()) {
        abx_gl_shutdown();
        return 0;
    }
    if (!build_program()) {
        abx_gl_shutdown();
        return 0;
    }
    if (!build_geometry()) {
        set_err("geometry setup failed with GL error 0x%x", (unsigned)glGetError());
        abx_gl_shutdown();
        return 0;
    }

    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LESS);
    glEnable(GL_CULL_FACE);
    glCullFace(GL_BACK);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);

    SDL_GL_GetDrawableSize(g_window, &g_width, &g_height);
    glViewport(0, 0, g_width, g_height);
    snprintf(g_info, sizeof(g_info), "OpenGL %s | GLSL %s | %s | driver=%s",
             (const char *)glGetString(GL_VERSION),
             (const char *)glGetString(GL_SHADING_LANGUAGE_VERSION),
             (const char *)glGetString(GL_RENDERER),
             SDL_GetCurrentVideoDriver() ? SDL_GetCurrentVideoDriver() : "?");
    while (glGetError() != GL_NO_ERROR) { /* drain startup errors */ }
    return 1;
}

const char *abx_gl_info(void) { return g_info; }
const char *abx_gl_last_error(void) { return g_err[0] ? g_err : SDL_GetError(); }
int abx_gl_width(void) { return g_width; }
int abx_gl_height(void) { return g_height; }

/* Column-major 4x4 helpers. */
static void mat4_identity(float *m) {
    memset(m, 0, 16 * sizeof(float));
    m[0] = m[5] = m[10] = m[15] = 1.0f;
}

static void mat4_mul(float *out, const float *a, const float *b) {
    float r[16];
    for (int c = 0; c < 4; c++) {
        for (int row = 0; row < 4; row++) {
            float s = 0.0f;
            for (int k = 0; k < 4; k++) s += a[k * 4 + row] * b[c * 4 + k];
            r[c * 4 + row] = s;
        }
    }
    memcpy(out, r, sizeof(r));
}

static void mat4_translate(float *out, float x, float y, float z) {
    mat4_identity(out);
    out[12] = x; out[13] = y; out[14] = z;
}

static void mat4_scale(float *out, float s) {
    mat4_identity(out);
    out[0] = s; out[5] = s; out[10] = s;
}

static void mat4_rot_x(float *out, float deg) {
    float r = deg * 3.14159265358979323846f / 180.0f;
    float c = cosf(r), s = sinf(r);
    mat4_identity(out);
    out[5] = c;  out[6] = s;
    out[9] = -s; out[10] = c;
}

static void mat4_rot_y(float *out, float deg) {
    float r = deg * 3.14159265358979323846f / 180.0f;
    float c = cosf(r), s = sinf(r);
    mat4_identity(out);
    out[0] = c;  out[2] = -s;
    out[8] = s;  out[10] = c;
}

static void mat4_perspective(float *out, float fovy_deg, float aspect, float znear, float zfar) {
    float r = fovy_deg * 3.14159265358979323846f / 180.0f;
    float f = 1.0f / tanf(r * 0.5f);
    memset(out, 0, 16 * sizeof(float));
    out[0] = f / aspect;
    out[5] = f;
    out[10] = (zfar + znear) / (znear - zfar);
    out[11] = -1.0f;
    out[14] = (2.0f * zfar * znear) / (znear - zfar);
}

void abx_gl_clear(double r, double g, double b) {
    if (g_window == NULL) return;
    SDL_GL_GetDrawableSize(g_window, &g_width, &g_height);
    glViewport(0, 0, g_width, g_height);
    glClearColor((float)r, (float)g, (float)b, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    p_glUseProgram(g_prog);
    p_glBindVertexArray(g_vao);

    /* Camera: positioned above and in front of origin, looking slightly down. */
    float proj[16], view_t[16], view_rx[16], view[16], vp[16];
    mat4_perspective(proj, 48.0f, (float)g_width / (float)g_height, 0.1f, 100.0f);
    mat4_translate(view_t, 0.0f, -2.7f, -9.6f);
    mat4_rot_x(view_rx, 16.0f);
    mat4_mul(view, view_rx, view_t);
    mat4_mul(vp, proj, view);
    p_glUniformMatrix4fv(g_loc_viewproj, 1, GL_FALSE, vp);
}

void abx_gl_set_rotation(double rx, double ry) {
    g_rx_deg = (float)rx;
    g_ry_deg = (float)ry;
}

void abx_gl_set_color(double r, double g, double b) {
    g_color[0] = (float)r;
    g_color[1] = (float)g;
    g_color[2] = (float)b;
}

void abx_gl_draw_cube(double x, double y, double z, double size) {
    if (g_window == NULL || size <= 0.0) return;
    float t[16], rx[16], ry[16], sc[16], m[16], tmp[16];
    mat4_translate(t, (float)x, (float)y, (float)z);
    mat4_rot_y(ry, g_ry_deg);
    mat4_rot_x(rx, g_rx_deg);
    mat4_scale(sc, (float)size);
    mat4_mul(tmp, ry, rx);
    mat4_mul(tmp, tmp, sc);
    mat4_mul(m, t, tmp);
    p_glUniformMatrix4fv(g_loc_model, 1, GL_FALSE, m);
    p_glUniform3f(g_loc_color, g_color[0], g_color[1], g_color[2]);
    glDrawArrays(GL_TRIANGLES, 0, 36);
}

void abx_gl_swap(void) {
    if (g_window != NULL) SDL_GL_SwapWindow(g_window);
}

int abx_gl_poll_quit(void) {
    SDL_Event e;
    int quit = 0;
    while (SDL_PollEvent(&e)) {
        if (e.type == SDL_QUIT) quit = 1;
        if (e.type == SDL_KEYDOWN) {
            SDL_Keycode k = e.key.keysym.sym;
            if (k == SDLK_ESCAPE || k == SDLK_q) quit = 1;
        }
    }
    return quit;
}

void abx_gl_delay(int ms) {
    if (ms > 0) SDL_Delay((Uint32)ms);
}

int abx_gl_error(void) {
    return (int)glGetError();
}

int abx_gl_lit_pixels(int r, int g, int b, int tol) {
    if (g_window == NULL || g_width <= 0 || g_height <= 0) return 0;
    glFinish();
    size_t count = (size_t)g_width * (size_t)g_height;
    unsigned char *px = (unsigned char *)malloc(count * 3u);
    if (px == NULL) return 0;
    glReadPixels(0, 0, g_width, g_height, GL_RGB, GL_UNSIGNED_BYTE, px);
    int lit = 0;
    for (size_t i = 0; i < count; i++) {
        int dr = abs((int)px[i * 3 + 0] - r);
        int dg = abs((int)px[i * 3 + 1] - g);
        int db = abs((int)px[i * 3 + 2] - b);
        if (dr > tol || dg > tol || db > tol) lit++;
    }
    free(px);
    return lit;
}

int abx_gl_save_ppm(const char *path) {
    if (g_window == NULL || path == NULL || path[0] == '\0') return 0;
    glFinish();
    size_t row_bytes = (size_t)g_width * 3u;
    size_t total = row_bytes * (size_t)g_height;
    unsigned char *px = (unsigned char *)malloc(total);
    if (px == NULL) return 0;
    glReadPixels(0, 0, g_width, g_height, GL_RGB, GL_UNSIGNED_BYTE, px);

    FILE *f = fopen(path, "wb");
    if (f == NULL) { free(px); return 0; }
    fprintf(f, "P6\n%d %d\n255\n", g_width, g_height);
    /* OpenGL origin is bottom-left; PPM rows run top-to-bottom. */
    for (int y = g_height - 1; y >= 0; y--) {
        fwrite(px + (size_t)y * row_bytes, 1, row_bytes, f);
    }
    int ok = (ferror(f) == 0);
    fclose(f);
    free(px);
    return ok;
}
