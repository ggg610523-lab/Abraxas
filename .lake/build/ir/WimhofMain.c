// Lean compiler output
// Module: WimhofMain
// Imports: public import Init public meta import Init public import Abraxas
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lp_abraxas_Abraxas_renderDiag(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_io_create_tempdir();
lean_object* l_IO_FS_removeDirAll(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_IO_Process_output(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lp_abraxas_Abraxas_emitProgram(lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_io_remove_file(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(lean_object*);
lean_object* l_List_zipIdxTR___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
uint32_t lean_io_process_get_pid();
lean_object* lean_io_mono_ms_now();
lean_object* l_System_FilePath_fileName(lean_object*);
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lp_abraxas_Abraxas_parseProgram(lean_object*);
lean_object* lp_abraxas_Abraxas_checkProgram(lean_object*);
lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg(lean_object*);
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__usage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1507, .m_capacity = 1507, .m_length = 1506, .m_data = "wimhof - Abraxas AOT compiler driver (Lean 4 kernel -> Rust -> native)\n\nUsage:\n  wimhof <file.abx> [bridge.c ...] [-o <output>] [flags]\n  wimhof -S <file.abx> [-o <file.rs>]\n  wimhof --check <file.abx>\n  wimhof --help | --version\n\nOptions (clang-like):\n  -o, --output FILE   output executable (or .rs path with -S); default: input without .abx\n  -l LIB, -lLIB       link native library (passed to rustc, e.g. -lSDL2, -lGL, -lm)\n  -L DIR, -LDIR       add native library search directory (passed to rustc)\n  -I DIR, -IDIR       add C include directory for .c companion files\n  -D DEF, -DDEF       define C macro for .c companion files\n  -S, --emit-rust     emit Rust source only (like clang -S), do not run cc/rustc\n  --check             parse and type-check only; write nothing\n  --emit-ast          print checked AST to stdout\n  -O, -O0..-O3, -Os   optimization level (passed to rustc; also sets -O on .c files)\n  -g                  emit debug info via rustc (and cc for .c files)\n  --rustc ARG         pass one extra argument to rustc (repeatable)\n  -- ARGS...          pass all remaining arguments to rustc\n  -v, --verbose       print compilation steps to stderr\n  -h, --help          show this help\n  -V, --version       show version\n\nEnvironment:\n  ABRAXAS_RUSTC       override rustc executable (default: rustc on PATH, then ~/.cargo/bin/rustc)\n  ABRAXAS_CC          override C compiler (default: cc on PATH, then /usr/bin/cc)\n\nExit codes: 0 ok, 1 usage/IO/cc/rustc error, 2 parse, 3 check, 4 internal"};
static const lean_object* lp_abraxas___private_WimhofMain_0__usage___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__usage___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas___private_WimhofMain_0__usage = (const lean_object*)&lp_abraxas___private_WimhofMain_0__usage___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_help_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_help_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_version_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_version_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_msg_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_msg_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__addOptArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__addOptArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__addOptArgs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__optPair(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-O"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__0_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-O0"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-O1"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__2_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-O2"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__3_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-O3"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__4 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__4_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-Os"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__5 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__5_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-C"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "opt-level=s"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__7 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__7_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__7_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__8 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__8_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__5_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__9 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__9_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__8_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__9_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__10 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__10_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__10_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__11 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__11_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "opt-level=3"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__12 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__12_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__12_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__13 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__13_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__4_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__14 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__14_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__13_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__14_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__15 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__15_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__15_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__16 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__16_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "opt-level=2"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__17 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__17_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__17_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__18 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__18_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__3_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__19 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__19_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__18_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__19_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__20 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__20_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__20_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__21 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__21_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "opt-level=1"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__22 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__22_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__22_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__23 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__23_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__2_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__24 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__24_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__23_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__24_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__25 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__25_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__25_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__26 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__26_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "opt-level=0"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__27 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__27_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__6_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__27_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__28 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__28_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__1_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__29 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__29_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__28_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__29_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__30 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__30_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__30_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__31 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__31_value;
static const lean_array_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__0_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__32 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__32_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__32_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__19_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__33 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__33_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseOptPair___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__33_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___closed__34 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseOptPair___closed__34_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_WimhofMain_0__parseArgs___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__0_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "missing argument to '"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__2_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__3_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-L"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__4 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__4_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-I"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__5 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__5_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-D"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__6 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__6_value;
static lean_once_cell_t lp_abraxas___private_WimhofMain_0__parseArgs___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__7;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "missing file argument to '"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__8 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__8_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__9 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__9_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "expected exactly one .abx input file"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__10 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__10_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__10_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__11 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__11_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__11_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__12 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__12_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "unsupported input file '"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__13 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__13_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "' (expected a .abx source, a .c companion file, or flags)"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__14 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__14_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".c"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__15 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__15_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".abx"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__16 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__16_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--rustc"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__17 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__17_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "--"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__18 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__18_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-g"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__19 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__19_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__20 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__20_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown argument '"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__21 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__21_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "missing argument to '--rustc'"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__22 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__22_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__22_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__23 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__23_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__23_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__24 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__24_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--help"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__25 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__25_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-h"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__26 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__26_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--version"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__27 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__27_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-V"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__28 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__28_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "duplicate -o / --output option"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__29 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__29_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__29_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__30 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__30_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__30_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__31 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__31_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-S"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__32 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__32_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--emit-rust"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__33 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__33_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--check"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__34 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__34_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--emit-ast"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__35 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__35_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-v"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__36 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__36_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--verbose"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__37 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__37_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-o"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__38 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__38_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--output"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__39 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__39_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "--in"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__40 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__40_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--input"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__41 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__41_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-l"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__42 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__42_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--output="};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__43 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__43_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "empty file name after '--output='"};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__44 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__44_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__44_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__45 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__45_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__parseArgs___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__45_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___closed__46 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__46_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__report(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__report___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_instBEqOption_beq___at___00__private_WimhofMain_0__stripAbx_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_instBEqOption_beq___at___00__private_WimhofMain_0__stripAbx_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__stripAbx___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "abx"};
static const lean_object* lp_abraxas___private_WimhofMain_0__stripAbx___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__stripAbx___closed__0_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__stripAbx___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__stripAbx___closed__0_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__stripAbx___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__stripAbx___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__stripAbx___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "a.out"};
static const lean_object* lp_abraxas___private_WimhofMain_0__stripAbx___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__stripAbx___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__stripAbx(lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ".rs"};
static const lean_object* lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__0_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rs"};
static const lean_object* lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__defaultRustOut(lean_object*);
static const lean_ctor_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__0_value;
static const lean_array_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "wimhof: running "};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__2_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__runTool___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "no candidates"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runTool___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__0_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__runTool___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__0_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__runTool___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runTool___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "wimhof: failed to execute "};
static const lean_object* lp_abraxas___private_WimhofMain_0__runTool___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__2_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runTool___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* lp_abraxas___private_WimhofMain_0__runTool___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__3_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runTool___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runTool___closed__4 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__4_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runTool___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "wimhof: check PATH or set "};
static const lean_object* lp_abraxas___private_WimhofMain_0__runTool___closed__5 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__5_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runTool___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " to the executable path"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runTool___closed__6 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runTool___closed__6_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runTool(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runTool___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__runRustc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HOME"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runRustc___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runRustc___closed__0_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runRustc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "ABRAXAS_RUSTC"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runRustc___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runRustc___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runRustc___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rustc"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runRustc___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runRustc___closed__2_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runRustc___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "/.cargo/bin/rustc"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runRustc___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runRustc___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runRustc(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runRustc___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__runCc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ABRAXAS_CC"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runCc___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runCc___closed__0_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runCc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "cc"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runCc___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runCc___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runCc___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "/usr/bin/cc"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runCc___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runCc___closed__2_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__runCc___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__runCc___closed__2_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__runCc___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runCc___closed__3_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runCc___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "C compiler (cc)"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runCc___closed__4 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runCc___closed__4_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runCc(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runCc___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__runAr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ABRAXAS_AR"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runAr___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runAr___closed__0_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runAr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ar"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runAr___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runAr___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runAr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "/usr/bin/ar"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runAr___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runAr___closed__2_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__runAr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__runAr___closed__2_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__runAr___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runAr___closed__3_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__runAr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "archiver (ar)"};
static const lean_object* lp_abraxas___private_WimhofMain_0__runAr___closed__4 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__runAr___closed__4_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runAr(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runAr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__allInputs(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__allInputs___boxed(lean_object*);
static const lean_ctor_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__0_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "wimhof: refusing to overwrite input file '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__guardNotInput(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__guardNotInput___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__1(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_WimhofMain_0__compileNative_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_WimhofMain_0__compileNative_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__0_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".o"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "-fPIC"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__2_value;
static const lean_array_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__3_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-c"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__4 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__4_value;
static lean_once_cell_t lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__5;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
static lean_once_cell_t lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "wimhof: C compiler failed on '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__7 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__7_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "' (exit "};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__8 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__8_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "; no output written)"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__9 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__9_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "wimhof: rustc failed with exit code "};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__0_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " (no output written)"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "program.rs"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__2_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "--crate-name"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__3_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "abraxas_program"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__4 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__4_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--edition"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__5 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__5_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "2021"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__6 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__6_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "-Dwarnings"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__7 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__7_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "wimhof: ar failed to create static archive (exit "};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__8 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__8_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "native="};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__9 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__9_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "static=wimhof_c"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__10 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__10_value;
static lean_once_cell_t lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__11;
static const lean_array_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12_value;
static const lean_ctor_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12_value)}};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__13 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__13_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "libwimhof_c.a"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__14 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__14_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rcs"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__15 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__15_value;
static lean_once_cell_t lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__16;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "wimhof: cannot write temporary Rust source: "};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__17 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__17_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__3(uint32_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__0 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__0_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ".wimhof-"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__1 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__1_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".tmp"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__2 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__2_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "wimhof: wrote native executable "};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__3 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__3_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "wimhof: cannot move output binary to '"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__4 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__4_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__5 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__5_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "wimhof: output directory '"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__6 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__6_value;
static const lean_string_object lp_abraxas___private_WimhofMain_0__compileNative___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "' does not exist"};
static const lean_object* lp_abraxas___private_WimhofMain_0__compileNative___closed__7 = (const lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___closed__7_value;
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 101, .m_capacity = 101, .m_length = 100, .m_data = "wimhof: .c companion files are only supported when building a native binary (not with -S or --check)"};
static const lean_object* lp_abraxas_main___closed__0 = (const lean_object*)&lp_abraxas_main___closed__0_value;
static const lean_ctor_object lp_abraxas_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__9_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__parseArgs___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12_value),((lean_object*)&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_abraxas_main___closed__1 = (const lean_object*)&lp_abraxas_main___closed__1_value;
static const lean_string_object lp_abraxas_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "wimhof 1.1.0 (Abraxas Lean 4 kernel v4.37.1 -> rustc)"};
static const lean_object* lp_abraxas_main___closed__2 = (const lean_object*)&lp_abraxas_main___closed__2_value;
static const lean_string_object lp_abraxas_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "wimhof: "};
static const lean_object* lp_abraxas_main___closed__3 = (const lean_object*)&lp_abraxas_main___closed__3_value;
static const lean_string_object lp_abraxas_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_abraxas_main___closed__4 = (const lean_object*)&lp_abraxas_main___closed__4_value;
static const lean_string_object lp_abraxas_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "wimhof: wrote Rust source "};
static const lean_object* lp_abraxas_main___closed__5 = (const lean_object*)&lp_abraxas_main___closed__5_value;
static const lean_string_object lp_abraxas_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "wimhof: cannot write '"};
static const lean_object* lp_abraxas_main___closed__6 = (const lean_object*)&lp_abraxas_main___closed__6_value;
static const lean_string_object lp_abraxas_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "wimhof: OK ("};
static const lean_object* lp_abraxas_main___closed__7 = (const lean_object*)&lp_abraxas_main___closed__7_value;
static const lean_string_object lp_abraxas_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0020"};
static const lean_object* lp_abraxas_main___closed__8 = (const lean_object*)&lp_abraxas_main___closed__8_value;
static const lean_string_object lp_abraxas_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "wimhof: cannot read '"};
static const lean_object* lp_abraxas_main___closed__9 = (const lean_object*)&lp_abraxas_main___closed__9_value;
static const lean_string_object lp_abraxas_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "wimhof: cannot combine --check with -S"};
static const lean_object* lp_abraxas_main___closed__10 = (const lean_object*)&lp_abraxas_main___closed__10_value;
static const lean_string_object lp_abraxas_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1539, .m_capacity = 1539, .m_length = 1538, .m_data = "wimhof: missing input .abx file\nwimhof - Abraxas AOT compiler driver (Lean 4 kernel -> Rust -> native)\n\nUsage:\n  wimhof <file.abx> [bridge.c ...] [-o <output>] [flags]\n  wimhof -S <file.abx> [-o <file.rs>]\n  wimhof --check <file.abx>\n  wimhof --help | --version\n\nOptions (clang-like):\n  -o, --output FILE   output executable (or .rs path with -S); default: input without .abx\n  -l LIB, -lLIB       link native library (passed to rustc, e.g. -lSDL2, -lGL, -lm)\n  -L DIR, -LDIR       add native library search directory (passed to rustc)\n  -I DIR, -IDIR       add C include directory for .c companion files\n  -D DEF, -DDEF       define C macro for .c companion files\n  -S, --emit-rust     emit Rust source only (like clang -S), do not run cc/rustc\n  --check             parse and type-check only; write nothing\n  --emit-ast          print checked AST to stdout\n  -O, -O0..-O3, -Os   optimization level (passed to rustc; also sets -O on .c files)\n  -g                  emit debug info via rustc (and cc for .c files)\n  --rustc ARG         pass one extra argument to rustc (repeatable)\n  -- ARGS...          pass all remaining arguments to rustc\n  -v, --verbose       print compilation steps to stderr\n  -h, --help          show this help\n  -V, --version       show version\n\nEnvironment:\n  ABRAXAS_RUSTC       override rustc executable (default: rustc on PATH, then ~/.cargo/bin/rustc)\n  ABRAXAS_CC          override C compiler (default: cc on PATH, then /usr/bin/cc)\n\nExit codes: 0 ok, 1 usage/IO/cc/rustc error, 2 parse, 3 check, 4 internal"};
static const lean_object* lp_abraxas_main___closed__11 = (const lean_object*)&lp_abraxas_main___closed__11_value;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__1;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__2;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__3;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_main___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorIdx___impl(lean_object* v_x_3_){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_obj_tag_nat(v_x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorIdx___impl___boxed(lean_object* v_x_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorIdx___impl(v_x_5_);
lean_dec(v_x_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(lean_object* v_t_7_, lean_object* v_k_8_){
_start:
{
if (lean_obj_tag(v_t_7_) == 2)
{
lean_object* v_s_9_; lean_object* v___x_10_; 
v_s_9_ = lean_ctor_get(v_t_7_, 0);
lean_inc_ref(v_s_9_);
lean_dec_ref_known(v_t_7_, 1);
v___x_10_ = lean_apply_1(v_k_8_, v_s_9_);
return v___x_10_;
}
else
{
lean_dec(v_t_7_);
return v_k_8_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, lean_object* v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_object* v___x_16_; 
v___x_16_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(v_t_13_, v_k_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___boxed(lean_object* v_motive_17_, lean_object* v_ctorIdx_18_, lean_object* v_t_19_, lean_object* v_h_20_, lean_object* v_k_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim(v_motive_17_, v_ctorIdx_18_, v_t_19_, v_h_20_, v_k_21_);
lean_dec(v_ctorIdx_18_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_help_elim___redArg(lean_object* v_t_23_, lean_object* v_help_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(v_t_23_, v_help_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_help_elim(lean_object* v_motive_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_help_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(v_t_27_, v_help_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_version_elim___redArg(lean_object* v_t_31_, lean_object* v_version_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(v_t_31_, v_version_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_version_elim(lean_object* v_motive_34_, lean_object* v_t_35_, lean_object* v_h_36_, lean_object* v_version_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(v_t_35_, v_version_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_msg_elim___redArg(lean_object* v_t_39_, lean_object* v_msg_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(v_t_39_, v_msg_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__CliErr_msg_elim(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_msg_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lp_abraxas___private_WimhofMain_0__CliErr_ctorElim___redArg(v_t_43_, v_msg_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__addOptArg(lean_object* v_c_47_, lean_object* v_arg_48_){
_start:
{
lean_object* v_input_49_; lean_object* v_output_50_; uint8_t v_outputSet_51_; lean_object* v_cSources_52_; lean_object* v_linkArgs_53_; lean_object* v_cFlags_54_; lean_object* v_cOpt_55_; uint8_t v_emitRustOnly_56_; uint8_t v_checkOnly_57_; uint8_t v_emitAst_58_; uint8_t v_verbose_59_; lean_object* v_rustcArgs_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_68_; 
v_input_49_ = lean_ctor_get(v_c_47_, 0);
v_output_50_ = lean_ctor_get(v_c_47_, 1);
v_outputSet_51_ = lean_ctor_get_uint8(v_c_47_, sizeof(void*)*7);
v_cSources_52_ = lean_ctor_get(v_c_47_, 2);
v_linkArgs_53_ = lean_ctor_get(v_c_47_, 3);
v_cFlags_54_ = lean_ctor_get(v_c_47_, 4);
v_cOpt_55_ = lean_ctor_get(v_c_47_, 5);
v_emitRustOnly_56_ = lean_ctor_get_uint8(v_c_47_, sizeof(void*)*7 + 1);
v_checkOnly_57_ = lean_ctor_get_uint8(v_c_47_, sizeof(void*)*7 + 2);
v_emitAst_58_ = lean_ctor_get_uint8(v_c_47_, sizeof(void*)*7 + 3);
v_verbose_59_ = lean_ctor_get_uint8(v_c_47_, sizeof(void*)*7 + 4);
v_rustcArgs_60_ = lean_ctor_get(v_c_47_, 6);
v_isSharedCheck_68_ = !lean_is_exclusive(v_c_47_);
if (v_isSharedCheck_68_ == 0)
{
v___x_62_ = v_c_47_;
v_isShared_63_ = v_isSharedCheck_68_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_rustcArgs_60_);
lean_inc(v_cOpt_55_);
lean_inc(v_cFlags_54_);
lean_inc(v_linkArgs_53_);
lean_inc(v_cSources_52_);
lean_inc(v_output_50_);
lean_inc(v_input_49_);
lean_dec(v_c_47_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_68_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
lean_object* v___x_64_; lean_object* v___x_66_; 
v___x_64_ = lean_array_push(v_rustcArgs_60_, v_arg_48_);
if (v_isShared_63_ == 0)
{
lean_ctor_set(v___x_62_, 6, v___x_64_);
v___x_66_ = v___x_62_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v_input_49_);
lean_ctor_set(v_reuseFailAlloc_67_, 1, v_output_50_);
lean_ctor_set(v_reuseFailAlloc_67_, 2, v_cSources_52_);
lean_ctor_set(v_reuseFailAlloc_67_, 3, v_linkArgs_53_);
lean_ctor_set(v_reuseFailAlloc_67_, 4, v_cFlags_54_);
lean_ctor_set(v_reuseFailAlloc_67_, 5, v_cOpt_55_);
lean_ctor_set(v_reuseFailAlloc_67_, 6, v___x_64_);
lean_ctor_set_uint8(v_reuseFailAlloc_67_, sizeof(void*)*7, v_outputSet_51_);
lean_ctor_set_uint8(v_reuseFailAlloc_67_, sizeof(void*)*7 + 1, v_emitRustOnly_56_);
lean_ctor_set_uint8(v_reuseFailAlloc_67_, sizeof(void*)*7 + 2, v_checkOnly_57_);
lean_ctor_set_uint8(v_reuseFailAlloc_67_, sizeof(void*)*7 + 3, v_emitAst_58_);
lean_ctor_set_uint8(v_reuseFailAlloc_67_, sizeof(void*)*7 + 4, v_verbose_59_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
return v___x_66_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__addOptArgs(lean_object* v_c_69_, lean_object* v_args_70_){
_start:
{
lean_object* v_input_71_; lean_object* v_output_72_; uint8_t v_outputSet_73_; lean_object* v_cSources_74_; lean_object* v_linkArgs_75_; lean_object* v_cFlags_76_; lean_object* v_cOpt_77_; uint8_t v_emitRustOnly_78_; uint8_t v_checkOnly_79_; uint8_t v_emitAst_80_; uint8_t v_verbose_81_; lean_object* v_rustcArgs_82_; lean_object* v___x_84_; uint8_t v_isShared_85_; uint8_t v_isSharedCheck_90_; 
v_input_71_ = lean_ctor_get(v_c_69_, 0);
v_output_72_ = lean_ctor_get(v_c_69_, 1);
v_outputSet_73_ = lean_ctor_get_uint8(v_c_69_, sizeof(void*)*7);
v_cSources_74_ = lean_ctor_get(v_c_69_, 2);
v_linkArgs_75_ = lean_ctor_get(v_c_69_, 3);
v_cFlags_76_ = lean_ctor_get(v_c_69_, 4);
v_cOpt_77_ = lean_ctor_get(v_c_69_, 5);
v_emitRustOnly_78_ = lean_ctor_get_uint8(v_c_69_, sizeof(void*)*7 + 1);
v_checkOnly_79_ = lean_ctor_get_uint8(v_c_69_, sizeof(void*)*7 + 2);
v_emitAst_80_ = lean_ctor_get_uint8(v_c_69_, sizeof(void*)*7 + 3);
v_verbose_81_ = lean_ctor_get_uint8(v_c_69_, sizeof(void*)*7 + 4);
v_rustcArgs_82_ = lean_ctor_get(v_c_69_, 6);
v_isSharedCheck_90_ = !lean_is_exclusive(v_c_69_);
if (v_isSharedCheck_90_ == 0)
{
v___x_84_ = v_c_69_;
v_isShared_85_ = v_isSharedCheck_90_;
goto v_resetjp_83_;
}
else
{
lean_inc(v_rustcArgs_82_);
lean_inc(v_cOpt_77_);
lean_inc(v_cFlags_76_);
lean_inc(v_linkArgs_75_);
lean_inc(v_cSources_74_);
lean_inc(v_output_72_);
lean_inc(v_input_71_);
lean_dec(v_c_69_);
v___x_84_ = lean_box(0);
v_isShared_85_ = v_isSharedCheck_90_;
goto v_resetjp_83_;
}
v_resetjp_83_:
{
lean_object* v___x_86_; lean_object* v___x_88_; 
v___x_86_ = l_Array_append___redArg(v_rustcArgs_82_, v_args_70_);
if (v_isShared_85_ == 0)
{
lean_ctor_set(v___x_84_, 6, v___x_86_);
v___x_88_ = v___x_84_;
goto v_reusejp_87_;
}
else
{
lean_object* v_reuseFailAlloc_89_; 
v_reuseFailAlloc_89_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_89_, 0, v_input_71_);
lean_ctor_set(v_reuseFailAlloc_89_, 1, v_output_72_);
lean_ctor_set(v_reuseFailAlloc_89_, 2, v_cSources_74_);
lean_ctor_set(v_reuseFailAlloc_89_, 3, v_linkArgs_75_);
lean_ctor_set(v_reuseFailAlloc_89_, 4, v_cFlags_76_);
lean_ctor_set(v_reuseFailAlloc_89_, 5, v_cOpt_77_);
lean_ctor_set(v_reuseFailAlloc_89_, 6, v___x_86_);
lean_ctor_set_uint8(v_reuseFailAlloc_89_, sizeof(void*)*7, v_outputSet_73_);
lean_ctor_set_uint8(v_reuseFailAlloc_89_, sizeof(void*)*7 + 1, v_emitRustOnly_78_);
lean_ctor_set_uint8(v_reuseFailAlloc_89_, sizeof(void*)*7 + 2, v_checkOnly_79_);
lean_ctor_set_uint8(v_reuseFailAlloc_89_, sizeof(void*)*7 + 3, v_emitAst_80_);
lean_ctor_set_uint8(v_reuseFailAlloc_89_, sizeof(void*)*7 + 4, v_verbose_81_);
v___x_88_ = v_reuseFailAlloc_89_;
goto v_reusejp_87_;
}
v_reusejp_87_:
{
return v___x_88_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__addOptArgs___boxed(lean_object* v_c_91_, lean_object* v_args_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = lp_abraxas___private_WimhofMain_0__addOptArgs(v_c_91_, v_args_92_);
lean_dec_ref(v_args_92_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__optPair(lean_object* v_r_94_, lean_object* v_c_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v_r_94_);
lean_ctor_set(v___x_96_, 1, v_c_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair(lean_object* v_s_193_){
_start:
{
lean_object* v___x_194_; uint8_t v___x_195_; 
v___x_194_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__0));
v___x_195_ = lean_string_dec_eq(v_s_193_, v___x_194_);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; uint8_t v___x_197_; 
v___x_196_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__1));
v___x_197_ = lean_string_dec_eq(v_s_193_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_198_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__2));
v___x_199_ = lean_string_dec_eq(v_s_193_, v___x_198_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_200_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__3));
v___x_201_ = lean_string_dec_eq(v_s_193_, v___x_200_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; uint8_t v___x_203_; 
v___x_202_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__4));
v___x_203_ = lean_string_dec_eq(v_s_193_, v___x_202_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_204_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__5));
v___x_205_ = lean_string_dec_eq(v_s_193_, v___x_204_);
if (v___x_205_ == 0)
{
lean_object* v___x_206_; 
v___x_206_ = lean_box(0);
return v___x_206_;
}
else
{
lean_object* v___x_207_; 
v___x_207_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__11));
return v___x_207_;
}
}
else
{
lean_object* v___x_208_; 
v___x_208_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__16));
return v___x_208_;
}
}
else
{
lean_object* v___x_209_; 
v___x_209_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__21));
return v___x_209_;
}
}
else
{
lean_object* v___x_210_; 
v___x_210_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__26));
return v___x_210_;
}
}
else
{
lean_object* v___x_211_; 
v___x_211_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__31));
return v___x_211_;
}
}
else
{
lean_object* v___x_212_; 
v___x_212_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__34));
return v___x_212_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseOptPair___boxed(lean_object* v_s_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = lp_abraxas___private_WimhofMain_0__parseOptPair(v_s_213_);
lean_dec_ref(v_s_213_);
return v_res_214_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_WimhofMain_0__parseArgs___lam__0(lean_object* v_head_215_, lean_object* v_00___216_){
_start:
{
lean_object* v___x_217_; lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_217_ = lean_unsigned_to_nat(2u);
v___x_218_ = lean_string_length(v_head_215_);
v___x_219_ = lean_nat_dec_lt(v___x_217_, v___x_218_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseArgs___lam__0___boxed(lean_object* v_head_220_, lean_object* v_00___221_){
_start:
{
uint8_t v_res_222_; lean_object* v_r_223_; 
v_res_222_ = lp_abraxas___private_WimhofMain_0__parseArgs___lam__0(v_head_220_, v_00___221_);
lean_dec_ref(v_head_220_);
v_r_223_ = lean_box(v_res_222_);
return v_r_223_;
}
}
static lean_object* _init_lp_abraxas___private_WimhofMain_0__parseArgs___closed__7(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_233_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__4));
v___x_234_ = lean_unsigned_to_nat(2u);
v___x_235_ = lean_mk_empty_array_with_capacity(v___x_234_);
v___x_236_ = lean_array_push(v___x_235_, v___x_233_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__parseArgs(lean_object* v_x_284_, lean_object* v_x_285_){
_start:
{
if (lean_obj_tag(v_x_284_) == 0)
{
lean_object* v___x_290_; 
v___x_290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_290_, 0, v_x_285_);
return v___x_290_;
}
else
{
lean_object* v_head_291_; lean_object* v_tail_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_918_; 
v_head_291_ = lean_ctor_get(v_x_284_, 0);
v_tail_292_ = lean_ctor_get(v_x_284_, 1);
v_isSharedCheck_918_ = !lean_is_exclusive(v_x_284_);
if (v_isSharedCheck_918_ == 0)
{
v___x_294_ = v_x_284_;
v_isShared_295_ = v_isSharedCheck_918_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_tail_292_);
lean_inc(v_head_291_);
lean_dec(v_x_284_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_918_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
uint8_t v___y_297_; lean_object* v___y_298_; lean_object* v___x_611_; uint8_t v___x_612_; 
v___x_611_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__25));
v___x_612_ = lean_string_dec_eq(v_head_291_, v___x_611_);
if (v___x_612_ == 0)
{
lean_object* v___x_613_; uint8_t v___x_614_; 
v___x_613_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__26));
v___x_614_ = lean_string_dec_eq(v_head_291_, v___x_613_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; uint8_t v___x_616_; 
v___x_615_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__27));
v___x_616_ = lean_string_dec_eq(v_head_291_, v___x_615_);
if (v___x_616_ == 0)
{
lean_object* v___x_617_; uint8_t v___x_618_; 
v___x_617_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__28));
v___x_618_ = lean_string_dec_eq(v_head_291_, v___x_617_);
if (v___x_618_ == 0)
{
uint8_t v___x_619_; lean_object* v___x_690_; uint8_t v___x_691_; 
v___x_619_ = 1;
v___x_690_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__32));
v___x_691_ = lean_string_dec_eq(v_head_291_, v___x_690_);
if (v___x_691_ == 0)
{
lean_object* v___x_692_; uint8_t v___x_693_; 
v___x_692_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__33));
v___x_693_ = lean_string_dec_eq(v_head_291_, v___x_692_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; uint8_t v___x_695_; 
v___x_694_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__34));
v___x_695_ = lean_string_dec_eq(v_head_291_, v___x_694_);
if (v___x_695_ == 0)
{
lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_696_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__35));
v___x_697_ = lean_string_dec_eq(v_head_291_, v___x_696_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; uint8_t v___x_699_; 
v___x_698_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__36));
v___x_699_ = lean_string_dec_eq(v_head_291_, v___x_698_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_700_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__37));
v___x_701_ = lean_string_dec_eq(v_head_291_, v___x_700_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; uint8_t v___x_703_; 
v___x_702_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__38));
v___x_703_ = lean_string_dec_eq(v_head_291_, v___x_702_);
if (v___x_703_ == 0)
{
lean_object* v___x_704_; uint8_t v___x_705_; 
v___x_704_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__39));
v___x_705_ = lean_string_dec_eq(v_head_291_, v___x_704_);
if (v___x_705_ == 0)
{
uint8_t v___y_707_; lean_object* v___y_708_; uint8_t v___y_769_; lean_object* v___y_770_; uint8_t v___y_778_; lean_object* v___y_779_; lean_object* v___y_787_; uint8_t v___y_788_; lean_object* v___x_846_; lean_object* v___x_847_; uint8_t v___x_848_; 
v___x_846_ = lean_string_utf8_byte_size(v_head_291_);
v___x_847_ = lean_unsigned_to_nat(9u);
v___x_848_ = lean_nat_dec_le(v___x_847_, v___x_846_);
if (v___x_848_ == 0)
{
goto v___jp_813_;
}
else
{
lean_object* v___x_849_; lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_849_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__43));
v___x_850_ = lean_unsigned_to_nat(0u);
v___x_851_ = lean_string_memcmp(v_head_291_, v___x_849_, v___x_850_, v___x_850_, v___x_847_);
if (v___x_851_ == 0)
{
goto v___jp_813_;
}
else
{
uint8_t v_outputSet_852_; 
lean_del_object(v___x_294_);
v_outputSet_852_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
if (v_outputSet_852_ == 0)
{
lean_object* v_input_853_; lean_object* v_cSources_854_; lean_object* v_linkArgs_855_; lean_object* v_cFlags_856_; lean_object* v_cOpt_857_; uint8_t v_emitRustOnly_858_; uint8_t v_checkOnly_859_; uint8_t v_emitAst_860_; uint8_t v_verbose_861_; lean_object* v_rustcArgs_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_877_; 
v_input_853_ = lean_ctor_get(v_x_285_, 0);
v_cSources_854_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_855_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_856_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_857_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_858_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_859_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_860_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_861_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_862_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_877_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_877_ == 0)
{
lean_object* v_unused_878_; 
v_unused_878_ = lean_ctor_get(v_x_285_, 1);
lean_dec(v_unused_878_);
v___x_864_ = v_x_285_;
v_isShared_865_ = v_isSharedCheck_877_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_rustcArgs_862_);
lean_inc(v_cOpt_857_);
lean_inc(v_cFlags_856_);
lean_inc(v_linkArgs_855_);
lean_inc(v_cSources_854_);
lean_inc(v_input_853_);
lean_dec(v_x_285_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_877_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v_v_869_; lean_object* v___x_870_; uint8_t v___x_871_; 
lean_inc(v_head_291_);
v___x_866_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_866_, 0, v_head_291_);
lean_ctor_set(v___x_866_, 1, v___x_850_);
lean_ctor_set(v___x_866_, 2, v___x_846_);
v___x_867_ = l_String_Slice_Pos_nextn(v___x_866_, v___x_850_, v___x_847_);
lean_dec_ref_known(v___x_866_, 3);
v___x_868_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_868_, 0, v_head_291_);
lean_ctor_set(v___x_868_, 1, v___x_867_);
lean_ctor_set(v___x_868_, 2, v___x_846_);
v_v_869_ = l_String_Slice_toString(v___x_868_);
lean_dec_ref_known(v___x_868_, 3);
v___x_870_ = lean_string_utf8_byte_size(v_v_869_);
v___x_871_ = lean_nat_dec_eq(v___x_870_, v___x_850_);
if (v___x_871_ == 0)
{
lean_object* v___x_873_; 
if (v_isShared_865_ == 0)
{
lean_ctor_set(v___x_864_, 1, v_v_869_);
v___x_873_ = v___x_864_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_875_; 
v_reuseFailAlloc_875_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_875_, 0, v_input_853_);
lean_ctor_set(v_reuseFailAlloc_875_, 1, v_v_869_);
lean_ctor_set(v_reuseFailAlloc_875_, 2, v_cSources_854_);
lean_ctor_set(v_reuseFailAlloc_875_, 3, v_linkArgs_855_);
lean_ctor_set(v_reuseFailAlloc_875_, 4, v_cFlags_856_);
lean_ctor_set(v_reuseFailAlloc_875_, 5, v_cOpt_857_);
lean_ctor_set(v_reuseFailAlloc_875_, 6, v_rustcArgs_862_);
lean_ctor_set_uint8(v_reuseFailAlloc_875_, sizeof(void*)*7 + 1, v_emitRustOnly_858_);
lean_ctor_set_uint8(v_reuseFailAlloc_875_, sizeof(void*)*7 + 2, v_checkOnly_859_);
lean_ctor_set_uint8(v_reuseFailAlloc_875_, sizeof(void*)*7 + 3, v_emitAst_860_);
lean_ctor_set_uint8(v_reuseFailAlloc_875_, sizeof(void*)*7 + 4, v_verbose_861_);
v___x_873_ = v_reuseFailAlloc_875_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
lean_ctor_set_uint8(v___x_873_, sizeof(void*)*7, v___x_619_);
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_873_;
goto _start;
}
}
else
{
lean_object* v___x_876_; 
lean_dec_ref(v_v_869_);
lean_del_object(v___x_864_);
lean_dec_ref(v_rustcArgs_862_);
lean_dec_ref(v_cOpt_857_);
lean_dec_ref(v_cFlags_856_);
lean_dec_ref(v_linkArgs_855_);
lean_dec(v_cSources_854_);
lean_dec_ref(v_input_853_);
lean_dec(v_tail_292_);
v___x_876_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__46));
return v___x_876_;
}
}
}
else
{
lean_object* v___x_879_; 
lean_dec(v_tail_292_);
lean_dec(v_head_291_);
lean_dec_ref(v_x_285_);
v___x_879_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__31));
return v___x_879_;
}
}
}
v___jp_706_:
{
lean_object* v___x_709_; uint8_t v___x_710_; 
v___x_709_ = lean_box(0);
v___x_710_ = lp_abraxas___private_WimhofMain_0__parseArgs___lam__0(v_head_291_, v___x_709_);
if (v___x_710_ == 0)
{
goto v___jp_537_;
}
else
{
lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v_v_717_; 
lean_del_object(v___x_294_);
v___x_711_ = lean_unsigned_to_nat(2u);
v___x_712_ = lean_unsigned_to_nat(0u);
v___x_713_ = lean_string_utf8_byte_size(v_head_291_);
lean_inc_n(v_head_291_, 2);
v___x_714_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_714_, 0, v_head_291_);
lean_ctor_set(v___x_714_, 1, v___x_712_);
lean_ctor_set(v___x_714_, 2, v___x_713_);
v___x_715_ = l_String_Slice_Pos_nextn(v___x_714_, v___x_712_, v___x_711_);
lean_dec_ref_known(v___x_714_, 3);
v___x_716_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_716_, 0, v_head_291_);
lean_ctor_set(v___x_716_, 1, v___x_715_);
lean_ctor_set(v___x_716_, 2, v___x_713_);
v_v_717_ = l_String_Slice_toString(v___x_716_);
lean_dec_ref_known(v___x_716_, 3);
if (v___y_707_ == 0)
{
uint8_t v___x_718_; 
v___x_718_ = lean_nat_dec_le(v___x_711_, v___x_713_);
if (v___x_718_ == 0)
{
lean_dec_ref(v_v_717_);
goto v___jp_444_;
}
else
{
lean_object* v___x_719_; uint8_t v___x_720_; 
v___x_719_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__4));
v___x_720_ = lean_string_memcmp(v_head_291_, v___x_719_, v___x_712_, v___x_712_, v___x_711_);
if (v___x_720_ == 0)
{
lean_dec_ref(v_v_717_);
goto v___jp_444_;
}
else
{
lean_object* v_input_721_; lean_object* v_output_722_; uint8_t v_outputSet_723_; lean_object* v_cSources_724_; lean_object* v_linkArgs_725_; lean_object* v_cFlags_726_; lean_object* v_cOpt_727_; uint8_t v_emitRustOnly_728_; uint8_t v_checkOnly_729_; uint8_t v_emitAst_730_; uint8_t v_verbose_731_; lean_object* v_rustcArgs_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_743_; 
lean_dec(v_head_291_);
v_input_721_ = lean_ctor_get(v_x_285_, 0);
v_output_722_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_723_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_724_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_725_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_726_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_727_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_728_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_729_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_730_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_731_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_732_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_743_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_743_ == 0)
{
v___x_734_ = v_x_285_;
v_isShared_735_ = v_isSharedCheck_743_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_rustcArgs_732_);
lean_inc(v_cOpt_727_);
lean_inc(v_cFlags_726_);
lean_inc(v_linkArgs_725_);
lean_inc(v_cSources_724_);
lean_inc(v_output_722_);
lean_inc(v_input_721_);
lean_dec(v_x_285_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_743_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_740_; 
v___x_736_ = lean_obj_once(&lp_abraxas___private_WimhofMain_0__parseArgs___closed__7, &lp_abraxas___private_WimhofMain_0__parseArgs___closed__7_once, _init_lp_abraxas___private_WimhofMain_0__parseArgs___closed__7);
v___x_737_ = lean_array_push(v___x_736_, v_v_717_);
v___x_738_ = l_Array_append___redArg(v_linkArgs_725_, v___x_737_);
lean_dec_ref(v___x_737_);
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 3, v___x_738_);
v___x_740_ = v___x_734_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_input_721_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v_output_722_);
lean_ctor_set(v_reuseFailAlloc_742_, 2, v_cSources_724_);
lean_ctor_set(v_reuseFailAlloc_742_, 3, v___x_738_);
lean_ctor_set(v_reuseFailAlloc_742_, 4, v_cFlags_726_);
lean_ctor_set(v_reuseFailAlloc_742_, 5, v_cOpt_727_);
lean_ctor_set(v_reuseFailAlloc_742_, 6, v_rustcArgs_732_);
lean_ctor_set_uint8(v_reuseFailAlloc_742_, sizeof(void*)*7, v_outputSet_723_);
lean_ctor_set_uint8(v_reuseFailAlloc_742_, sizeof(void*)*7 + 1, v_emitRustOnly_728_);
lean_ctor_set_uint8(v_reuseFailAlloc_742_, sizeof(void*)*7 + 2, v_checkOnly_729_);
lean_ctor_set_uint8(v_reuseFailAlloc_742_, sizeof(void*)*7 + 3, v_emitAst_730_);
lean_ctor_set_uint8(v_reuseFailAlloc_742_, sizeof(void*)*7 + 4, v_verbose_731_);
v___x_740_ = v_reuseFailAlloc_742_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_740_;
goto _start;
}
}
}
}
}
else
{
lean_object* v_input_744_; lean_object* v_output_745_; uint8_t v_outputSet_746_; lean_object* v_cSources_747_; lean_object* v_linkArgs_748_; lean_object* v_cFlags_749_; lean_object* v_cOpt_750_; uint8_t v_emitRustOnly_751_; uint8_t v_checkOnly_752_; uint8_t v_emitAst_753_; uint8_t v_verbose_754_; lean_object* v_rustcArgs_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_767_; 
lean_dec(v_head_291_);
v_input_744_ = lean_ctor_get(v_x_285_, 0);
v_output_745_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_746_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_747_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_748_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_749_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_750_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_751_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_752_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_753_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_754_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_755_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_767_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_767_ == 0)
{
v___x_757_ = v_x_285_;
v_isShared_758_ = v_isSharedCheck_767_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_rustcArgs_755_);
lean_inc(v_cOpt_750_);
lean_inc(v_cFlags_749_);
lean_inc(v_linkArgs_748_);
lean_inc(v_cSources_747_);
lean_inc(v_output_745_);
lean_inc(v_input_744_);
lean_dec(v_x_285_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_767_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_764_; 
v___x_759_ = lean_mk_empty_array_with_capacity(v___x_711_);
lean_inc_ref(v___y_708_);
v___x_760_ = lean_array_push(v___x_759_, v___y_708_);
v___x_761_ = lean_array_push(v___x_760_, v_v_717_);
v___x_762_ = l_Array_append___redArg(v_linkArgs_748_, v___x_761_);
lean_dec_ref(v___x_761_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 3, v___x_762_);
v___x_764_ = v___x_757_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_input_744_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v_output_745_);
lean_ctor_set(v_reuseFailAlloc_766_, 2, v_cSources_747_);
lean_ctor_set(v_reuseFailAlloc_766_, 3, v___x_762_);
lean_ctor_set(v_reuseFailAlloc_766_, 4, v_cFlags_749_);
lean_ctor_set(v_reuseFailAlloc_766_, 5, v_cOpt_750_);
lean_ctor_set(v_reuseFailAlloc_766_, 6, v_rustcArgs_755_);
lean_ctor_set_uint8(v_reuseFailAlloc_766_, sizeof(void*)*7, v_outputSet_746_);
lean_ctor_set_uint8(v_reuseFailAlloc_766_, sizeof(void*)*7 + 1, v_emitRustOnly_751_);
lean_ctor_set_uint8(v_reuseFailAlloc_766_, sizeof(void*)*7 + 2, v_checkOnly_752_);
lean_ctor_set_uint8(v_reuseFailAlloc_766_, sizeof(void*)*7 + 3, v_emitAst_753_);
lean_ctor_set_uint8(v_reuseFailAlloc_766_, sizeof(void*)*7 + 4, v_verbose_754_);
v___x_764_ = v_reuseFailAlloc_766_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_764_;
goto _start;
}
}
}
}
}
v___jp_768_:
{
lean_object* v___x_771_; lean_object* v___x_772_; uint8_t v___x_773_; 
v___x_771_ = lean_string_utf8_byte_size(v_head_291_);
v___x_772_ = lean_unsigned_to_nat(2u);
v___x_773_ = lean_nat_dec_le(v___x_772_, v___x_771_);
if (v___x_773_ == 0)
{
goto v___jp_537_;
}
else
{
lean_object* v___x_774_; lean_object* v___x_775_; uint8_t v___x_776_; 
v___x_774_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__6));
v___x_775_ = lean_unsigned_to_nat(0u);
v___x_776_ = lean_string_memcmp(v_head_291_, v___x_774_, v___x_775_, v___x_775_, v___x_772_);
if (v___x_776_ == 0)
{
goto v___jp_537_;
}
else
{
v___y_707_ = v___y_769_;
v___y_708_ = v___y_770_;
goto v___jp_706_;
}
}
}
v___jp_777_:
{
lean_object* v___x_780_; lean_object* v___x_781_; uint8_t v___x_782_; 
v___x_780_ = lean_string_utf8_byte_size(v_head_291_);
v___x_781_ = lean_unsigned_to_nat(2u);
v___x_782_ = lean_nat_dec_le(v___x_781_, v___x_780_);
if (v___x_782_ == 0)
{
v___y_769_ = v___y_778_;
v___y_770_ = v___y_779_;
goto v___jp_768_;
}
else
{
lean_object* v___x_783_; lean_object* v___x_784_; uint8_t v___x_785_; 
v___x_783_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__5));
v___x_784_ = lean_unsigned_to_nat(0u);
v___x_785_ = lean_string_memcmp(v_head_291_, v___x_783_, v___x_784_, v___x_784_, v___x_781_);
if (v___x_785_ == 0)
{
v___y_769_ = v___y_778_;
v___y_770_ = v___y_779_;
goto v___jp_768_;
}
else
{
v___y_707_ = v___y_778_;
v___y_708_ = v___y_779_;
goto v___jp_706_;
}
}
}
v___jp_786_:
{
lean_object* v___x_789_; lean_object* v___x_790_; uint8_t v___x_791_; 
v___x_789_ = lean_string_utf8_byte_size(v_head_291_);
v___x_790_ = lean_unsigned_to_nat(2u);
v___x_791_ = lean_nat_dec_le(v___x_790_, v___x_789_);
if (v___x_791_ == 0)
{
v___y_778_ = v___y_788_;
v___y_779_ = v___y_787_;
goto v___jp_777_;
}
else
{
lean_object* v___x_792_; lean_object* v___x_793_; uint8_t v___x_794_; 
v___x_792_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__4));
v___x_793_ = lean_unsigned_to_nat(0u);
v___x_794_ = lean_string_memcmp(v_head_291_, v___x_792_, v___x_793_, v___x_793_, v___x_790_);
if (v___x_794_ == 0)
{
v___y_778_ = v___y_788_;
v___y_779_ = v___y_787_;
goto v___jp_777_;
}
else
{
v___y_707_ = v___y_788_;
v___y_708_ = v___y_787_;
goto v___jp_706_;
}
}
}
v___jp_795_:
{
lean_object* v___x_796_; uint8_t v___x_797_; 
v___x_796_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__40));
v___x_797_ = lean_string_dec_eq(v_head_291_, v___x_796_);
if (v___x_797_ == 0)
{
lean_object* v___x_798_; uint8_t v___x_799_; 
v___x_798_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__41));
v___x_799_ = lean_string_dec_eq(v_head_291_, v___x_798_);
if (v___x_799_ == 0)
{
lean_object* v___x_800_; uint8_t v___x_801_; 
v___x_800_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__42));
v___x_801_ = lean_string_dec_eq(v_head_291_, v___x_800_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; uint8_t v___x_803_; 
v___x_802_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__4));
v___x_803_ = lean_string_dec_eq(v_head_291_, v___x_802_);
if (v___x_803_ == 0)
{
lean_object* v___x_804_; uint8_t v___x_805_; 
v___x_804_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__5));
v___x_805_ = lean_string_dec_eq(v_head_291_, v___x_804_);
if (v___x_805_ == 0)
{
lean_object* v___x_806_; uint8_t v___x_807_; 
v___x_806_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__6));
v___x_807_ = lean_string_dec_eq(v_head_291_, v___x_806_);
if (v___x_807_ == 0)
{
lean_object* v___x_808_; lean_object* v___x_809_; uint8_t v___x_810_; 
v___x_808_ = lean_string_utf8_byte_size(v_head_291_);
v___x_809_ = lean_unsigned_to_nat(2u);
v___x_810_ = lean_nat_dec_le(v___x_809_, v___x_808_);
if (v___x_810_ == 0)
{
v___y_787_ = v___x_800_;
v___y_788_ = v___x_810_;
goto v___jp_786_;
}
else
{
lean_object* v___x_811_; uint8_t v___x_812_; 
v___x_811_ = lean_unsigned_to_nat(0u);
v___x_812_ = lean_string_memcmp(v_head_291_, v___x_800_, v___x_811_, v___x_811_, v___x_809_);
if (v___x_812_ == 0)
{
v___y_787_ = v___x_800_;
v___y_788_ = v___x_812_;
goto v___jp_786_;
}
else
{
v___y_707_ = v___x_812_;
v___y_708_ = v___x_800_;
goto v___jp_706_;
}
}
}
else
{
lean_del_object(v___x_294_);
v___y_297_ = v___x_801_;
v___y_298_ = v___x_800_;
goto v___jp_296_;
}
}
else
{
lean_del_object(v___x_294_);
v___y_297_ = v___x_801_;
v___y_298_ = v___x_800_;
goto v___jp_296_;
}
}
else
{
lean_del_object(v___x_294_);
v___y_297_ = v___x_801_;
v___y_298_ = v___x_800_;
goto v___jp_296_;
}
}
else
{
lean_del_object(v___x_294_);
v___y_297_ = v___x_801_;
v___y_298_ = v___x_800_;
goto v___jp_296_;
}
}
else
{
lean_del_object(v___x_294_);
goto v___jp_412_;
}
}
else
{
lean_del_object(v___x_294_);
goto v___jp_412_;
}
}
v___jp_813_:
{
lean_object* v___x_814_; lean_object* v___x_815_; uint8_t v___x_816_; 
v___x_814_ = lean_string_utf8_byte_size(v_head_291_);
v___x_815_ = lean_unsigned_to_nat(2u);
v___x_816_ = lean_nat_dec_le(v___x_815_, v___x_814_);
if (v___x_816_ == 0)
{
goto v___jp_795_;
}
else
{
lean_object* v___x_817_; uint8_t v___x_818_; 
v___x_817_ = lean_unsigned_to_nat(0u);
v___x_818_ = lean_string_memcmp(v_head_291_, v___x_702_, v___x_817_, v___x_817_, v___x_815_);
if (v___x_818_ == 0)
{
goto v___jp_795_;
}
else
{
lean_object* v___x_819_; uint8_t v___x_820_; 
v___x_819_ = lean_box(0);
v___x_820_ = lp_abraxas___private_WimhofMain_0__parseArgs___lam__0(v_head_291_, v___x_819_);
if (v___x_820_ == 0)
{
goto v___jp_795_;
}
else
{
uint8_t v_outputSet_821_; 
lean_del_object(v___x_294_);
v_outputSet_821_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
if (v_outputSet_821_ == 0)
{
lean_object* v_input_822_; lean_object* v_cSources_823_; lean_object* v_linkArgs_824_; lean_object* v_cFlags_825_; lean_object* v_cOpt_826_; uint8_t v_emitRustOnly_827_; uint8_t v_checkOnly_828_; uint8_t v_emitAst_829_; uint8_t v_verbose_830_; lean_object* v_rustcArgs_831_; lean_object* v___x_833_; uint8_t v_isShared_834_; uint8_t v_isSharedCheck_843_; 
v_input_822_ = lean_ctor_get(v_x_285_, 0);
v_cSources_823_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_824_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_825_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_826_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_827_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_828_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_829_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_830_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_831_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_843_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_843_ == 0)
{
lean_object* v_unused_844_; 
v_unused_844_ = lean_ctor_get(v_x_285_, 1);
lean_dec(v_unused_844_);
v___x_833_ = v_x_285_;
v_isShared_834_ = v_isSharedCheck_843_;
goto v_resetjp_832_;
}
else
{
lean_inc(v_rustcArgs_831_);
lean_inc(v_cOpt_826_);
lean_inc(v_cFlags_825_);
lean_inc(v_linkArgs_824_);
lean_inc(v_cSources_823_);
lean_inc(v_input_822_);
lean_dec(v_x_285_);
v___x_833_ = lean_box(0);
v_isShared_834_ = v_isSharedCheck_843_;
goto v_resetjp_832_;
}
v_resetjp_832_:
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_840_; 
lean_inc(v_head_291_);
v___x_835_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_835_, 0, v_head_291_);
lean_ctor_set(v___x_835_, 1, v___x_817_);
lean_ctor_set(v___x_835_, 2, v___x_814_);
v___x_836_ = l_String_Slice_Pos_nextn(v___x_835_, v___x_817_, v___x_815_);
lean_dec_ref_known(v___x_835_, 3);
v___x_837_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_837_, 0, v_head_291_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
lean_ctor_set(v___x_837_, 2, v___x_814_);
v___x_838_ = l_String_Slice_toString(v___x_837_);
lean_dec_ref_known(v___x_837_, 3);
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 1, v___x_838_);
v___x_840_ = v___x_833_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v_input_822_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v___x_838_);
lean_ctor_set(v_reuseFailAlloc_842_, 2, v_cSources_823_);
lean_ctor_set(v_reuseFailAlloc_842_, 3, v_linkArgs_824_);
lean_ctor_set(v_reuseFailAlloc_842_, 4, v_cFlags_825_);
lean_ctor_set(v_reuseFailAlloc_842_, 5, v_cOpt_826_);
lean_ctor_set(v_reuseFailAlloc_842_, 6, v_rustcArgs_831_);
lean_ctor_set_uint8(v_reuseFailAlloc_842_, sizeof(void*)*7 + 1, v_emitRustOnly_827_);
lean_ctor_set_uint8(v_reuseFailAlloc_842_, sizeof(void*)*7 + 2, v_checkOnly_828_);
lean_ctor_set_uint8(v_reuseFailAlloc_842_, sizeof(void*)*7 + 3, v_emitAst_829_);
lean_ctor_set_uint8(v_reuseFailAlloc_842_, sizeof(void*)*7 + 4, v_verbose_830_);
v___x_840_ = v_reuseFailAlloc_842_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
lean_ctor_set_uint8(v___x_840_, sizeof(void*)*7, v___x_619_);
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_840_;
goto _start;
}
}
}
else
{
lean_object* v___x_845_; 
lean_dec(v_tail_292_);
lean_dec(v_head_291_);
lean_dec_ref(v_x_285_);
v___x_845_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__31));
return v___x_845_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_294_);
goto v___jp_620_;
}
}
else
{
lean_del_object(v___x_294_);
goto v___jp_620_;
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
goto v___jp_650_;
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
goto v___jp_650_;
}
}
else
{
lean_object* v_input_880_; lean_object* v_output_881_; uint8_t v_outputSet_882_; lean_object* v_cSources_883_; lean_object* v_linkArgs_884_; lean_object* v_cFlags_885_; lean_object* v_cOpt_886_; uint8_t v_emitRustOnly_887_; uint8_t v_checkOnly_888_; uint8_t v_verbose_889_; lean_object* v_rustcArgs_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_898_; 
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
v_input_880_ = lean_ctor_get(v_x_285_, 0);
v_output_881_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_882_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_883_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_884_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_885_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_886_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_887_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_888_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_verbose_889_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_890_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_898_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_898_ == 0)
{
v___x_892_ = v_x_285_;
v_isShared_893_ = v_isSharedCheck_898_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_rustcArgs_890_);
lean_inc(v_cOpt_886_);
lean_inc(v_cFlags_885_);
lean_inc(v_linkArgs_884_);
lean_inc(v_cSources_883_);
lean_inc(v_output_881_);
lean_inc(v_input_880_);
lean_dec(v_x_285_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_898_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
lean_object* v___x_895_; 
if (v_isShared_893_ == 0)
{
v___x_895_ = v___x_892_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v_input_880_);
lean_ctor_set(v_reuseFailAlloc_897_, 1, v_output_881_);
lean_ctor_set(v_reuseFailAlloc_897_, 2, v_cSources_883_);
lean_ctor_set(v_reuseFailAlloc_897_, 3, v_linkArgs_884_);
lean_ctor_set(v_reuseFailAlloc_897_, 4, v_cFlags_885_);
lean_ctor_set(v_reuseFailAlloc_897_, 5, v_cOpt_886_);
lean_ctor_set(v_reuseFailAlloc_897_, 6, v_rustcArgs_890_);
lean_ctor_set_uint8(v_reuseFailAlloc_897_, sizeof(void*)*7, v_outputSet_882_);
lean_ctor_set_uint8(v_reuseFailAlloc_897_, sizeof(void*)*7 + 1, v_emitRustOnly_887_);
lean_ctor_set_uint8(v_reuseFailAlloc_897_, sizeof(void*)*7 + 2, v_checkOnly_888_);
lean_ctor_set_uint8(v_reuseFailAlloc_897_, sizeof(void*)*7 + 4, v_verbose_889_);
v___x_895_ = v_reuseFailAlloc_897_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
lean_ctor_set_uint8(v___x_895_, sizeof(void*)*7 + 3, v___x_619_);
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_895_;
goto _start;
}
}
}
}
else
{
lean_object* v_input_899_; lean_object* v_output_900_; uint8_t v_outputSet_901_; lean_object* v_cSources_902_; lean_object* v_linkArgs_903_; lean_object* v_cFlags_904_; lean_object* v_cOpt_905_; uint8_t v_emitRustOnly_906_; uint8_t v_emitAst_907_; uint8_t v_verbose_908_; lean_object* v_rustcArgs_909_; lean_object* v___x_911_; uint8_t v_isShared_912_; uint8_t v_isSharedCheck_917_; 
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
v_input_899_ = lean_ctor_get(v_x_285_, 0);
v_output_900_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_901_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_902_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_903_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_904_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_905_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_906_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_emitAst_907_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_908_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_909_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_917_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_917_ == 0)
{
v___x_911_ = v_x_285_;
v_isShared_912_ = v_isSharedCheck_917_;
goto v_resetjp_910_;
}
else
{
lean_inc(v_rustcArgs_909_);
lean_inc(v_cOpt_905_);
lean_inc(v_cFlags_904_);
lean_inc(v_linkArgs_903_);
lean_inc(v_cSources_902_);
lean_inc(v_output_900_);
lean_inc(v_input_899_);
lean_dec(v_x_285_);
v___x_911_ = lean_box(0);
v_isShared_912_ = v_isSharedCheck_917_;
goto v_resetjp_910_;
}
v_resetjp_910_:
{
lean_object* v___x_914_; 
if (v_isShared_912_ == 0)
{
v___x_914_ = v___x_911_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v_input_899_);
lean_ctor_set(v_reuseFailAlloc_916_, 1, v_output_900_);
lean_ctor_set(v_reuseFailAlloc_916_, 2, v_cSources_902_);
lean_ctor_set(v_reuseFailAlloc_916_, 3, v_linkArgs_903_);
lean_ctor_set(v_reuseFailAlloc_916_, 4, v_cFlags_904_);
lean_ctor_set(v_reuseFailAlloc_916_, 5, v_cOpt_905_);
lean_ctor_set(v_reuseFailAlloc_916_, 6, v_rustcArgs_909_);
lean_ctor_set_uint8(v_reuseFailAlloc_916_, sizeof(void*)*7, v_outputSet_901_);
lean_ctor_set_uint8(v_reuseFailAlloc_916_, sizeof(void*)*7 + 1, v_emitRustOnly_906_);
lean_ctor_set_uint8(v_reuseFailAlloc_916_, sizeof(void*)*7 + 3, v_emitAst_907_);
lean_ctor_set_uint8(v_reuseFailAlloc_916_, sizeof(void*)*7 + 4, v_verbose_908_);
v___x_914_ = v_reuseFailAlloc_916_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
lean_ctor_set_uint8(v___x_914_, sizeof(void*)*7 + 2, v___x_619_);
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_914_;
goto _start;
}
}
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
goto v___jp_670_;
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
goto v___jp_670_;
}
v___jp_620_:
{
if (lean_obj_tag(v_tail_292_) == 0)
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; 
lean_dec_ref(v_x_285_);
v___x_621_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__8));
v___x_622_ = lean_string_append(v___x_621_, v_head_291_);
lean_dec(v_head_291_);
v___x_623_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__3));
v___x_624_ = lean_string_append(v___x_622_, v___x_623_);
v___x_625_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
v___x_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
return v___x_626_;
}
else
{
uint8_t v_outputSet_627_; 
lean_dec(v_head_291_);
v_outputSet_627_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
if (v_outputSet_627_ == 0)
{
lean_object* v_head_628_; lean_object* v_tail_629_; lean_object* v_input_630_; lean_object* v_cSources_631_; lean_object* v_linkArgs_632_; lean_object* v_cFlags_633_; lean_object* v_cOpt_634_; uint8_t v_emitRustOnly_635_; uint8_t v_checkOnly_636_; uint8_t v_emitAst_637_; uint8_t v_verbose_638_; lean_object* v_rustcArgs_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_647_; 
v_head_628_ = lean_ctor_get(v_tail_292_, 0);
lean_inc(v_head_628_);
v_tail_629_ = lean_ctor_get(v_tail_292_, 1);
lean_inc(v_tail_629_);
lean_dec_ref_known(v_tail_292_, 2);
v_input_630_ = lean_ctor_get(v_x_285_, 0);
v_cSources_631_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_632_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_633_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_634_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_635_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_636_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_637_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_638_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_639_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_647_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_647_ == 0)
{
lean_object* v_unused_648_; 
v_unused_648_ = lean_ctor_get(v_x_285_, 1);
lean_dec(v_unused_648_);
v___x_641_ = v_x_285_;
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_rustcArgs_639_);
lean_inc(v_cOpt_634_);
lean_inc(v_cFlags_633_);
lean_inc(v_linkArgs_632_);
lean_inc(v_cSources_631_);
lean_inc(v_input_630_);
lean_dec(v_x_285_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_644_; 
if (v_isShared_642_ == 0)
{
lean_ctor_set(v___x_641_, 1, v_head_628_);
v___x_644_ = v___x_641_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v_input_630_);
lean_ctor_set(v_reuseFailAlloc_646_, 1, v_head_628_);
lean_ctor_set(v_reuseFailAlloc_646_, 2, v_cSources_631_);
lean_ctor_set(v_reuseFailAlloc_646_, 3, v_linkArgs_632_);
lean_ctor_set(v_reuseFailAlloc_646_, 4, v_cFlags_633_);
lean_ctor_set(v_reuseFailAlloc_646_, 5, v_cOpt_634_);
lean_ctor_set(v_reuseFailAlloc_646_, 6, v_rustcArgs_639_);
lean_ctor_set_uint8(v_reuseFailAlloc_646_, sizeof(void*)*7 + 1, v_emitRustOnly_635_);
lean_ctor_set_uint8(v_reuseFailAlloc_646_, sizeof(void*)*7 + 2, v_checkOnly_636_);
lean_ctor_set_uint8(v_reuseFailAlloc_646_, sizeof(void*)*7 + 3, v_emitAst_637_);
lean_ctor_set_uint8(v_reuseFailAlloc_646_, sizeof(void*)*7 + 4, v_verbose_638_);
v___x_644_ = v_reuseFailAlloc_646_;
goto v_reusejp_643_;
}
v_reusejp_643_:
{
lean_ctor_set_uint8(v___x_644_, sizeof(void*)*7, v___x_619_);
v_x_284_ = v_tail_629_;
v_x_285_ = v___x_644_;
goto _start;
}
}
}
else
{
lean_object* v___x_649_; 
lean_dec_ref_known(v_tail_292_, 2);
lean_dec_ref(v_x_285_);
v___x_649_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__31));
return v___x_649_;
}
}
}
v___jp_650_:
{
lean_object* v_input_651_; lean_object* v_output_652_; uint8_t v_outputSet_653_; lean_object* v_cSources_654_; lean_object* v_linkArgs_655_; lean_object* v_cFlags_656_; lean_object* v_cOpt_657_; uint8_t v_emitRustOnly_658_; uint8_t v_checkOnly_659_; uint8_t v_emitAst_660_; lean_object* v_rustcArgs_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_669_; 
v_input_651_ = lean_ctor_get(v_x_285_, 0);
v_output_652_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_653_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_654_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_655_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_656_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_657_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_658_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_659_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_660_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_rustcArgs_661_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_669_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_669_ == 0)
{
v___x_663_ = v_x_285_;
v_isShared_664_ = v_isSharedCheck_669_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_rustcArgs_661_);
lean_inc(v_cOpt_657_);
lean_inc(v_cFlags_656_);
lean_inc(v_linkArgs_655_);
lean_inc(v_cSources_654_);
lean_inc(v_output_652_);
lean_inc(v_input_651_);
lean_dec(v_x_285_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_669_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_666_; 
if (v_isShared_664_ == 0)
{
v___x_666_ = v___x_663_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v_input_651_);
lean_ctor_set(v_reuseFailAlloc_668_, 1, v_output_652_);
lean_ctor_set(v_reuseFailAlloc_668_, 2, v_cSources_654_);
lean_ctor_set(v_reuseFailAlloc_668_, 3, v_linkArgs_655_);
lean_ctor_set(v_reuseFailAlloc_668_, 4, v_cFlags_656_);
lean_ctor_set(v_reuseFailAlloc_668_, 5, v_cOpt_657_);
lean_ctor_set(v_reuseFailAlloc_668_, 6, v_rustcArgs_661_);
lean_ctor_set_uint8(v_reuseFailAlloc_668_, sizeof(void*)*7, v_outputSet_653_);
lean_ctor_set_uint8(v_reuseFailAlloc_668_, sizeof(void*)*7 + 1, v_emitRustOnly_658_);
lean_ctor_set_uint8(v_reuseFailAlloc_668_, sizeof(void*)*7 + 2, v_checkOnly_659_);
lean_ctor_set_uint8(v_reuseFailAlloc_668_, sizeof(void*)*7 + 3, v_emitAst_660_);
v___x_666_ = v_reuseFailAlloc_668_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
lean_ctor_set_uint8(v___x_666_, sizeof(void*)*7 + 4, v___x_619_);
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_666_;
goto _start;
}
}
}
v___jp_670_:
{
lean_object* v_input_671_; lean_object* v_output_672_; uint8_t v_outputSet_673_; lean_object* v_cSources_674_; lean_object* v_linkArgs_675_; lean_object* v_cFlags_676_; lean_object* v_cOpt_677_; uint8_t v_checkOnly_678_; uint8_t v_emitAst_679_; uint8_t v_verbose_680_; lean_object* v_rustcArgs_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_689_; 
v_input_671_ = lean_ctor_get(v_x_285_, 0);
v_output_672_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_673_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_674_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_675_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_676_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_677_ = lean_ctor_get(v_x_285_, 5);
v_checkOnly_678_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_679_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_680_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_681_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_689_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_689_ == 0)
{
v___x_683_ = v_x_285_;
v_isShared_684_ = v_isSharedCheck_689_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_rustcArgs_681_);
lean_inc(v_cOpt_677_);
lean_inc(v_cFlags_676_);
lean_inc(v_linkArgs_675_);
lean_inc(v_cSources_674_);
lean_inc(v_output_672_);
lean_inc(v_input_671_);
lean_dec(v_x_285_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_689_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_686_; 
if (v_isShared_684_ == 0)
{
v___x_686_ = v___x_683_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v_input_671_);
lean_ctor_set(v_reuseFailAlloc_688_, 1, v_output_672_);
lean_ctor_set(v_reuseFailAlloc_688_, 2, v_cSources_674_);
lean_ctor_set(v_reuseFailAlloc_688_, 3, v_linkArgs_675_);
lean_ctor_set(v_reuseFailAlloc_688_, 4, v_cFlags_676_);
lean_ctor_set(v_reuseFailAlloc_688_, 5, v_cOpt_677_);
lean_ctor_set(v_reuseFailAlloc_688_, 6, v_rustcArgs_681_);
lean_ctor_set_uint8(v_reuseFailAlloc_688_, sizeof(void*)*7, v_outputSet_673_);
lean_ctor_set_uint8(v_reuseFailAlloc_688_, sizeof(void*)*7 + 2, v_checkOnly_678_);
lean_ctor_set_uint8(v_reuseFailAlloc_688_, sizeof(void*)*7 + 3, v_emitAst_679_);
lean_ctor_set_uint8(v_reuseFailAlloc_688_, sizeof(void*)*7 + 4, v_verbose_680_);
v___x_686_ = v_reuseFailAlloc_688_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
lean_ctor_set_uint8(v___x_686_, sizeof(void*)*7 + 1, v___x_619_);
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_686_;
goto _start;
}
}
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_tail_292_);
lean_dec(v_head_291_);
lean_dec_ref(v_x_285_);
goto v___jp_288_;
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_tail_292_);
lean_dec(v_head_291_);
lean_dec_ref(v_x_285_);
goto v___jp_288_;
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_tail_292_);
lean_dec(v_head_291_);
lean_dec_ref(v_x_285_);
goto v___jp_286_;
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_tail_292_);
lean_dec(v_head_291_);
lean_dec_ref(v_x_285_);
goto v___jp_286_;
}
v___jp_296_:
{
if (lean_obj_tag(v_tail_292_) == 0)
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
lean_dec_ref(v_x_285_);
v___x_299_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__2));
v___x_300_ = lean_string_append(v___x_299_, v_head_291_);
lean_dec(v_head_291_);
v___x_301_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__3));
v___x_302_ = lean_string_append(v___x_300_, v___x_301_);
v___x_303_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_303_, 0, v___x_302_);
v___x_304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_304_, 0, v___x_303_);
return v___x_304_;
}
else
{
if (v___y_297_ == 0)
{
lean_object* v_head_305_; lean_object* v_tail_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v_head_305_ = lean_ctor_get(v_tail_292_, 0);
lean_inc(v_head_305_);
v_tail_306_ = lean_ctor_get(v_tail_292_, 1);
lean_inc(v_tail_306_);
lean_dec_ref_known(v_tail_292_, 2);
v___x_307_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__4));
v___x_308_ = lean_string_dec_eq(v_head_291_, v___x_307_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; uint8_t v___x_310_; 
v___x_309_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__5));
v___x_310_ = lean_string_dec_eq(v_head_291_, v___x_309_);
lean_dec(v_head_291_);
if (v___x_310_ == 0)
{
lean_object* v_input_311_; lean_object* v_output_312_; uint8_t v_outputSet_313_; lean_object* v_cSources_314_; lean_object* v_linkArgs_315_; lean_object* v_cFlags_316_; lean_object* v_cOpt_317_; uint8_t v_emitRustOnly_318_; uint8_t v_checkOnly_319_; uint8_t v_emitAst_320_; uint8_t v_verbose_321_; lean_object* v_rustcArgs_322_; lean_object* v___x_324_; uint8_t v_isShared_325_; uint8_t v_isSharedCheck_336_; 
v_input_311_ = lean_ctor_get(v_x_285_, 0);
v_output_312_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_313_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_314_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_315_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_316_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_317_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_318_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_319_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_320_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_321_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_322_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_336_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_336_ == 0)
{
v___x_324_ = v_x_285_;
v_isShared_325_ = v_isSharedCheck_336_;
goto v_resetjp_323_;
}
else
{
lean_inc(v_rustcArgs_322_);
lean_inc(v_cOpt_317_);
lean_inc(v_cFlags_316_);
lean_inc(v_linkArgs_315_);
lean_inc(v_cSources_314_);
lean_inc(v_output_312_);
lean_inc(v_input_311_);
lean_dec(v_x_285_);
v___x_324_ = lean_box(0);
v_isShared_325_ = v_isSharedCheck_336_;
goto v_resetjp_323_;
}
v_resetjp_323_:
{
lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_333_; 
v___x_326_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__6));
v___x_327_ = lean_string_append(v___x_326_, v_head_305_);
lean_dec(v_head_305_);
v___x_328_ = lean_unsigned_to_nat(1u);
v___x_329_ = lean_mk_empty_array_with_capacity(v___x_328_);
v___x_330_ = lean_array_push(v___x_329_, v___x_327_);
v___x_331_ = l_Array_append___redArg(v_cFlags_316_, v___x_330_);
lean_dec_ref(v___x_330_);
if (v_isShared_325_ == 0)
{
lean_ctor_set(v___x_324_, 4, v___x_331_);
v___x_333_ = v___x_324_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_input_311_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v_output_312_);
lean_ctor_set(v_reuseFailAlloc_335_, 2, v_cSources_314_);
lean_ctor_set(v_reuseFailAlloc_335_, 3, v_linkArgs_315_);
lean_ctor_set(v_reuseFailAlloc_335_, 4, v___x_331_);
lean_ctor_set(v_reuseFailAlloc_335_, 5, v_cOpt_317_);
lean_ctor_set(v_reuseFailAlloc_335_, 6, v_rustcArgs_322_);
lean_ctor_set_uint8(v_reuseFailAlloc_335_, sizeof(void*)*7, v_outputSet_313_);
lean_ctor_set_uint8(v_reuseFailAlloc_335_, sizeof(void*)*7 + 1, v_emitRustOnly_318_);
lean_ctor_set_uint8(v_reuseFailAlloc_335_, sizeof(void*)*7 + 2, v_checkOnly_319_);
lean_ctor_set_uint8(v_reuseFailAlloc_335_, sizeof(void*)*7 + 3, v_emitAst_320_);
lean_ctor_set_uint8(v_reuseFailAlloc_335_, sizeof(void*)*7 + 4, v_verbose_321_);
v___x_333_ = v_reuseFailAlloc_335_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
v_x_284_ = v_tail_306_;
v_x_285_ = v___x_333_;
goto _start;
}
}
}
else
{
lean_object* v_input_337_; lean_object* v_output_338_; uint8_t v_outputSet_339_; lean_object* v_cSources_340_; lean_object* v_linkArgs_341_; lean_object* v_cFlags_342_; lean_object* v_cOpt_343_; uint8_t v_emitRustOnly_344_; uint8_t v_checkOnly_345_; uint8_t v_emitAst_346_; uint8_t v_verbose_347_; lean_object* v_rustcArgs_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_361_; 
v_input_337_ = lean_ctor_get(v_x_285_, 0);
v_output_338_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_339_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_340_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_341_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_342_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_343_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_344_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_345_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_346_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_347_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_348_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_361_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_361_ == 0)
{
v___x_350_ = v_x_285_;
v_isShared_351_ = v_isSharedCheck_361_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_rustcArgs_348_);
lean_inc(v_cOpt_343_);
lean_inc(v_cFlags_342_);
lean_inc(v_linkArgs_341_);
lean_inc(v_cSources_340_);
lean_inc(v_output_338_);
lean_inc(v_input_337_);
lean_dec(v_x_285_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_361_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_358_; 
v___x_352_ = lean_string_append(v___x_309_, v_head_305_);
lean_dec(v_head_305_);
v___x_353_ = lean_unsigned_to_nat(1u);
v___x_354_ = lean_mk_empty_array_with_capacity(v___x_353_);
v___x_355_ = lean_array_push(v___x_354_, v___x_352_);
v___x_356_ = l_Array_append___redArg(v_cFlags_342_, v___x_355_);
lean_dec_ref(v___x_355_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 4, v___x_356_);
v___x_358_ = v___x_350_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_input_337_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_output_338_);
lean_ctor_set(v_reuseFailAlloc_360_, 2, v_cSources_340_);
lean_ctor_set(v_reuseFailAlloc_360_, 3, v_linkArgs_341_);
lean_ctor_set(v_reuseFailAlloc_360_, 4, v___x_356_);
lean_ctor_set(v_reuseFailAlloc_360_, 5, v_cOpt_343_);
lean_ctor_set(v_reuseFailAlloc_360_, 6, v_rustcArgs_348_);
lean_ctor_set_uint8(v_reuseFailAlloc_360_, sizeof(void*)*7, v_outputSet_339_);
lean_ctor_set_uint8(v_reuseFailAlloc_360_, sizeof(void*)*7 + 1, v_emitRustOnly_344_);
lean_ctor_set_uint8(v_reuseFailAlloc_360_, sizeof(void*)*7 + 2, v_checkOnly_345_);
lean_ctor_set_uint8(v_reuseFailAlloc_360_, sizeof(void*)*7 + 3, v_emitAst_346_);
lean_ctor_set_uint8(v_reuseFailAlloc_360_, sizeof(void*)*7 + 4, v_verbose_347_);
v___x_358_ = v_reuseFailAlloc_360_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
v_x_284_ = v_tail_306_;
v_x_285_ = v___x_358_;
goto _start;
}
}
}
}
else
{
lean_object* v_input_362_; lean_object* v_output_363_; uint8_t v_outputSet_364_; lean_object* v_cSources_365_; lean_object* v_linkArgs_366_; lean_object* v_cFlags_367_; lean_object* v_cOpt_368_; uint8_t v_emitRustOnly_369_; uint8_t v_checkOnly_370_; uint8_t v_emitAst_371_; uint8_t v_verbose_372_; lean_object* v_rustcArgs_373_; lean_object* v___x_375_; uint8_t v_isShared_376_; uint8_t v_isSharedCheck_384_; 
lean_dec(v_head_291_);
v_input_362_ = lean_ctor_get(v_x_285_, 0);
v_output_363_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_364_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_365_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_366_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_367_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_368_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_369_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_370_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_371_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_372_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_373_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_384_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_384_ == 0)
{
v___x_375_ = v_x_285_;
v_isShared_376_ = v_isSharedCheck_384_;
goto v_resetjp_374_;
}
else
{
lean_inc(v_rustcArgs_373_);
lean_inc(v_cOpt_368_);
lean_inc(v_cFlags_367_);
lean_inc(v_linkArgs_366_);
lean_inc(v_cSources_365_);
lean_inc(v_output_363_);
lean_inc(v_input_362_);
lean_dec(v_x_285_);
v___x_375_ = lean_box(0);
v_isShared_376_ = v_isSharedCheck_384_;
goto v_resetjp_374_;
}
v_resetjp_374_:
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_381_; 
v___x_377_ = lean_obj_once(&lp_abraxas___private_WimhofMain_0__parseArgs___closed__7, &lp_abraxas___private_WimhofMain_0__parseArgs___closed__7_once, _init_lp_abraxas___private_WimhofMain_0__parseArgs___closed__7);
v___x_378_ = lean_array_push(v___x_377_, v_head_305_);
v___x_379_ = l_Array_append___redArg(v_linkArgs_366_, v___x_378_);
lean_dec_ref(v___x_378_);
if (v_isShared_376_ == 0)
{
lean_ctor_set(v___x_375_, 3, v___x_379_);
v___x_381_ = v___x_375_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_input_362_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v_output_363_);
lean_ctor_set(v_reuseFailAlloc_383_, 2, v_cSources_365_);
lean_ctor_set(v_reuseFailAlloc_383_, 3, v___x_379_);
lean_ctor_set(v_reuseFailAlloc_383_, 4, v_cFlags_367_);
lean_ctor_set(v_reuseFailAlloc_383_, 5, v_cOpt_368_);
lean_ctor_set(v_reuseFailAlloc_383_, 6, v_rustcArgs_373_);
lean_ctor_set_uint8(v_reuseFailAlloc_383_, sizeof(void*)*7, v_outputSet_364_);
lean_ctor_set_uint8(v_reuseFailAlloc_383_, sizeof(void*)*7 + 1, v_emitRustOnly_369_);
lean_ctor_set_uint8(v_reuseFailAlloc_383_, sizeof(void*)*7 + 2, v_checkOnly_370_);
lean_ctor_set_uint8(v_reuseFailAlloc_383_, sizeof(void*)*7 + 3, v_emitAst_371_);
lean_ctor_set_uint8(v_reuseFailAlloc_383_, sizeof(void*)*7 + 4, v_verbose_372_);
v___x_381_ = v_reuseFailAlloc_383_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
v_x_284_ = v_tail_306_;
v_x_285_ = v___x_381_;
goto _start;
}
}
}
}
else
{
lean_object* v_head_385_; lean_object* v_tail_386_; lean_object* v_input_387_; lean_object* v_output_388_; uint8_t v_outputSet_389_; lean_object* v_cSources_390_; lean_object* v_linkArgs_391_; lean_object* v_cFlags_392_; lean_object* v_cOpt_393_; uint8_t v_emitRustOnly_394_; uint8_t v_checkOnly_395_; uint8_t v_emitAst_396_; uint8_t v_verbose_397_; lean_object* v_rustcArgs_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_411_; 
lean_dec(v_head_291_);
v_head_385_ = lean_ctor_get(v_tail_292_, 0);
lean_inc(v_head_385_);
v_tail_386_ = lean_ctor_get(v_tail_292_, 1);
lean_inc(v_tail_386_);
lean_dec_ref_known(v_tail_292_, 2);
v_input_387_ = lean_ctor_get(v_x_285_, 0);
v_output_388_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_389_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_390_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_391_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_392_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_393_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_394_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_395_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_396_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_397_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_398_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_411_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_411_ == 0)
{
v___x_400_ = v_x_285_;
v_isShared_401_ = v_isSharedCheck_411_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_rustcArgs_398_);
lean_inc(v_cOpt_393_);
lean_inc(v_cFlags_392_);
lean_inc(v_linkArgs_391_);
lean_inc(v_cSources_390_);
lean_inc(v_output_388_);
lean_inc(v_input_387_);
lean_dec(v_x_285_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_411_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_408_; 
v___x_402_ = lean_unsigned_to_nat(2u);
v___x_403_ = lean_mk_empty_array_with_capacity(v___x_402_);
lean_inc_ref(v___y_298_);
v___x_404_ = lean_array_push(v___x_403_, v___y_298_);
v___x_405_ = lean_array_push(v___x_404_, v_head_385_);
v___x_406_ = l_Array_append___redArg(v_linkArgs_391_, v___x_405_);
lean_dec_ref(v___x_405_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 3, v___x_406_);
v___x_408_ = v___x_400_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_input_387_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_output_388_);
lean_ctor_set(v_reuseFailAlloc_410_, 2, v_cSources_390_);
lean_ctor_set(v_reuseFailAlloc_410_, 3, v___x_406_);
lean_ctor_set(v_reuseFailAlloc_410_, 4, v_cFlags_392_);
lean_ctor_set(v_reuseFailAlloc_410_, 5, v_cOpt_393_);
lean_ctor_set(v_reuseFailAlloc_410_, 6, v_rustcArgs_398_);
lean_ctor_set_uint8(v_reuseFailAlloc_410_, sizeof(void*)*7, v_outputSet_389_);
lean_ctor_set_uint8(v_reuseFailAlloc_410_, sizeof(void*)*7 + 1, v_emitRustOnly_394_);
lean_ctor_set_uint8(v_reuseFailAlloc_410_, sizeof(void*)*7 + 2, v_checkOnly_395_);
lean_ctor_set_uint8(v_reuseFailAlloc_410_, sizeof(void*)*7 + 3, v_emitAst_396_);
lean_ctor_set_uint8(v_reuseFailAlloc_410_, sizeof(void*)*7 + 4, v_verbose_397_);
v___x_408_ = v_reuseFailAlloc_410_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
v_x_284_ = v_tail_386_;
v_x_285_ = v___x_408_;
goto _start;
}
}
}
}
}
v___jp_412_:
{
if (lean_obj_tag(v_tail_292_) == 0)
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; 
lean_dec_ref(v_x_285_);
v___x_413_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__8));
v___x_414_ = lean_string_append(v___x_413_, v_head_291_);
lean_dec(v_head_291_);
v___x_415_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__3));
v___x_416_ = lean_string_append(v___x_414_, v___x_415_);
v___x_417_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_417_, 0, v___x_416_);
v___x_418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_418_, 0, v___x_417_);
return v___x_418_;
}
else
{
lean_object* v_head_419_; lean_object* v_tail_420_; lean_object* v_input_421_; lean_object* v_output_422_; uint8_t v_outputSet_423_; lean_object* v_cSources_424_; lean_object* v_linkArgs_425_; lean_object* v_cFlags_426_; lean_object* v_cOpt_427_; uint8_t v_emitRustOnly_428_; uint8_t v_checkOnly_429_; uint8_t v_emitAst_430_; uint8_t v_verbose_431_; lean_object* v_rustcArgs_432_; lean_object* v___x_434_; uint8_t v_isShared_435_; uint8_t v_isSharedCheck_443_; 
lean_dec(v_head_291_);
v_head_419_ = lean_ctor_get(v_tail_292_, 0);
lean_inc(v_head_419_);
v_tail_420_ = lean_ctor_get(v_tail_292_, 1);
lean_inc(v_tail_420_);
lean_dec_ref_known(v_tail_292_, 2);
v_input_421_ = lean_ctor_get(v_x_285_, 0);
v_output_422_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_423_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_424_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_425_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_426_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_427_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_428_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_429_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_430_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_431_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_432_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_443_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_443_ == 0)
{
v___x_434_ = v_x_285_;
v_isShared_435_ = v_isSharedCheck_443_;
goto v_resetjp_433_;
}
else
{
lean_inc(v_rustcArgs_432_);
lean_inc(v_cOpt_427_);
lean_inc(v_cFlags_426_);
lean_inc(v_linkArgs_425_);
lean_inc(v_cSources_424_);
lean_inc(v_output_422_);
lean_inc(v_input_421_);
lean_dec(v_x_285_);
v___x_434_ = lean_box(0);
v_isShared_435_ = v_isSharedCheck_443_;
goto v_resetjp_433_;
}
v_resetjp_433_:
{
lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_436_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__9));
v___x_437_ = lean_string_dec_eq(v_input_421_, v___x_436_);
lean_dec_ref(v_input_421_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
lean_del_object(v___x_434_);
lean_dec_ref(v_rustcArgs_432_);
lean_dec_ref(v_cOpt_427_);
lean_dec_ref(v_cFlags_426_);
lean_dec_ref(v_linkArgs_425_);
lean_dec(v_cSources_424_);
lean_dec_ref(v_output_422_);
lean_dec(v_tail_420_);
lean_dec(v_head_419_);
v___x_438_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__12));
return v___x_438_;
}
else
{
lean_object* v___x_440_; 
if (v_isShared_435_ == 0)
{
lean_ctor_set(v___x_434_, 0, v_head_419_);
v___x_440_ = v___x_434_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_head_419_);
lean_ctor_set(v_reuseFailAlloc_442_, 1, v_output_422_);
lean_ctor_set(v_reuseFailAlloc_442_, 2, v_cSources_424_);
lean_ctor_set(v_reuseFailAlloc_442_, 3, v_linkArgs_425_);
lean_ctor_set(v_reuseFailAlloc_442_, 4, v_cFlags_426_);
lean_ctor_set(v_reuseFailAlloc_442_, 5, v_cOpt_427_);
lean_ctor_set(v_reuseFailAlloc_442_, 6, v_rustcArgs_432_);
lean_ctor_set_uint8(v_reuseFailAlloc_442_, sizeof(void*)*7, v_outputSet_423_);
lean_ctor_set_uint8(v_reuseFailAlloc_442_, sizeof(void*)*7 + 1, v_emitRustOnly_428_);
lean_ctor_set_uint8(v_reuseFailAlloc_442_, sizeof(void*)*7 + 2, v_checkOnly_429_);
lean_ctor_set_uint8(v_reuseFailAlloc_442_, sizeof(void*)*7 + 3, v_emitAst_430_);
lean_ctor_set_uint8(v_reuseFailAlloc_442_, sizeof(void*)*7 + 4, v_verbose_431_);
v___x_440_ = v_reuseFailAlloc_442_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
v_x_284_ = v_tail_420_;
v_x_285_ = v___x_440_;
goto _start;
}
}
}
}
}
v___jp_444_:
{
lean_object* v_input_445_; lean_object* v_output_446_; uint8_t v_outputSet_447_; lean_object* v_cSources_448_; lean_object* v_linkArgs_449_; lean_object* v_cFlags_450_; lean_object* v_cOpt_451_; uint8_t v_emitRustOnly_452_; uint8_t v_checkOnly_453_; uint8_t v_emitAst_454_; uint8_t v_verbose_455_; lean_object* v_rustcArgs_456_; lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_465_; 
v_input_445_ = lean_ctor_get(v_x_285_, 0);
v_output_446_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_447_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_448_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_449_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_450_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_451_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_452_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_453_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_454_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_455_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_456_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_465_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_465_ == 0)
{
v___x_458_ = v_x_285_;
v_isShared_459_ = v_isSharedCheck_465_;
goto v_resetjp_457_;
}
else
{
lean_inc(v_rustcArgs_456_);
lean_inc(v_cOpt_451_);
lean_inc(v_cFlags_450_);
lean_inc(v_linkArgs_449_);
lean_inc(v_cSources_448_);
lean_inc(v_output_446_);
lean_inc(v_input_445_);
lean_dec(v_x_285_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_465_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_460_; lean_object* v___x_462_; 
v___x_460_ = lean_array_push(v_cFlags_450_, v_head_291_);
if (v_isShared_459_ == 0)
{
lean_ctor_set(v___x_458_, 4, v___x_460_);
v___x_462_ = v___x_458_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_input_445_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v_output_446_);
lean_ctor_set(v_reuseFailAlloc_464_, 2, v_cSources_448_);
lean_ctor_set(v_reuseFailAlloc_464_, 3, v_linkArgs_449_);
lean_ctor_set(v_reuseFailAlloc_464_, 4, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_464_, 5, v_cOpt_451_);
lean_ctor_set(v_reuseFailAlloc_464_, 6, v_rustcArgs_456_);
lean_ctor_set_uint8(v_reuseFailAlloc_464_, sizeof(void*)*7, v_outputSet_447_);
lean_ctor_set_uint8(v_reuseFailAlloc_464_, sizeof(void*)*7 + 1, v_emitRustOnly_452_);
lean_ctor_set_uint8(v_reuseFailAlloc_464_, sizeof(void*)*7 + 2, v_checkOnly_453_);
lean_ctor_set_uint8(v_reuseFailAlloc_464_, sizeof(void*)*7 + 3, v_emitAst_454_);
lean_ctor_set_uint8(v_reuseFailAlloc_464_, sizeof(void*)*7 + 4, v_verbose_455_);
v___x_462_ = v_reuseFailAlloc_464_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_462_;
goto _start;
}
}
}
v___jp_466_:
{
lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_467_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__13));
v___x_468_ = lean_string_append(v___x_467_, v_head_291_);
lean_dec(v_head_291_);
v___x_469_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__14));
v___x_470_ = lean_string_append(v___x_468_, v___x_469_);
v___x_471_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_471_, 0, v___x_470_);
v___x_472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_472_, 0, v___x_471_);
return v___x_472_;
}
v___jp_473_:
{
lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v___x_474_ = lean_string_utf8_byte_size(v_head_291_);
v___x_475_ = lean_unsigned_to_nat(2u);
v___x_476_ = lean_nat_dec_le(v___x_475_, v___x_474_);
if (v___x_476_ == 0)
{
lean_del_object(v___x_294_);
lean_dec(v_tail_292_);
lean_dec_ref(v_x_285_);
goto v___jp_466_;
}
else
{
lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; uint8_t v___x_480_; 
v___x_477_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__15));
v___x_478_ = lean_unsigned_to_nat(0u);
v___x_479_ = lean_nat_sub(v___x_474_, v___x_475_);
v___x_480_ = lean_string_memcmp(v_head_291_, v___x_477_, v___x_479_, v___x_478_, v___x_475_);
lean_dec(v___x_479_);
if (v___x_480_ == 0)
{
lean_del_object(v___x_294_);
lean_dec(v_tail_292_);
lean_dec_ref(v_x_285_);
goto v___jp_466_;
}
else
{
lean_object* v_input_481_; lean_object* v_output_482_; uint8_t v_outputSet_483_; lean_object* v_cSources_484_; lean_object* v_linkArgs_485_; lean_object* v_cFlags_486_; lean_object* v_cOpt_487_; uint8_t v_emitRustOnly_488_; uint8_t v_checkOnly_489_; uint8_t v_emitAst_490_; uint8_t v_verbose_491_; lean_object* v_rustcArgs_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_505_; 
v_input_481_ = lean_ctor_get(v_x_285_, 0);
v_output_482_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_483_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_484_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_485_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_486_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_487_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_488_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_489_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_490_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_491_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_492_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_505_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_505_ == 0)
{
v___x_494_ = v_x_285_;
v_isShared_495_ = v_isSharedCheck_505_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_rustcArgs_492_);
lean_inc(v_cOpt_487_);
lean_inc(v_cFlags_486_);
lean_inc(v_linkArgs_485_);
lean_inc(v_cSources_484_);
lean_inc(v_output_482_);
lean_inc(v_input_481_);
lean_dec(v_x_285_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_505_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v___x_496_; lean_object* v___x_498_; 
v___x_496_ = lean_box(0);
if (v_isShared_295_ == 0)
{
lean_ctor_set(v___x_294_, 1, v___x_496_);
v___x_498_ = v___x_294_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v_head_291_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v___x_496_);
v___x_498_ = v_reuseFailAlloc_504_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_object* v___x_499_; lean_object* v___x_501_; 
v___x_499_ = l_List_appendTR___redArg(v_cSources_484_, v___x_498_);
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 2, v___x_499_);
v___x_501_ = v___x_494_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_input_481_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_output_482_);
lean_ctor_set(v_reuseFailAlloc_503_, 2, v___x_499_);
lean_ctor_set(v_reuseFailAlloc_503_, 3, v_linkArgs_485_);
lean_ctor_set(v_reuseFailAlloc_503_, 4, v_cFlags_486_);
lean_ctor_set(v_reuseFailAlloc_503_, 5, v_cOpt_487_);
lean_ctor_set(v_reuseFailAlloc_503_, 6, v_rustcArgs_492_);
lean_ctor_set_uint8(v_reuseFailAlloc_503_, sizeof(void*)*7, v_outputSet_483_);
lean_ctor_set_uint8(v_reuseFailAlloc_503_, sizeof(void*)*7 + 1, v_emitRustOnly_488_);
lean_ctor_set_uint8(v_reuseFailAlloc_503_, sizeof(void*)*7 + 2, v_checkOnly_489_);
lean_ctor_set_uint8(v_reuseFailAlloc_503_, sizeof(void*)*7 + 3, v_emitAst_490_);
lean_ctor_set_uint8(v_reuseFailAlloc_503_, sizeof(void*)*7 + 4, v_verbose_491_);
v___x_501_ = v_reuseFailAlloc_503_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_501_;
goto _start;
}
}
}
}
}
}
v___jp_506_:
{
lean_object* v___x_507_; lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_507_ = lean_string_utf8_byte_size(v_head_291_);
v___x_508_ = lean_unsigned_to_nat(4u);
v___x_509_ = lean_nat_dec_le(v___x_508_, v___x_507_);
if (v___x_509_ == 0)
{
goto v___jp_473_;
}
else
{
lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; uint8_t v___x_513_; 
v___x_510_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__16));
v___x_511_ = lean_unsigned_to_nat(0u);
v___x_512_ = lean_nat_sub(v___x_507_, v___x_508_);
v___x_513_ = lean_string_memcmp(v_head_291_, v___x_510_, v___x_512_, v___x_511_, v___x_508_);
lean_dec(v___x_512_);
if (v___x_513_ == 0)
{
goto v___jp_473_;
}
else
{
lean_object* v_input_514_; lean_object* v_output_515_; uint8_t v_outputSet_516_; lean_object* v_cSources_517_; lean_object* v_linkArgs_518_; lean_object* v_cFlags_519_; lean_object* v_cOpt_520_; uint8_t v_emitRustOnly_521_; uint8_t v_checkOnly_522_; uint8_t v_emitAst_523_; uint8_t v_verbose_524_; lean_object* v_rustcArgs_525_; lean_object* v___x_527_; uint8_t v_isShared_528_; uint8_t v_isSharedCheck_536_; 
lean_del_object(v___x_294_);
v_input_514_ = lean_ctor_get(v_x_285_, 0);
v_output_515_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_516_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_517_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_518_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_519_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_520_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_521_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_522_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_523_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_524_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_525_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_536_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_536_ == 0)
{
v___x_527_ = v_x_285_;
v_isShared_528_ = v_isSharedCheck_536_;
goto v_resetjp_526_;
}
else
{
lean_inc(v_rustcArgs_525_);
lean_inc(v_cOpt_520_);
lean_inc(v_cFlags_519_);
lean_inc(v_linkArgs_518_);
lean_inc(v_cSources_517_);
lean_inc(v_output_515_);
lean_inc(v_input_514_);
lean_dec(v_x_285_);
v___x_527_ = lean_box(0);
v_isShared_528_ = v_isSharedCheck_536_;
goto v_resetjp_526_;
}
v_resetjp_526_:
{
lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_529_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__9));
v___x_530_ = lean_string_dec_eq(v_input_514_, v___x_529_);
lean_dec_ref(v_input_514_);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; 
lean_del_object(v___x_527_);
lean_dec_ref(v_rustcArgs_525_);
lean_dec_ref(v_cOpt_520_);
lean_dec_ref(v_cFlags_519_);
lean_dec_ref(v_linkArgs_518_);
lean_dec(v_cSources_517_);
lean_dec_ref(v_output_515_);
lean_dec(v_tail_292_);
lean_dec(v_head_291_);
v___x_531_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__12));
return v___x_531_;
}
else
{
lean_object* v___x_533_; 
if (v_isShared_528_ == 0)
{
lean_ctor_set(v___x_527_, 0, v_head_291_);
v___x_533_ = v___x_527_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_head_291_);
lean_ctor_set(v_reuseFailAlloc_535_, 1, v_output_515_);
lean_ctor_set(v_reuseFailAlloc_535_, 2, v_cSources_517_);
lean_ctor_set(v_reuseFailAlloc_535_, 3, v_linkArgs_518_);
lean_ctor_set(v_reuseFailAlloc_535_, 4, v_cFlags_519_);
lean_ctor_set(v_reuseFailAlloc_535_, 5, v_cOpt_520_);
lean_ctor_set(v_reuseFailAlloc_535_, 6, v_rustcArgs_525_);
lean_ctor_set_uint8(v_reuseFailAlloc_535_, sizeof(void*)*7, v_outputSet_516_);
lean_ctor_set_uint8(v_reuseFailAlloc_535_, sizeof(void*)*7 + 1, v_emitRustOnly_521_);
lean_ctor_set_uint8(v_reuseFailAlloc_535_, sizeof(void*)*7 + 2, v_checkOnly_522_);
lean_ctor_set_uint8(v_reuseFailAlloc_535_, sizeof(void*)*7 + 3, v_emitAst_523_);
lean_ctor_set_uint8(v_reuseFailAlloc_535_, sizeof(void*)*7 + 4, v_verbose_524_);
v___x_533_ = v_reuseFailAlloc_535_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_533_;
goto _start;
}
}
}
}
}
}
v___jp_537_:
{
lean_object* v___x_538_; uint8_t v___x_539_; 
v___x_538_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__17));
v___x_539_ = lean_string_dec_eq(v_head_291_, v___x_538_);
if (v___x_539_ == 0)
{
lean_object* v___x_540_; uint8_t v___x_541_; 
v___x_540_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__18));
v___x_541_ = lean_string_dec_eq(v_head_291_, v___x_540_);
if (v___x_541_ == 0)
{
lean_object* v___x_542_; 
v___x_542_ = lp_abraxas___private_WimhofMain_0__parseOptPair(v_head_291_);
if (lean_obj_tag(v___x_542_) == 0)
{
lean_object* v___x_543_; uint8_t v___x_544_; 
v___x_543_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__19));
v___x_544_ = lean_string_dec_eq(v_head_291_, v___x_543_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_545_ = lean_string_utf8_byte_size(v_head_291_);
v___x_546_ = lean_unsigned_to_nat(1u);
v___x_547_ = lean_nat_dec_le(v___x_546_, v___x_545_);
if (v___x_547_ == 0)
{
goto v___jp_506_;
}
else
{
lean_object* v___x_548_; lean_object* v___x_549_; uint8_t v___x_550_; 
v___x_548_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__20));
v___x_549_ = lean_unsigned_to_nat(0u);
v___x_550_ = lean_string_memcmp(v_head_291_, v___x_548_, v___x_549_, v___x_549_, v___x_546_);
if (v___x_550_ == 0)
{
goto v___jp_506_;
}
else
{
lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
lean_del_object(v___x_294_);
lean_dec(v_tail_292_);
lean_dec_ref(v_x_285_);
v___x_551_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__21));
v___x_552_ = lean_string_append(v___x_551_, v_head_291_);
lean_dec(v_head_291_);
v___x_553_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__3));
v___x_554_ = lean_string_append(v___x_552_, v___x_553_);
v___x_555_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_555_, 0, v___x_554_);
v___x_556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_556_, 0, v___x_555_);
return v___x_556_;
}
}
}
else
{
lean_object* v_input_557_; lean_object* v_output_558_; uint8_t v_outputSet_559_; lean_object* v_cSources_560_; lean_object* v_linkArgs_561_; lean_object* v_cFlags_562_; lean_object* v_cOpt_563_; uint8_t v_emitRustOnly_564_; uint8_t v_checkOnly_565_; uint8_t v_emitAst_566_; uint8_t v_verbose_567_; lean_object* v_rustcArgs_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_578_; 
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
v_input_557_ = lean_ctor_get(v_x_285_, 0);
v_output_558_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_559_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_560_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_561_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_562_ = lean_ctor_get(v_x_285_, 4);
v_cOpt_563_ = lean_ctor_get(v_x_285_, 5);
v_emitRustOnly_564_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_565_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_566_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_567_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_568_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_578_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_578_ == 0)
{
v___x_570_ = v_x_285_;
v_isShared_571_ = v_isSharedCheck_578_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_rustcArgs_568_);
lean_inc(v_cOpt_563_);
lean_inc(v_cFlags_562_);
lean_inc(v_linkArgs_561_);
lean_inc(v_cSources_560_);
lean_inc(v_output_558_);
lean_inc(v_input_557_);
lean_dec(v_x_285_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_578_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_575_; 
v___x_572_ = lean_array_push(v_cOpt_563_, v___x_543_);
v___x_573_ = lean_array_push(v_rustcArgs_568_, v___x_543_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 6, v___x_573_);
lean_ctor_set(v___x_570_, 5, v___x_572_);
v___x_575_ = v___x_570_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v_input_557_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v_output_558_);
lean_ctor_set(v_reuseFailAlloc_577_, 2, v_cSources_560_);
lean_ctor_set(v_reuseFailAlloc_577_, 3, v_linkArgs_561_);
lean_ctor_set(v_reuseFailAlloc_577_, 4, v_cFlags_562_);
lean_ctor_set(v_reuseFailAlloc_577_, 5, v___x_572_);
lean_ctor_set(v_reuseFailAlloc_577_, 6, v___x_573_);
lean_ctor_set_uint8(v_reuseFailAlloc_577_, sizeof(void*)*7, v_outputSet_559_);
lean_ctor_set_uint8(v_reuseFailAlloc_577_, sizeof(void*)*7 + 1, v_emitRustOnly_564_);
lean_ctor_set_uint8(v_reuseFailAlloc_577_, sizeof(void*)*7 + 2, v_checkOnly_565_);
lean_ctor_set_uint8(v_reuseFailAlloc_577_, sizeof(void*)*7 + 3, v_emitAst_566_);
lean_ctor_set_uint8(v_reuseFailAlloc_577_, sizeof(void*)*7 + 4, v_verbose_567_);
v___x_575_ = v_reuseFailAlloc_577_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_575_;
goto _start;
}
}
}
}
else
{
lean_object* v_val_579_; lean_object* v_fst_580_; lean_object* v_snd_581_; lean_object* v_input_582_; lean_object* v_output_583_; uint8_t v_outputSet_584_; lean_object* v_cSources_585_; lean_object* v_linkArgs_586_; lean_object* v_cFlags_587_; uint8_t v_emitRustOnly_588_; uint8_t v_checkOnly_589_; uint8_t v_emitAst_590_; uint8_t v_verbose_591_; lean_object* v_rustcArgs_592_; lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_601_; 
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
v_val_579_ = lean_ctor_get(v___x_542_, 0);
lean_inc(v_val_579_);
lean_dec_ref_known(v___x_542_, 1);
v_fst_580_ = lean_ctor_get(v_val_579_, 0);
lean_inc(v_fst_580_);
v_snd_581_ = lean_ctor_get(v_val_579_, 1);
lean_inc(v_snd_581_);
lean_dec(v_val_579_);
v_input_582_ = lean_ctor_get(v_x_285_, 0);
v_output_583_ = lean_ctor_get(v_x_285_, 1);
v_outputSet_584_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7);
v_cSources_585_ = lean_ctor_get(v_x_285_, 2);
v_linkArgs_586_ = lean_ctor_get(v_x_285_, 3);
v_cFlags_587_ = lean_ctor_get(v_x_285_, 4);
v_emitRustOnly_588_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 1);
v_checkOnly_589_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 2);
v_emitAst_590_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 3);
v_verbose_591_ = lean_ctor_get_uint8(v_x_285_, sizeof(void*)*7 + 4);
v_rustcArgs_592_ = lean_ctor_get(v_x_285_, 6);
v_isSharedCheck_601_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_601_ == 0)
{
lean_object* v_unused_602_; 
v_unused_602_ = lean_ctor_get(v_x_285_, 5);
lean_dec(v_unused_602_);
v___x_594_ = v_x_285_;
v_isShared_595_ = v_isSharedCheck_601_;
goto v_resetjp_593_;
}
else
{
lean_inc(v_rustcArgs_592_);
lean_inc(v_cFlags_587_);
lean_inc(v_linkArgs_586_);
lean_inc(v_cSources_585_);
lean_inc(v_output_583_);
lean_inc(v_input_582_);
lean_dec(v_x_285_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_601_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_596_; lean_object* v___x_598_; 
v___x_596_ = l_Array_append___redArg(v_rustcArgs_592_, v_fst_580_);
lean_dec(v_fst_580_);
if (v_isShared_595_ == 0)
{
lean_ctor_set(v___x_594_, 6, v___x_596_);
lean_ctor_set(v___x_594_, 5, v_snd_581_);
v___x_598_ = v___x_594_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 7, 5);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_input_582_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v_output_583_);
lean_ctor_set(v_reuseFailAlloc_600_, 2, v_cSources_585_);
lean_ctor_set(v_reuseFailAlloc_600_, 3, v_linkArgs_586_);
lean_ctor_set(v_reuseFailAlloc_600_, 4, v_cFlags_587_);
lean_ctor_set(v_reuseFailAlloc_600_, 5, v_snd_581_);
lean_ctor_set(v_reuseFailAlloc_600_, 6, v___x_596_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*7, v_outputSet_584_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*7 + 1, v_emitRustOnly_588_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*7 + 2, v_checkOnly_589_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*7 + 3, v_emitAst_590_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*7 + 4, v_verbose_591_);
v___x_598_ = v_reuseFailAlloc_600_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
v_x_284_ = v_tail_292_;
v_x_285_ = v___x_598_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
v___x_603_ = lean_array_mk(v_tail_292_);
v___x_604_ = lp_abraxas___private_WimhofMain_0__addOptArgs(v_x_285_, v___x_603_);
lean_dec_ref(v___x_603_);
v___x_605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_605_, 0, v___x_604_);
return v___x_605_;
}
}
else
{
lean_del_object(v___x_294_);
lean_dec(v_head_291_);
if (lean_obj_tag(v_tail_292_) == 0)
{
lean_object* v___x_606_; 
lean_dec_ref(v_x_285_);
v___x_606_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__24));
return v___x_606_;
}
else
{
lean_object* v_head_607_; lean_object* v_tail_608_; lean_object* v___x_609_; 
v_head_607_ = lean_ctor_get(v_tail_292_, 0);
lean_inc(v_head_607_);
v_tail_608_ = lean_ctor_get(v_tail_292_, 1);
lean_inc(v_tail_608_);
lean_dec_ref_known(v_tail_292_, 2);
v___x_609_ = lp_abraxas___private_WimhofMain_0__addOptArg(v_x_285_, v_head_607_);
v_x_284_ = v_tail_608_;
v_x_285_ = v___x_609_;
goto _start;
}
}
}
}
}
v___jp_286_:
{
lean_object* v___x_287_; 
v___x_287_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__0));
return v___x_287_;
}
v___jp_288_:
{
lean_object* v___x_289_; 
v___x_289_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__1));
return v___x_289_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__report(lean_object* v_file_919_, lean_object* v_src_920_, lean_object* v_d_921_){
_start:
{
lean_object* v___x_923_; lean_object* v___x_924_; 
v___x_923_ = lp_abraxas_Abraxas_renderDiag(v_file_919_, v_src_920_, v_d_921_);
v___x_924_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_923_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__report___boxed(lean_object* v_file_925_, lean_object* v_src_926_, lean_object* v_d_927_, lean_object* v_a_928_){
_start:
{
lean_object* v_res_929_; 
v_res_929_ = lp_abraxas___private_WimhofMain_0__report(v_file_925_, v_src_926_, v_d_927_);
return v_res_929_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_instBEqOption_beq___at___00__private_WimhofMain_0__stripAbx_spec__0(lean_object* v_x_930_, lean_object* v_x_931_){
_start:
{
if (lean_obj_tag(v_x_930_) == 0)
{
if (lean_obj_tag(v_x_931_) == 0)
{
uint8_t v___x_932_; 
v___x_932_ = 1;
return v___x_932_;
}
else
{
uint8_t v___x_933_; 
v___x_933_ = 0;
return v___x_933_;
}
}
else
{
if (lean_obj_tag(v_x_931_) == 0)
{
uint8_t v___x_934_; 
v___x_934_ = 0;
return v___x_934_;
}
else
{
lean_object* v_val_935_; lean_object* v_val_936_; uint8_t v___x_937_; 
v_val_935_ = lean_ctor_get(v_x_930_, 0);
v_val_936_ = lean_ctor_get(v_x_931_, 0);
v___x_937_ = lean_string_dec_eq(v_val_935_, v_val_936_);
return v___x_937_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_instBEqOption_beq___at___00__private_WimhofMain_0__stripAbx_spec__0___boxed(lean_object* v_x_938_, lean_object* v_x_939_){
_start:
{
uint8_t v_res_940_; lean_object* v_r_941_; 
v_res_940_ = lp_abraxas_instBEqOption_beq___at___00__private_WimhofMain_0__stripAbx_spec__0(v_x_938_, v_x_939_);
lean_dec(v_x_939_);
lean_dec(v_x_938_);
v_r_941_ = lean_box(v_res_940_);
return v_r_941_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__stripAbx(lean_object* v_input_946_){
_start:
{
lean_object* v___x_947_; lean_object* v___x_948_; uint8_t v___x_949_; 
lean_inc_ref(v_input_946_);
v___x_947_ = l_System_FilePath_extension(v_input_946_);
v___x_948_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__stripAbx___closed__1));
v___x_949_ = lp_abraxas_instBEqOption_beq___at___00__private_WimhofMain_0__stripAbx_spec__0(v___x_947_, v___x_948_);
lean_dec(v___x_947_);
if (v___x_949_ == 0)
{
lean_object* v___x_950_; 
lean_dec_ref(v_input_946_);
v___x_950_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__stripAbx___closed__2));
return v___x_950_;
}
else
{
lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_951_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__9));
v___x_952_ = l_System_FilePath_withExtension(v_input_946_, v___x_951_);
return v___x_952_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__defaultRustOut(lean_object* v_input_955_){
_start:
{
lean_object* v___x_956_; lean_object* v___x_957_; uint8_t v___x_958_; 
lean_inc_ref(v_input_955_);
v___x_956_ = l_System_FilePath_extension(v_input_955_);
v___x_957_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__stripAbx___closed__1));
v___x_958_ = lp_abraxas_instBEqOption_beq___at___00__private_WimhofMain_0__stripAbx_spec__0(v___x_956_, v___x_957_);
lean_dec(v___x_956_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__0));
v___x_960_ = lean_string_append(v_input_955_, v___x_959_);
return v___x_960_;
}
else
{
lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_961_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__defaultRustOut___closed__1));
v___x_962_ = l_System_FilePath_withExtension(v_input_955_, v___x_961_);
return v___x_962_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg(lean_object* v_args_969_, uint8_t v_verbose_970_, lean_object* v_as_x27_971_, lean_object* v_b_972_){
_start:
{
if (lean_obj_tag(v_as_x27_971_) == 0)
{
lean_object* v___x_974_; 
lean_dec_ref(v_args_969_);
v___x_974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_974_, 0, v_b_972_);
return v___x_974_;
}
else
{
lean_object* v_head_975_; lean_object* v_tail_976_; lean_object* v_snd_977_; lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_1024_; 
v_head_975_ = lean_ctor_get(v_as_x27_971_, 0);
v_tail_976_ = lean_ctor_get(v_as_x27_971_, 1);
v_snd_977_ = lean_ctor_get(v_b_972_, 1);
v_isSharedCheck_1024_ = !lean_is_exclusive(v_b_972_);
if (v_isSharedCheck_1024_ == 0)
{
lean_object* v_unused_1025_; 
v_unused_1025_ = lean_ctor_get(v_b_972_, 0);
lean_dec(v_unused_1025_);
v___x_979_ = v_b_972_;
v_isShared_980_ = v_isSharedCheck_1024_;
goto v_resetjp_978_;
}
else
{
lean_inc(v_snd_977_);
lean_dec(v_b_972_);
v___x_979_ = lean_box(0);
v_isShared_980_ = v_isSharedCheck_1024_;
goto v_resetjp_978_;
}
v_resetjp_978_:
{
lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; uint8_t v___x_984_; uint8_t v___x_985_; lean_object* v___x_986_; 
v___x_981_ = lean_box(0);
v___x_982_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__0));
v___x_983_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__1));
v___x_984_ = 1;
v___x_985_ = 0;
lean_inc_ref(v_args_969_);
lean_inc(v_head_975_);
v___x_986_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_986_, 0, v___x_982_);
lean_ctor_set(v___x_986_, 1, v_head_975_);
lean_ctor_set(v___x_986_, 2, v_args_969_);
lean_ctor_set(v___x_986_, 3, v___x_981_);
lean_ctor_set(v___x_986_, 4, v___x_983_);
lean_ctor_set_uint8(v___x_986_, sizeof(void*)*5, v___x_984_);
lean_ctor_set_uint8(v___x_986_, sizeof(void*)*5 + 1, v___x_985_);
if (v_verbose_970_ == 0)
{
goto v___jp_987_;
}
else
{
lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; 
v___x_1008_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__2));
v___x_1009_ = lean_string_append(v___x_1008_, v_head_975_);
v___x_1010_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___closed__3));
v___x_1011_ = lean_string_append(v___x_1009_, v___x_1010_);
lean_inc_ref(v_args_969_);
v___x_1012_ = lean_array_to_list(v_args_969_);
v___x_1013_ = l_String_intercalate(v___x_1010_, v___x_1012_);
v___x_1014_ = lean_string_append(v___x_1011_, v___x_1013_);
lean_dec_ref(v___x_1013_);
v___x_1015_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1014_);
if (lean_obj_tag(v___x_1015_) == 0)
{
lean_dec_ref_known(v___x_1015_, 1);
goto v___jp_987_;
}
else
{
lean_object* v_a_1016_; lean_object* v___x_1018_; uint8_t v_isShared_1019_; uint8_t v_isSharedCheck_1023_; 
lean_dec_ref_known(v___x_986_, 5);
lean_del_object(v___x_979_);
lean_dec(v_snd_977_);
lean_dec_ref(v_args_969_);
v_a_1016_ = lean_ctor_get(v___x_1015_, 0);
v_isSharedCheck_1023_ = !lean_is_exclusive(v___x_1015_);
if (v_isSharedCheck_1023_ == 0)
{
v___x_1018_ = v___x_1015_;
v_isShared_1019_ = v_isSharedCheck_1023_;
goto v_resetjp_1017_;
}
else
{
lean_inc(v_a_1016_);
lean_dec(v___x_1015_);
v___x_1018_ = lean_box(0);
v_isShared_1019_ = v_isSharedCheck_1023_;
goto v_resetjp_1017_;
}
v_resetjp_1017_:
{
lean_object* v___x_1021_; 
if (v_isShared_1019_ == 0)
{
v___x_1021_ = v___x_1018_;
goto v_reusejp_1020_;
}
else
{
lean_object* v_reuseFailAlloc_1022_; 
v_reuseFailAlloc_1022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1022_, 0, v_a_1016_);
v___x_1021_ = v_reuseFailAlloc_1022_;
goto v_reusejp_1020_;
}
v_reusejp_1020_:
{
return v___x_1021_;
}
}
}
}
v___jp_987_:
{
lean_object* v___x_988_; 
v___x_988_ = l_IO_Process_output(v___x_986_, v___x_981_);
if (lean_obj_tag(v___x_988_) == 0)
{
lean_object* v_a_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_1001_; 
lean_dec_ref(v_args_969_);
v_a_989_ = lean_ctor_get(v___x_988_, 0);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_988_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_991_ = v___x_988_;
v_isShared_992_ = v_isSharedCheck_1001_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_a_989_);
lean_dec(v___x_988_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_1001_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_996_; 
v___x_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_993_, 0, v_a_989_);
v___x_994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_994_, 0, v___x_993_);
if (v_isShared_980_ == 0)
{
lean_ctor_set(v___x_979_, 0, v___x_994_);
v___x_996_ = v___x_979_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___x_994_);
lean_ctor_set(v_reuseFailAlloc_1000_, 1, v_snd_977_);
v___x_996_ = v_reuseFailAlloc_1000_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
lean_object* v___x_998_; 
if (v_isShared_992_ == 0)
{
lean_ctor_set(v___x_991_, 0, v___x_996_);
v___x_998_ = v___x_991_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v___x_996_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
}
else
{
lean_object* v_a_1002_; lean_object* v___x_1003_; lean_object* v___x_1005_; 
lean_dec(v_snd_977_);
v_a_1002_ = lean_ctor_get(v___x_988_, 0);
lean_inc(v_a_1002_);
lean_dec_ref_known(v___x_988_, 1);
v___x_1003_ = lean_io_error_to_string(v_a_1002_);
if (v_isShared_980_ == 0)
{
lean_ctor_set(v___x_979_, 1, v___x_1003_);
lean_ctor_set(v___x_979_, 0, v___x_981_);
v___x_1005_ = v___x_979_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_981_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v___x_1003_);
v___x_1005_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1004_;
}
v_reusejp_1004_:
{
v_as_x27_971_ = v_tail_976_;
v_b_972_ = v___x_1005_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg___boxed(lean_object* v_args_1026_, lean_object* v_verbose_1027_, lean_object* v_as_x27_1028_, lean_object* v_b_1029_, lean_object* v___y_1030_){
_start:
{
uint8_t v_verbose_boxed_1031_; lean_object* v_res_1032_; 
v_verbose_boxed_1031_ = lean_unbox(v_verbose_1027_);
v_res_1032_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg(v_args_1026_, v_verbose_boxed_1031_, v_as_x27_1028_, v_b_1029_);
lean_dec(v_as_x27_1028_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runTool(lean_object* v_envVar_1042_, lean_object* v_primary_1043_, lean_object* v_fallback_1044_, lean_object* v_args_1045_, uint8_t v_verbose_1046_, lean_object* v_label_1047_){
_start:
{
lean_object* v___x_1049_; lean_object* v___y_1051_; 
v___x_1049_ = lean_io_getenv(v_envVar_1042_);
if (lean_obj_tag(v___x_1049_) == 0)
{
if (lean_obj_tag(v_fallback_1044_) == 0)
{
lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1111_ = lean_box(0);
v___x_1112_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1112_, 0, v_primary_1043_);
lean_ctor_set(v___x_1112_, 1, v___x_1111_);
v___y_1051_ = v___x_1112_;
goto v___jp_1050_;
}
else
{
lean_object* v_val_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; 
v_val_1113_ = lean_ctor_get(v_fallback_1044_, 0);
v___x_1114_ = lean_box(0);
lean_inc(v_val_1113_);
v___x_1115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1115_, 0, v_val_1113_);
lean_ctor_set(v___x_1115_, 1, v___x_1114_);
v___x_1116_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1116_, 0, v_primary_1043_);
lean_ctor_set(v___x_1116_, 1, v___x_1115_);
v___y_1051_ = v___x_1116_;
goto v___jp_1050_;
}
}
else
{
lean_object* v_val_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; 
lean_dec_ref(v_primary_1043_);
v_val_1117_ = lean_ctor_get(v___x_1049_, 0);
lean_inc(v_val_1117_);
lean_dec_ref_known(v___x_1049_, 1);
v___x_1118_ = lean_box(0);
v___x_1119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1119_, 0, v_val_1117_);
lean_ctor_set(v___x_1119_, 1, v___x_1118_);
v___y_1051_ = v___x_1119_;
goto v___jp_1050_;
}
v___jp_1050_:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v___x_1052_ = lean_box(0);
v___x_1053_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__1));
v___x_1054_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg(v_args_1045_, v_verbose_1046_, v___y_1051_, v___x_1053_);
lean_dec(v___y_1051_);
if (lean_obj_tag(v___x_1054_) == 0)
{
lean_object* v_a_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1102_; 
v_a_1055_ = lean_ctor_get(v___x_1054_, 0);
v_isSharedCheck_1102_ = !lean_is_exclusive(v___x_1054_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1057_ = v___x_1054_;
v_isShared_1058_ = v_isSharedCheck_1102_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_a_1055_);
lean_dec(v___x_1054_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1102_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
lean_object* v_fst_1059_; 
v_fst_1059_ = lean_ctor_get(v_a_1055_, 0);
if (lean_obj_tag(v_fst_1059_) == 0)
{
lean_object* v_snd_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; 
lean_del_object(v___x_1057_);
v_snd_1060_ = lean_ctor_get(v_a_1055_, 1);
lean_inc(v_snd_1060_);
lean_dec(v_a_1055_);
v___x_1061_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__2));
v___x_1062_ = lean_string_append(v___x_1061_, v_label_1047_);
v___x_1063_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__3));
v___x_1064_ = lean_string_append(v___x_1062_, v___x_1063_);
v___x_1065_ = lean_string_append(v___x_1064_, v_snd_1060_);
lean_dec(v_snd_1060_);
v___x_1066_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__4));
v___x_1067_ = lean_string_append(v___x_1065_, v___x_1066_);
v___x_1068_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1067_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; 
lean_dec_ref_known(v___x_1068_, 1);
v___x_1069_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__5));
v___x_1070_ = lean_string_append(v___x_1069_, v_envVar_1042_);
v___x_1071_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__6));
v___x_1072_ = lean_string_append(v___x_1070_, v___x_1071_);
v___x_1073_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1072_);
if (lean_obj_tag(v___x_1073_) == 0)
{
lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1080_; 
v_isSharedCheck_1080_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1080_ == 0)
{
lean_object* v_unused_1081_; 
v_unused_1081_ = lean_ctor_get(v___x_1073_, 0);
lean_dec(v_unused_1081_);
v___x_1075_ = v___x_1073_;
v_isShared_1076_ = v_isSharedCheck_1080_;
goto v_resetjp_1074_;
}
else
{
lean_dec(v___x_1073_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1080_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
lean_object* v___x_1078_; 
if (v_isShared_1076_ == 0)
{
lean_ctor_set(v___x_1075_, 0, v___x_1052_);
v___x_1078_ = v___x_1075_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v___x_1052_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
}
}
}
else
{
lean_object* v_a_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1089_; 
v_a_1082_ = lean_ctor_get(v___x_1073_, 0);
v_isSharedCheck_1089_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1089_ == 0)
{
v___x_1084_ = v___x_1073_;
v_isShared_1085_ = v_isSharedCheck_1089_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_a_1082_);
lean_dec(v___x_1073_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1089_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v___x_1087_; 
if (v_isShared_1085_ == 0)
{
v___x_1087_ = v___x_1084_;
goto v_reusejp_1086_;
}
else
{
lean_object* v_reuseFailAlloc_1088_; 
v_reuseFailAlloc_1088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1088_, 0, v_a_1082_);
v___x_1087_ = v_reuseFailAlloc_1088_;
goto v_reusejp_1086_;
}
v_reusejp_1086_:
{
return v___x_1087_;
}
}
}
}
else
{
lean_object* v_a_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1097_; 
v_a_1090_ = lean_ctor_get(v___x_1068_, 0);
v_isSharedCheck_1097_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1092_ = v___x_1068_;
v_isShared_1093_ = v_isSharedCheck_1097_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_a_1090_);
lean_dec(v___x_1068_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1097_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
lean_object* v___x_1095_; 
if (v_isShared_1093_ == 0)
{
v___x_1095_ = v___x_1092_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v_a_1090_);
v___x_1095_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
return v___x_1095_;
}
}
}
}
else
{
lean_object* v_val_1098_; lean_object* v___x_1100_; 
lean_inc_ref(v_fst_1059_);
lean_dec(v_a_1055_);
v_val_1098_ = lean_ctor_get(v_fst_1059_, 0);
lean_inc(v_val_1098_);
lean_dec_ref_known(v_fst_1059_, 1);
if (v_isShared_1058_ == 0)
{
lean_ctor_set(v___x_1057_, 0, v_val_1098_);
v___x_1100_ = v___x_1057_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1101_; 
v_reuseFailAlloc_1101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1101_, 0, v_val_1098_);
v___x_1100_ = v_reuseFailAlloc_1101_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
return v___x_1100_;
}
}
}
}
else
{
lean_object* v_a_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1110_; 
v_a_1103_ = lean_ctor_get(v___x_1054_, 0);
v_isSharedCheck_1110_ = !lean_is_exclusive(v___x_1054_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1105_ = v___x_1054_;
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_a_1103_);
lean_dec(v___x_1054_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
lean_object* v___x_1108_; 
if (v_isShared_1106_ == 0)
{
v___x_1108_ = v___x_1105_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_a_1103_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
return v___x_1108_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runTool___boxed(lean_object* v_envVar_1120_, lean_object* v_primary_1121_, lean_object* v_fallback_1122_, lean_object* v_args_1123_, lean_object* v_verbose_1124_, lean_object* v_label_1125_, lean_object* v_a_1126_){
_start:
{
uint8_t v_verbose_boxed_1127_; lean_object* v_res_1128_; 
v_verbose_boxed_1127_ = lean_unbox(v_verbose_1124_);
v_res_1128_ = lp_abraxas___private_WimhofMain_0__runTool(v_envVar_1120_, v_primary_1121_, v_fallback_1122_, v_args_1123_, v_verbose_boxed_1127_, v_label_1125_);
lean_dec_ref(v_label_1125_);
lean_dec(v_fallback_1122_);
lean_dec_ref(v_envVar_1120_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0(lean_object* v_args_1129_, uint8_t v_verbose_1130_, lean_object* v_as_1131_, lean_object* v_as_x27_1132_, lean_object* v_b_1133_, lean_object* v_a_1134_){
_start:
{
lean_object* v___x_1136_; 
v___x_1136_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___redArg(v_args_1129_, v_verbose_1130_, v_as_x27_1132_, v_b_1133_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0___boxed(lean_object* v_args_1137_, lean_object* v_verbose_1138_, lean_object* v_as_1139_, lean_object* v_as_x27_1140_, lean_object* v_b_1141_, lean_object* v_a_1142_, lean_object* v___y_1143_){
_start:
{
uint8_t v_verbose_boxed_1144_; lean_object* v_res_1145_; 
v_verbose_boxed_1144_ = lean_unbox(v_verbose_1138_);
v_res_1145_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__runTool_spec__0(v_args_1137_, v_verbose_boxed_1144_, v_as_1139_, v_as_x27_1140_, v_b_1141_, v_a_1142_);
lean_dec(v_as_x27_1140_);
lean_dec(v_as_1139_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runRustc(lean_object* v_args_1150_, uint8_t v_verbose_1151_){
_start:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___y_1156_; 
v___x_1153_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runRustc___closed__0));
v___x_1154_ = lean_io_getenv(v___x_1153_);
if (lean_obj_tag(v___x_1154_) == 0)
{
v___y_1156_ = v___x_1154_;
goto v___jp_1155_;
}
else
{
lean_object* v_val_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1169_; 
v_val_1160_ = lean_ctor_get(v___x_1154_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v___x_1154_);
if (v_isSharedCheck_1169_ == 0)
{
v___x_1162_ = v___x_1154_;
v_isShared_1163_ = v_isSharedCheck_1169_;
goto v_resetjp_1161_;
}
else
{
lean_inc(v_val_1160_);
lean_dec(v___x_1154_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1169_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1167_; 
v___x_1164_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runRustc___closed__3));
v___x_1165_ = lean_string_append(v_val_1160_, v___x_1164_);
if (v_isShared_1163_ == 0)
{
lean_ctor_set(v___x_1162_, 0, v___x_1165_);
v___x_1167_ = v___x_1162_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v___x_1165_);
v___x_1167_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
v___y_1156_ = v___x_1167_;
goto v___jp_1155_;
}
}
}
v___jp_1155_:
{
lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1157_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runRustc___closed__1));
v___x_1158_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runRustc___closed__2));
v___x_1159_ = lp_abraxas___private_WimhofMain_0__runTool(v___x_1157_, v___x_1158_, v___y_1156_, v_args_1150_, v_verbose_1151_, v___x_1158_);
lean_dec(v___y_1156_);
return v___x_1159_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runRustc___boxed(lean_object* v_args_1170_, lean_object* v_verbose_1171_, lean_object* v_a_1172_){
_start:
{
uint8_t v_verbose_boxed_1173_; lean_object* v_res_1174_; 
v_verbose_boxed_1173_ = lean_unbox(v_verbose_1171_);
v_res_1174_ = lp_abraxas___private_WimhofMain_0__runRustc(v_args_1170_, v_verbose_boxed_1173_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runCc(lean_object* v_args_1181_, uint8_t v_verbose_1182_){
_start:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1184_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runCc___closed__0));
v___x_1185_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runCc___closed__1));
v___x_1186_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runCc___closed__3));
v___x_1187_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runCc___closed__4));
v___x_1188_ = lp_abraxas___private_WimhofMain_0__runTool(v___x_1184_, v___x_1185_, v___x_1186_, v_args_1181_, v_verbose_1182_, v___x_1187_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runCc___boxed(lean_object* v_args_1189_, lean_object* v_verbose_1190_, lean_object* v_a_1191_){
_start:
{
uint8_t v_verbose_boxed_1192_; lean_object* v_res_1193_; 
v_verbose_boxed_1192_ = lean_unbox(v_verbose_1190_);
v_res_1193_ = lp_abraxas___private_WimhofMain_0__runCc(v_args_1189_, v_verbose_boxed_1192_);
return v_res_1193_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runAr(lean_object* v_args_1200_, uint8_t v_verbose_1201_){
_start:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v___x_1203_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runAr___closed__0));
v___x_1204_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runAr___closed__1));
v___x_1205_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runAr___closed__3));
v___x_1206_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runAr___closed__4));
v___x_1207_ = lp_abraxas___private_WimhofMain_0__runTool(v___x_1203_, v___x_1204_, v___x_1205_, v_args_1200_, v_verbose_1201_, v___x_1206_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__runAr___boxed(lean_object* v_args_1208_, lean_object* v_verbose_1209_, lean_object* v_a_1210_){
_start:
{
uint8_t v_verbose_boxed_1211_; lean_object* v_res_1212_; 
v_verbose_boxed_1211_ = lean_unbox(v_verbose_1209_);
v_res_1212_ = lp_abraxas___private_WimhofMain_0__runAr(v_args_1208_, v_verbose_boxed_1211_);
return v_res_1212_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__allInputs(lean_object* v_cli_1213_){
_start:
{
lean_object* v_input_1214_; lean_object* v_cSources_1215_; lean_object* v___x_1216_; 
v_input_1214_ = lean_ctor_get(v_cli_1213_, 0);
v_cSources_1215_ = lean_ctor_get(v_cli_1213_, 2);
lean_inc(v_cSources_1215_);
lean_inc_ref(v_input_1214_);
v___x_1216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1216_, 0, v_input_1214_);
lean_ctor_set(v___x_1216_, 1, v_cSources_1215_);
return v___x_1216_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__allInputs___boxed(lean_object* v_cli_1217_){
_start:
{
lean_object* v_res_1218_; 
v_res_1218_ = lp_abraxas___private_WimhofMain_0__allInputs(v_cli_1217_);
lean_dec_ref(v_cli_1217_);
return v_res_1218_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg(lean_object* v_outPath_1229_, lean_object* v_as_x27_1230_, lean_object* v_b_1231_){
_start:
{
if (lean_obj_tag(v_as_x27_1230_) == 0)
{
lean_object* v___x_1233_; 
lean_dec_ref(v_outPath_1229_);
v___x_1233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1233_, 0, v_b_1231_);
return v___x_1233_;
}
else
{
lean_object* v_head_1234_; lean_object* v_tail_1235_; lean_object* v___x_1236_; uint8_t v___x_1237_; 
lean_dec_ref(v_b_1231_);
v_head_1234_ = lean_ctor_get(v_as_x27_1230_, 0);
v_tail_1235_ = lean_ctor_get(v_as_x27_1230_, 1);
v___x_1236_ = lean_box(0);
v___x_1237_ = lean_string_dec_eq(v_outPath_1229_, v_head_1234_);
if (v___x_1237_ == 0)
{
lean_object* v___x_1238_; uint8_t v___x_1239_; uint8_t v___x_1240_; 
v___x_1238_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__0));
v___x_1239_ = l_System_FilePath_pathExists(v_outPath_1229_);
v___x_1240_ = l_System_FilePath_pathExists(v_head_1234_);
if (v___x_1239_ == 0)
{
v_as_x27_1230_ = v_tail_1235_;
v_b_1231_ = v___x_1238_;
goto _start;
}
else
{
if (v___x_1240_ == 0)
{
v_as_x27_1230_ = v_tail_1235_;
v_b_1231_ = v___x_1238_;
goto _start;
}
else
{
lean_object* v___x_1243_; 
lean_inc_ref(v_outPath_1229_);
v___x_1243_ = lean_io_realpath(v_outPath_1229_);
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v_a_1244_; lean_object* v___x_1245_; 
v_a_1244_ = lean_ctor_get(v___x_1243_, 0);
lean_inc(v_a_1244_);
lean_dec_ref_known(v___x_1243_, 1);
lean_inc(v_head_1234_);
v___x_1245_ = lean_io_realpath(v_head_1234_);
if (lean_obj_tag(v___x_1245_) == 0)
{
lean_object* v_a_1246_; uint8_t v___x_1247_; 
v_a_1246_ = lean_ctor_get(v___x_1245_, 0);
lean_inc(v_a_1246_);
lean_dec_ref_known(v___x_1245_, 1);
v___x_1247_ = lean_string_dec_eq(v_a_1244_, v_a_1246_);
lean_dec(v_a_1246_);
lean_dec(v_a_1244_);
if (v___x_1247_ == 0)
{
v_as_x27_1230_ = v_tail_1235_;
v_b_1231_ = v___x_1238_;
goto _start;
}
else
{
lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; 
lean_dec_ref(v_outPath_1229_);
v___x_1249_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__1));
v___x_1250_ = lean_string_append(v___x_1249_, v_head_1234_);
v___x_1251_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__3));
v___x_1252_ = lean_string_append(v___x_1250_, v___x_1251_);
v___x_1253_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1252_);
if (lean_obj_tag(v___x_1253_) == 0)
{
lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1263_; 
v_isSharedCheck_1263_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1263_ == 0)
{
lean_object* v_unused_1264_; 
v_unused_1264_ = lean_ctor_get(v___x_1253_, 0);
lean_dec(v_unused_1264_);
v___x_1255_ = v___x_1253_;
v_isShared_1256_ = v_isSharedCheck_1263_;
goto v_resetjp_1254_;
}
else
{
lean_dec(v___x_1253_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1263_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1261_; 
v___x_1257_ = lean_box(v___x_1237_);
v___x_1258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1258_, 0, v___x_1257_);
v___x_1259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1258_);
lean_ctor_set(v___x_1259_, 1, v___x_1236_);
if (v_isShared_1256_ == 0)
{
lean_ctor_set(v___x_1255_, 0, v___x_1259_);
v___x_1261_ = v___x_1255_;
goto v_reusejp_1260_;
}
else
{
lean_object* v_reuseFailAlloc_1262_; 
v_reuseFailAlloc_1262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1262_, 0, v___x_1259_);
v___x_1261_ = v_reuseFailAlloc_1262_;
goto v_reusejp_1260_;
}
v_reusejp_1260_:
{
return v___x_1261_;
}
}
}
else
{
lean_object* v_a_1265_; lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1272_; 
v_a_1265_ = lean_ctor_get(v___x_1253_, 0);
v_isSharedCheck_1272_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1272_ == 0)
{
v___x_1267_ = v___x_1253_;
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
else
{
lean_inc(v_a_1265_);
lean_dec(v___x_1253_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
lean_object* v___x_1270_; 
if (v_isShared_1268_ == 0)
{
v___x_1270_ = v___x_1267_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_a_1265_);
v___x_1270_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
return v___x_1270_;
}
}
}
}
}
else
{
lean_object* v_a_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1280_; 
lean_dec(v_a_1244_);
lean_dec_ref(v_outPath_1229_);
v_a_1273_ = lean_ctor_get(v___x_1245_, 0);
v_isSharedCheck_1280_ = !lean_is_exclusive(v___x_1245_);
if (v_isSharedCheck_1280_ == 0)
{
v___x_1275_ = v___x_1245_;
v_isShared_1276_ = v_isSharedCheck_1280_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_a_1273_);
lean_dec(v___x_1245_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1280_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v___x_1278_; 
if (v_isShared_1276_ == 0)
{
v___x_1278_ = v___x_1275_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1279_; 
v_reuseFailAlloc_1279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1279_, 0, v_a_1273_);
v___x_1278_ = v_reuseFailAlloc_1279_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
return v___x_1278_;
}
}
}
}
else
{
lean_object* v_a_1281_; lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1288_; 
lean_dec_ref(v_outPath_1229_);
v_a_1281_ = lean_ctor_get(v___x_1243_, 0);
v_isSharedCheck_1288_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1288_ == 0)
{
v___x_1283_ = v___x_1243_;
v_isShared_1284_ = v_isSharedCheck_1288_;
goto v_resetjp_1282_;
}
else
{
lean_inc(v_a_1281_);
lean_dec(v___x_1243_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1288_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v___x_1286_; 
if (v_isShared_1284_ == 0)
{
v___x_1286_ = v___x_1283_;
goto v_reusejp_1285_;
}
else
{
lean_object* v_reuseFailAlloc_1287_; 
v_reuseFailAlloc_1287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1287_, 0, v_a_1281_);
v___x_1286_ = v_reuseFailAlloc_1287_;
goto v_reusejp_1285_;
}
v_reusejp_1285_:
{
return v___x_1286_;
}
}
}
}
}
}
else
{
lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; 
lean_dec_ref(v_outPath_1229_);
v___x_1289_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__1));
v___x_1290_ = lean_string_append(v___x_1289_, v_head_1234_);
v___x_1291_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__3));
v___x_1292_ = lean_string_append(v___x_1290_, v___x_1291_);
v___x_1293_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1292_);
if (lean_obj_tag(v___x_1293_) == 0)
{
lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1301_; 
v_isSharedCheck_1301_ = !lean_is_exclusive(v___x_1293_);
if (v_isSharedCheck_1301_ == 0)
{
lean_object* v_unused_1302_; 
v_unused_1302_ = lean_ctor_get(v___x_1293_, 0);
lean_dec(v_unused_1302_);
v___x_1295_ = v___x_1293_;
v_isShared_1296_ = v_isSharedCheck_1301_;
goto v_resetjp_1294_;
}
else
{
lean_dec(v___x_1293_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1301_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1297_; lean_object* v___x_1299_; 
v___x_1297_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__3));
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 0, v___x_1297_);
v___x_1299_ = v___x_1295_;
goto v_reusejp_1298_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v___x_1297_);
v___x_1299_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1298_;
}
v_reusejp_1298_:
{
return v___x_1299_;
}
}
}
else
{
lean_object* v_a_1303_; lean_object* v___x_1305_; uint8_t v_isShared_1306_; uint8_t v_isSharedCheck_1310_; 
v_a_1303_ = lean_ctor_get(v___x_1293_, 0);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1293_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1305_ = v___x_1293_;
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
else
{
lean_inc(v_a_1303_);
lean_dec(v___x_1293_);
v___x_1305_ = lean_box(0);
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
v_resetjp_1304_:
{
lean_object* v___x_1308_; 
if (v_isShared_1306_ == 0)
{
v___x_1308_ = v___x_1305_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_a_1303_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___boxed(lean_object* v_outPath_1311_, lean_object* v_as_x27_1312_, lean_object* v_b_1313_, lean_object* v___y_1314_){
_start:
{
lean_object* v_res_1315_; 
v_res_1315_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg(v_outPath_1311_, v_as_x27_1312_, v_b_1313_);
lean_dec(v_as_x27_1312_);
return v_res_1315_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__guardNotInput(lean_object* v_outPath_1316_, lean_object* v_cli_1317_){
_start:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
v___x_1319_ = lp_abraxas___private_WimhofMain_0__allInputs(v_cli_1317_);
v___x_1320_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg___closed__0));
v___x_1321_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg(v_outPath_1316_, v___x_1319_, v___x_1320_);
lean_dec(v___x_1319_);
if (lean_obj_tag(v___x_1321_) == 0)
{
lean_object* v_a_1322_; lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1336_; 
v_a_1322_ = lean_ctor_get(v___x_1321_, 0);
v_isSharedCheck_1336_ = !lean_is_exclusive(v___x_1321_);
if (v_isSharedCheck_1336_ == 0)
{
v___x_1324_ = v___x_1321_;
v_isShared_1325_ = v_isSharedCheck_1336_;
goto v_resetjp_1323_;
}
else
{
lean_inc(v_a_1322_);
lean_dec(v___x_1321_);
v___x_1324_ = lean_box(0);
v_isShared_1325_ = v_isSharedCheck_1336_;
goto v_resetjp_1323_;
}
v_resetjp_1323_:
{
lean_object* v_fst_1326_; 
v_fst_1326_ = lean_ctor_get(v_a_1322_, 0);
lean_inc(v_fst_1326_);
lean_dec(v_a_1322_);
if (lean_obj_tag(v_fst_1326_) == 0)
{
uint8_t v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1330_; 
v___x_1327_ = 1;
v___x_1328_ = lean_box(v___x_1327_);
if (v_isShared_1325_ == 0)
{
lean_ctor_set(v___x_1324_, 0, v___x_1328_);
v___x_1330_ = v___x_1324_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1331_; 
v_reuseFailAlloc_1331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1331_, 0, v___x_1328_);
v___x_1330_ = v_reuseFailAlloc_1331_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
return v___x_1330_;
}
}
else
{
lean_object* v_val_1332_; lean_object* v___x_1334_; 
v_val_1332_ = lean_ctor_get(v_fst_1326_, 0);
lean_inc(v_val_1332_);
lean_dec_ref_known(v_fst_1326_, 1);
if (v_isShared_1325_ == 0)
{
lean_ctor_set(v___x_1324_, 0, v_val_1332_);
v___x_1334_ = v___x_1324_;
goto v_reusejp_1333_;
}
else
{
lean_object* v_reuseFailAlloc_1335_; 
v_reuseFailAlloc_1335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1335_, 0, v_val_1332_);
v___x_1334_ = v_reuseFailAlloc_1335_;
goto v_reusejp_1333_;
}
v_reusejp_1333_:
{
return v___x_1334_;
}
}
}
}
else
{
lean_object* v_a_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1344_; 
v_a_1337_ = lean_ctor_get(v___x_1321_, 0);
v_isSharedCheck_1344_ = !lean_is_exclusive(v___x_1321_);
if (v_isSharedCheck_1344_ == 0)
{
v___x_1339_ = v___x_1321_;
v_isShared_1340_ = v_isSharedCheck_1344_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_a_1337_);
lean_dec(v___x_1321_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1344_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v___x_1342_; 
if (v_isShared_1340_ == 0)
{
v___x_1342_ = v___x_1339_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v_a_1337_);
v___x_1342_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
return v___x_1342_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__guardNotInput___boxed(lean_object* v_outPath_1345_, lean_object* v_cli_1346_, lean_object* v_a_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = lp_abraxas___private_WimhofMain_0__guardNotInput(v_outPath_1345_, v_cli_1346_);
lean_dec_ref(v_cli_1346_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0(lean_object* v_outPath_1349_, lean_object* v_as_1350_, lean_object* v_as_x27_1351_, lean_object* v_b_1352_, lean_object* v_a_1353_){
_start:
{
lean_object* v___x_1355_; 
v___x_1355_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___redArg(v_outPath_1349_, v_as_x27_1351_, v_b_1352_);
return v___x_1355_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0___boxed(lean_object* v_outPath_1356_, lean_object* v_as_1357_, lean_object* v_as_x27_1358_, lean_object* v_b_1359_, lean_object* v_a_1360_, lean_object* v___y_1361_){
_start:
{
lean_object* v_res_1362_; 
v_res_1362_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__guardNotInput_spec__0(v_outPath_1356_, v_as_1357_, v_as_x27_1358_, v_b_1359_, v_a_1360_);
lean_dec(v_as_x27_1358_);
lean_dec(v_as_1357_);
return v_res_1362_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0(lean_object* v_s_1363_){
_start:
{
lean_object* v___x_1365_; lean_object* v_putStr_1366_; lean_object* v___x_1367_; 
v___x_1365_ = lean_get_stdout();
v_putStr_1366_ = lean_ctor_get(v___x_1365_, 4);
lean_inc_ref(v_putStr_1366_);
lean_dec_ref(v___x_1365_);
v___x_1367_ = lean_apply_2(v_putStr_1366_, v_s_1363_, lean_box(0));
return v___x_1367_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0___boxed(lean_object* v_s_1368_, lean_object* v_a_1369_){
_start:
{
lean_object* v_res_1370_; 
v_res_1370_ = lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0(v_s_1368_);
return v_res_1370_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___redArg(lean_object* v_f_1371_){
_start:
{
lean_object* v___x_1373_; 
v___x_1373_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_1373_) == 0)
{
lean_object* v_a_1374_; lean_object* v_r_1375_; 
v_a_1374_ = lean_ctor_get(v___x_1373_, 0);
lean_inc_n(v_a_1374_, 2);
lean_dec_ref_known(v___x_1373_, 1);
v_r_1375_ = lean_apply_2(v_f_1371_, v_a_1374_, lean_box(0));
if (lean_obj_tag(v_r_1375_) == 0)
{
lean_object* v_a_1376_; lean_object* v___x_1377_; 
v_a_1376_ = lean_ctor_get(v_r_1375_, 0);
lean_inc(v_a_1376_);
lean_dec_ref_known(v_r_1375_, 1);
v___x_1377_ = l_IO_FS_removeDirAll(v_a_1374_);
lean_dec(v_a_1374_);
if (lean_obj_tag(v___x_1377_) == 0)
{
lean_object* v___x_1379_; uint8_t v_isShared_1380_; uint8_t v_isSharedCheck_1384_; 
v_isSharedCheck_1384_ = !lean_is_exclusive(v___x_1377_);
if (v_isSharedCheck_1384_ == 0)
{
lean_object* v_unused_1385_; 
v_unused_1385_ = lean_ctor_get(v___x_1377_, 0);
lean_dec(v_unused_1385_);
v___x_1379_ = v___x_1377_;
v_isShared_1380_ = v_isSharedCheck_1384_;
goto v_resetjp_1378_;
}
else
{
lean_dec(v___x_1377_);
v___x_1379_ = lean_box(0);
v_isShared_1380_ = v_isSharedCheck_1384_;
goto v_resetjp_1378_;
}
v_resetjp_1378_:
{
lean_object* v___x_1382_; 
if (v_isShared_1380_ == 0)
{
lean_ctor_set(v___x_1379_, 0, v_a_1376_);
v___x_1382_ = v___x_1379_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v_a_1376_);
v___x_1382_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
return v___x_1382_;
}
}
}
else
{
lean_object* v_a_1386_; lean_object* v___x_1388_; uint8_t v_isShared_1389_; uint8_t v_isSharedCheck_1393_; 
lean_dec(v_a_1376_);
v_a_1386_ = lean_ctor_get(v___x_1377_, 0);
v_isSharedCheck_1393_ = !lean_is_exclusive(v___x_1377_);
if (v_isSharedCheck_1393_ == 0)
{
v___x_1388_ = v___x_1377_;
v_isShared_1389_ = v_isSharedCheck_1393_;
goto v_resetjp_1387_;
}
else
{
lean_inc(v_a_1386_);
lean_dec(v___x_1377_);
v___x_1388_ = lean_box(0);
v_isShared_1389_ = v_isSharedCheck_1393_;
goto v_resetjp_1387_;
}
v_resetjp_1387_:
{
lean_object* v___x_1391_; 
if (v_isShared_1389_ == 0)
{
v___x_1391_ = v___x_1388_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v_a_1386_);
v___x_1391_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
return v___x_1391_;
}
}
}
}
else
{
lean_object* v_a_1394_; lean_object* v___x_1395_; 
v_a_1394_ = lean_ctor_get(v_r_1375_, 0);
lean_inc(v_a_1394_);
lean_dec_ref_known(v_r_1375_, 1);
v___x_1395_ = l_IO_FS_removeDirAll(v_a_1374_);
lean_dec(v_a_1374_);
if (lean_obj_tag(v___x_1395_) == 0)
{
lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1402_; 
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1395_);
if (v_isSharedCheck_1402_ == 0)
{
lean_object* v_unused_1403_; 
v_unused_1403_ = lean_ctor_get(v___x_1395_, 0);
lean_dec(v_unused_1403_);
v___x_1397_ = v___x_1395_;
v_isShared_1398_ = v_isSharedCheck_1402_;
goto v_resetjp_1396_;
}
else
{
lean_dec(v___x_1395_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1402_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v___x_1400_; 
if (v_isShared_1398_ == 0)
{
lean_ctor_set_tag(v___x_1397_, 1);
lean_ctor_set(v___x_1397_, 0, v_a_1394_);
v___x_1400_ = v___x_1397_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v_a_1394_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
else
{
lean_object* v_a_1404_; lean_object* v___x_1406_; uint8_t v_isShared_1407_; uint8_t v_isSharedCheck_1411_; 
lean_dec(v_a_1394_);
v_a_1404_ = lean_ctor_get(v___x_1395_, 0);
v_isSharedCheck_1411_ = !lean_is_exclusive(v___x_1395_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1406_ = v___x_1395_;
v_isShared_1407_ = v_isSharedCheck_1411_;
goto v_resetjp_1405_;
}
else
{
lean_inc(v_a_1404_);
lean_dec(v___x_1395_);
v___x_1406_ = lean_box(0);
v_isShared_1407_ = v_isSharedCheck_1411_;
goto v_resetjp_1405_;
}
v_resetjp_1405_:
{
lean_object* v___x_1409_; 
if (v_isShared_1407_ == 0)
{
v___x_1409_ = v___x_1406_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_a_1404_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
return v___x_1409_;
}
}
}
}
}
else
{
lean_object* v_a_1412_; lean_object* v___x_1414_; uint8_t v_isShared_1415_; uint8_t v_isSharedCheck_1419_; 
lean_dec_ref(v_f_1371_);
v_a_1412_ = lean_ctor_get(v___x_1373_, 0);
v_isSharedCheck_1419_ = !lean_is_exclusive(v___x_1373_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1414_ = v___x_1373_;
v_isShared_1415_ = v_isSharedCheck_1419_;
goto v_resetjp_1413_;
}
else
{
lean_inc(v_a_1412_);
lean_dec(v___x_1373_);
v___x_1414_ = lean_box(0);
v_isShared_1415_ = v_isSharedCheck_1419_;
goto v_resetjp_1413_;
}
v_resetjp_1413_:
{
lean_object* v___x_1417_; 
if (v_isShared_1415_ == 0)
{
v___x_1417_ = v___x_1414_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v_a_1412_);
v___x_1417_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
return v___x_1417_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___redArg___boxed(lean_object* v_f_1420_, lean_object* v___y_1421_){
_start:
{
lean_object* v_res_1422_; 
v_res_1422_ = lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___redArg(v_f_1420_);
return v_res_1422_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3(lean_object* v_00_u03b1_1423_, lean_object* v_f_1424_){
_start:
{
lean_object* v___x_1426_; 
v___x_1426_ = lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___redArg(v_f_1424_);
return v___x_1426_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___boxed(lean_object* v_00_u03b1_1427_, lean_object* v_f_1428_, lean_object* v___y_1429_){
_start:
{
lean_object* v_res_1430_; 
v_res_1430_ = lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3(v_00_u03b1_1427_, v_f_1428_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__0(lean_object* v___x_1431_){
_start:
{
uint8_t v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; 
v___x_1433_ = l_System_FilePath_pathExists(v___x_1431_);
v___x_1434_ = lean_box(v___x_1433_);
v___x_1435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1435_, 0, v___x_1434_);
return v___x_1435_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__0___boxed(lean_object* v___x_1436_, lean_object* v___y_1437_){
_start:
{
lean_object* v_res_1438_; 
v_res_1438_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__0(v___x_1436_);
lean_dec_ref(v___x_1436_);
return v_res_1438_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__1(lean_object* v___x_1439_, uint8_t v_____do__lift_1440_){
_start:
{
if (v_____do__lift_1440_ == 0)
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1442_ = lean_box(0);
v___x_1443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1443_, 0, v___x_1442_);
return v___x_1443_;
}
else
{
lean_object* v___x_1444_; 
v___x_1444_ = lean_io_remove_file(v___x_1439_);
if (lean_obj_tag(v___x_1444_) == 0)
{
return v___x_1444_;
}
else
{
lean_object* v___x_1446_; uint8_t v_isShared_1447_; uint8_t v_isSharedCheck_1452_; 
v_isSharedCheck_1452_ = !lean_is_exclusive(v___x_1444_);
if (v_isSharedCheck_1452_ == 0)
{
lean_object* v_unused_1453_; 
v_unused_1453_ = lean_ctor_get(v___x_1444_, 0);
lean_dec(v_unused_1453_);
v___x_1446_ = v___x_1444_;
v_isShared_1447_ = v_isSharedCheck_1452_;
goto v_resetjp_1445_;
}
else
{
lean_dec(v___x_1444_);
v___x_1446_ = lean_box(0);
v_isShared_1447_ = v_isSharedCheck_1452_;
goto v_resetjp_1445_;
}
v_resetjp_1445_:
{
lean_object* v___x_1448_; lean_object* v___x_1450_; 
v___x_1448_ = lean_box(0);
if (v_isShared_1447_ == 0)
{
lean_ctor_set_tag(v___x_1446_, 0);
lean_ctor_set(v___x_1446_, 0, v___x_1448_);
v___x_1450_ = v___x_1446_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v___x_1448_);
v___x_1450_ = v_reuseFailAlloc_1451_;
goto v_reusejp_1449_;
}
v_reusejp_1449_:
{
return v___x_1450_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__1___boxed(lean_object* v___x_1454_, lean_object* v_____do__lift_1455_, lean_object* v___y_1456_){
_start:
{
uint8_t v_____do__lift_12823__boxed_1457_; lean_object* v_res_1458_; 
v_____do__lift_12823__boxed_1457_ = lean_unbox(v_____do__lift_1455_);
v_res_1458_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__1(v___x_1454_, v_____do__lift_12823__boxed_1457_);
lean_dec_ref(v___x_1454_);
return v_res_1458_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_WimhofMain_0__compileNative_spec__2(lean_object* v_tmpDir_1459_, size_t v_sz_1460_, size_t v_i_1461_, lean_object* v_bs_1462_){
_start:
{
uint8_t v___x_1463_; 
v___x_1463_ = lean_usize_dec_lt(v_i_1461_, v_sz_1460_);
if (v___x_1463_ == 0)
{
lean_dec_ref(v_tmpDir_1459_);
return v_bs_1462_;
}
else
{
lean_object* v_v_1464_; lean_object* v___x_1465_; lean_object* v_bs_x27_1466_; lean_object* v___x_1467_; size_t v___x_1468_; size_t v___x_1469_; lean_object* v___x_1470_; 
v_v_1464_ = lean_array_uget(v_bs_1462_, v_i_1461_);
v___x_1465_ = lean_unsigned_to_nat(0u);
v_bs_x27_1466_ = lean_array_uset(v_bs_1462_, v_i_1461_, v___x_1465_);
lean_inc_ref(v_tmpDir_1459_);
v___x_1467_ = l_System_FilePath_join(v_tmpDir_1459_, v_v_1464_);
v___x_1468_ = ((size_t)1ULL);
v___x_1469_ = lean_usize_add(v_i_1461_, v___x_1468_);
v___x_1470_ = lean_array_uset(v_bs_x27_1466_, v_i_1461_, v___x_1467_);
v_i_1461_ = v___x_1469_;
v_bs_1462_ = v___x_1470_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_WimhofMain_0__compileNative_spec__2___boxed(lean_object* v_tmpDir_1472_, lean_object* v_sz_1473_, lean_object* v_i_1474_, lean_object* v_bs_1475_){
_start:
{
size_t v_sz_boxed_1476_; size_t v_i_boxed_1477_; lean_object* v_res_1478_; 
v_sz_boxed_1476_ = lean_unbox_usize(v_sz_1473_);
lean_dec(v_sz_1473_);
v_i_boxed_1477_ = lean_unbox_usize(v_i_1474_);
lean_dec(v_i_1474_);
v_res_1478_ = lp_abraxas___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_WimhofMain_0__compileNative_spec__2(v_tmpDir_1472_, v_sz_boxed_1476_, v_i_boxed_1477_, v_bs_1475_);
return v_res_1478_;
}
}
static lean_object* _init_lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__5(void){
_start:
{
lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; 
v___x_1487_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__4));
v___x_1488_ = lean_unsigned_to_nat(4u);
v___x_1489_ = lean_mk_empty_array_with_capacity(v___x_1488_);
v___x_1490_ = lean_array_push(v___x_1489_, v___x_1487_);
return v___x_1490_;
}
}
static lean_object* _init_lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1(void){
_start:
{
uint32_t v___x_1491_; lean_object* v___x_1492_; 
v___x_1491_ = 1;
v___x_1492_ = lean_box_uint32(v___x_1491_);
return v___x_1492_;
}
}
static lean_object* _init_lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6(void){
_start:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___x_1493_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
v___x_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1494_, 0, v___x_1493_);
return v___x_1494_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg(lean_object* v_tmpDir_1498_, lean_object* v___y_1499_, lean_object* v_cli_1500_, lean_object* v_as_x27_1501_, lean_object* v_b_1502_){
_start:
{
if (lean_obj_tag(v_as_x27_1501_) == 0)
{
lean_object* v___x_1504_; 
lean_dec_ref(v_tmpDir_1498_);
v___x_1504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1504_, 0, v_b_1502_);
return v___x_1504_;
}
else
{
lean_object* v_head_1505_; lean_object* v_tail_1506_; lean_object* v_fst_1507_; lean_object* v_snd_1508_; lean_object* v_snd_1509_; lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1619_; 
v_head_1505_ = lean_ctor_get(v_as_x27_1501_, 0);
v_tail_1506_ = lean_ctor_get(v_as_x27_1501_, 1);
v_fst_1507_ = lean_ctor_get(v_head_1505_, 0);
v_snd_1508_ = lean_ctor_get(v_head_1505_, 1);
v_snd_1509_ = lean_ctor_get(v_b_1502_, 1);
v_isSharedCheck_1619_ = !lean_is_exclusive(v_b_1502_);
if (v_isSharedCheck_1619_ == 0)
{
lean_object* v_unused_1620_; 
v_unused_1620_ = lean_ctor_get(v_b_1502_, 0);
lean_dec(v_unused_1620_);
v___x_1511_ = v_b_1502_;
v_isShared_1512_ = v_isSharedCheck_1619_;
goto v_resetjp_1510_;
}
else
{
lean_inc(v_snd_1509_);
lean_dec(v_b_1502_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1619_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v_cFlags_1513_; uint8_t v_verbose_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
v_cFlags_1513_ = lean_ctor_get(v_cli_1500_, 4);
v_verbose_1514_ = lean_ctor_get_uint8(v_cli_1500_, sizeof(void*)*7 + 4);
v___x_1515_ = lean_box(0);
v___x_1516_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__0));
lean_inc(v_snd_1508_);
v___x_1517_ = l_Nat_reprFast(v_snd_1508_);
v___x_1518_ = lean_string_append(v___x_1516_, v___x_1517_);
lean_dec_ref(v___x_1517_);
v___x_1519_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__1));
v___x_1520_ = lean_string_append(v___x_1518_, v___x_1519_);
lean_inc_ref(v___x_1520_);
lean_inc_ref(v_tmpDir_1498_);
v___x_1521_ = l_System_FilePath_join(v_tmpDir_1498_, v___x_1520_);
v___x_1522_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__3));
v___x_1523_ = l_Array_append___redArg(v___x_1522_, v___y_1499_);
v___x_1524_ = l_Array_append___redArg(v___x_1523_, v_cFlags_1513_);
v___x_1525_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__38));
v___x_1526_ = lean_obj_once(&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__5, &lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__5_once, _init_lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__5);
lean_inc(v_fst_1507_);
v___x_1527_ = lean_array_push(v___x_1526_, v_fst_1507_);
v___x_1528_ = lean_array_push(v___x_1527_, v___x_1525_);
v___x_1529_ = lean_array_push(v___x_1528_, v___x_1521_);
v___x_1530_ = l_Array_append___redArg(v___x_1524_, v___x_1529_);
lean_dec_ref(v___x_1529_);
v___x_1531_ = lp_abraxas___private_WimhofMain_0__runCc(v___x_1530_, v_verbose_1514_);
if (lean_obj_tag(v___x_1531_) == 0)
{
lean_object* v_a_1532_; lean_object* v___x_1534_; uint8_t v_isShared_1535_; uint8_t v_isSharedCheck_1610_; 
v_a_1532_ = lean_ctor_get(v___x_1531_, 0);
v_isSharedCheck_1610_ = !lean_is_exclusive(v___x_1531_);
if (v_isSharedCheck_1610_ == 0)
{
v___x_1534_ = v___x_1531_;
v_isShared_1535_ = v_isSharedCheck_1610_;
goto v_resetjp_1533_;
}
else
{
lean_inc(v_a_1532_);
lean_dec(v___x_1531_);
v___x_1534_ = lean_box(0);
v_isShared_1535_ = v_isSharedCheck_1610_;
goto v_resetjp_1533_;
}
v_resetjp_1533_:
{
if (lean_obj_tag(v_a_1532_) == 0)
{
lean_object* v___x_1536_; lean_object* v___x_1538_; 
lean_dec_ref(v___x_1520_);
lean_dec_ref(v_tmpDir_1498_);
v___x_1536_ = lean_obj_once(&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6, &lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6_once, _init_lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6);
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 0, v___x_1536_);
v___x_1538_ = v___x_1511_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v_snd_1509_);
v___x_1538_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
lean_object* v___x_1540_; 
if (v_isShared_1535_ == 0)
{
lean_ctor_set(v___x_1534_, 0, v___x_1538_);
v___x_1540_ = v___x_1534_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1538_);
v___x_1540_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
return v___x_1540_;
}
}
}
else
{
lean_object* v_val_1543_; uint32_t v_exitCode_1544_; lean_object* v_stdout_1545_; lean_object* v_stderr_1546_; lean_object* v___x_1598_; lean_object* v___x_1599_; uint8_t v___x_1600_; 
lean_del_object(v___x_1534_);
v_val_1543_ = lean_ctor_get(v_a_1532_, 0);
lean_inc(v_val_1543_);
lean_dec_ref_known(v_a_1532_, 1);
v_exitCode_1544_ = lean_ctor_get_uint32(v_val_1543_, sizeof(void*)*2);
v_stdout_1545_ = lean_ctor_get(v_val_1543_, 0);
lean_inc_ref(v_stdout_1545_);
v_stderr_1546_ = lean_ctor_get(v_val_1543_, 1);
lean_inc_ref(v_stderr_1546_);
lean_dec(v_val_1543_);
v___x_1598_ = lean_string_utf8_byte_size(v_stderr_1546_);
v___x_1599_ = lean_unsigned_to_nat(0u);
v___x_1600_ = lean_nat_dec_eq(v___x_1598_, v___x_1599_);
if (v___x_1600_ == 0)
{
lean_object* v___x_1601_; 
v___x_1601_ = l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(v_stderr_1546_);
if (lean_obj_tag(v___x_1601_) == 0)
{
lean_dec_ref_known(v___x_1601_, 1);
goto v___jp_1585_;
}
else
{
lean_object* v_a_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1609_; 
lean_dec_ref(v_stdout_1545_);
lean_dec_ref(v___x_1520_);
lean_del_object(v___x_1511_);
lean_dec(v_snd_1509_);
lean_dec_ref(v_tmpDir_1498_);
v_a_1602_ = lean_ctor_get(v___x_1601_, 0);
v_isSharedCheck_1609_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1604_ = v___x_1601_;
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_a_1602_);
lean_dec(v___x_1601_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v___x_1607_; 
if (v_isShared_1605_ == 0)
{
v___x_1607_ = v___x_1604_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_a_1602_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
return v___x_1607_;
}
}
}
}
else
{
lean_dec_ref(v_stderr_1546_);
goto v___jp_1585_;
}
v___jp_1547_:
{
uint32_t v___x_1548_; uint8_t v___x_1549_; 
v___x_1548_ = 0;
v___x_1549_ = lean_uint32_dec_eq(v_exitCode_1544_, v___x_1548_);
if (v___x_1549_ == 0)
{
lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; 
lean_dec_ref(v___x_1520_);
lean_dec_ref(v_tmpDir_1498_);
v___x_1550_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__7));
v___x_1551_ = lean_string_append(v___x_1550_, v_fst_1507_);
v___x_1552_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__8));
v___x_1553_ = lean_string_append(v___x_1551_, v___x_1552_);
v___x_1554_ = lean_uint32_to_nat(v_exitCode_1544_);
v___x_1555_ = l_Nat_reprFast(v___x_1554_);
v___x_1556_ = lean_string_append(v___x_1553_, v___x_1555_);
lean_dec_ref(v___x_1555_);
v___x_1557_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__9));
v___x_1558_ = lean_string_append(v___x_1556_, v___x_1557_);
v___x_1559_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1558_);
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_object* v___x_1561_; uint8_t v_isShared_1562_; uint8_t v_isSharedCheck_1570_; 
v_isSharedCheck_1570_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1570_ == 0)
{
lean_object* v_unused_1571_; 
v_unused_1571_ = lean_ctor_get(v___x_1559_, 0);
lean_dec(v_unused_1571_);
v___x_1561_ = v___x_1559_;
v_isShared_1562_ = v_isSharedCheck_1570_;
goto v_resetjp_1560_;
}
else
{
lean_dec(v___x_1559_);
v___x_1561_ = lean_box(0);
v_isShared_1562_ = v_isSharedCheck_1570_;
goto v_resetjp_1560_;
}
v_resetjp_1560_:
{
lean_object* v___x_1563_; lean_object* v___x_1565_; 
v___x_1563_ = lean_obj_once(&lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6, &lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6_once, _init_lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6);
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 0, v___x_1563_);
v___x_1565_ = v___x_1511_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v___x_1563_);
lean_ctor_set(v_reuseFailAlloc_1569_, 1, v_snd_1509_);
v___x_1565_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
lean_object* v___x_1567_; 
if (v_isShared_1562_ == 0)
{
lean_ctor_set(v___x_1561_, 0, v___x_1565_);
v___x_1567_ = v___x_1561_;
goto v_reusejp_1566_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v___x_1565_);
v___x_1567_ = v_reuseFailAlloc_1568_;
goto v_reusejp_1566_;
}
v_reusejp_1566_:
{
return v___x_1567_;
}
}
}
}
else
{
lean_object* v_a_1572_; lean_object* v___x_1574_; uint8_t v_isShared_1575_; uint8_t v_isSharedCheck_1579_; 
lean_del_object(v___x_1511_);
lean_dec(v_snd_1509_);
v_a_1572_ = lean_ctor_get(v___x_1559_, 0);
v_isSharedCheck_1579_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1579_ == 0)
{
v___x_1574_ = v___x_1559_;
v_isShared_1575_ = v_isSharedCheck_1579_;
goto v_resetjp_1573_;
}
else
{
lean_inc(v_a_1572_);
lean_dec(v___x_1559_);
v___x_1574_ = lean_box(0);
v_isShared_1575_ = v_isSharedCheck_1579_;
goto v_resetjp_1573_;
}
v_resetjp_1573_:
{
lean_object* v___x_1577_; 
if (v_isShared_1575_ == 0)
{
v___x_1577_ = v___x_1574_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1578_; 
v_reuseFailAlloc_1578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1578_, 0, v_a_1572_);
v___x_1577_ = v_reuseFailAlloc_1578_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
return v___x_1577_;
}
}
}
}
else
{
lean_object* v___x_1580_; lean_object* v___x_1582_; 
v___x_1580_ = lean_array_push(v_snd_1509_, v___x_1520_);
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 1, v___x_1580_);
lean_ctor_set(v___x_1511_, 0, v___x_1515_);
v___x_1582_ = v___x_1511_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1515_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v___x_1580_);
v___x_1582_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
v_as_x27_1501_ = v_tail_1506_;
v_b_1502_ = v___x_1582_;
goto _start;
}
}
}
v___jp_1585_:
{
lean_object* v___x_1586_; lean_object* v___x_1587_; uint8_t v___x_1588_; 
v___x_1586_ = lean_string_utf8_byte_size(v_stdout_1545_);
v___x_1587_ = lean_unsigned_to_nat(0u);
v___x_1588_ = lean_nat_dec_eq(v___x_1586_, v___x_1587_);
if (v___x_1588_ == 0)
{
lean_object* v___x_1589_; 
v___x_1589_ = lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0(v_stdout_1545_);
if (lean_obj_tag(v___x_1589_) == 0)
{
lean_dec_ref_known(v___x_1589_, 1);
goto v___jp_1547_;
}
else
{
lean_object* v_a_1590_; lean_object* v___x_1592_; uint8_t v_isShared_1593_; uint8_t v_isSharedCheck_1597_; 
lean_dec_ref(v___x_1520_);
lean_del_object(v___x_1511_);
lean_dec(v_snd_1509_);
lean_dec_ref(v_tmpDir_1498_);
v_a_1590_ = lean_ctor_get(v___x_1589_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v___x_1589_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1592_ = v___x_1589_;
v_isShared_1593_ = v_isSharedCheck_1597_;
goto v_resetjp_1591_;
}
else
{
lean_inc(v_a_1590_);
lean_dec(v___x_1589_);
v___x_1592_ = lean_box(0);
v_isShared_1593_ = v_isSharedCheck_1597_;
goto v_resetjp_1591_;
}
v_resetjp_1591_:
{
lean_object* v___x_1595_; 
if (v_isShared_1593_ == 0)
{
v___x_1595_ = v___x_1592_;
goto v_reusejp_1594_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v_a_1590_);
v___x_1595_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1594_;
}
v_reusejp_1594_:
{
return v___x_1595_;
}
}
}
}
else
{
lean_dec_ref(v_stdout_1545_);
goto v___jp_1547_;
}
}
}
}
}
else
{
lean_object* v_a_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1618_; 
lean_dec_ref(v___x_1520_);
lean_del_object(v___x_1511_);
lean_dec(v_snd_1509_);
lean_dec_ref(v_tmpDir_1498_);
v_a_1611_ = lean_ctor_get(v___x_1531_, 0);
v_isSharedCheck_1618_ = !lean_is_exclusive(v___x_1531_);
if (v_isSharedCheck_1618_ == 0)
{
v___x_1613_ = v___x_1531_;
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_a_1611_);
lean_dec(v___x_1531_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1616_; 
if (v_isShared_1614_ == 0)
{
v___x_1616_ = v___x_1613_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1617_; 
v_reuseFailAlloc_1617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1617_, 0, v_a_1611_);
v___x_1616_ = v_reuseFailAlloc_1617_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
return v___x_1616_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___boxed(lean_object* v_tmpDir_1621_, lean_object* v___y_1622_, lean_object* v_cli_1623_, lean_object* v_as_x27_1624_, lean_object* v_b_1625_, lean_object* v___y_1626_){
_start:
{
lean_object* v_res_1627_; 
v_res_1627_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg(v_tmpDir_1621_, v___y_1622_, v_cli_1623_, v_as_x27_1624_, v_b_1625_);
lean_dec(v_as_x27_1624_);
lean_dec_ref(v_cli_1623_);
lean_dec_ref(v___y_1622_);
return v_res_1627_;
}
}
static lean_object* _init_lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__11(void){
_start:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; 
v___x_1639_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__4));
v___x_1640_ = lean_unsigned_to_nat(4u);
v___x_1641_ = lean_mk_empty_array_with_capacity(v___x_1640_);
v___x_1642_ = lean_array_push(v___x_1641_, v___x_1639_);
return v___x_1642_;
}
}
static lean_object* _init_lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__16(void){
_start:
{
lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; 
v___x_1650_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__15));
v___x_1651_ = lean_unsigned_to_nat(2u);
v___x_1652_ = lean_mk_empty_array_with_capacity(v___x_1651_);
v___x_1653_ = lean_array_push(v___x_1652_, v___x_1650_);
return v___x_1653_;
}
}
static lean_object* _init_lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1(void){
_start:
{
uint32_t v___x_1655_; lean_object* v___x_1656_; 
v___x_1655_ = 0;
v___x_1656_ = lean_box_uint32(v___x_1655_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2(lean_object* v_cli_1657_, lean_object* v___x_1658_, lean_object* v_rustSrc_1659_, lean_object* v_tmpDir_1660_){
_start:
{
uint32_t v_exitCode_1663_; uint32_t v_exitCode_1693_; lean_object* v_stdout_1694_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v_cLinkArgs_1710_; uint32_t v_exitCode_1768_; lean_object* v___x_1803_; 
v___x_1707_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__2));
lean_inc_ref(v_tmpDir_1660_);
v___x_1708_ = l_System_FilePath_join(v_tmpDir_1660_, v___x_1707_);
v___x_1803_ = l_IO_FS_writeFile(v___x_1708_, v_rustSrc_1659_);
if (lean_obj_tag(v___x_1803_) == 0)
{
lean_object* v_cSources_1804_; lean_object* v_cOpt_1805_; uint8_t v_verbose_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___y_1810_; uint8_t v___x_1873_; 
lean_dec_ref_known(v___x_1803_, 1);
v_cSources_1804_ = lean_ctor_get(v_cli_1657_, 2);
v_cOpt_1805_ = lean_ctor_get(v_cli_1657_, 5);
v_verbose_1806_ = lean_ctor_get_uint8(v_cli_1657_, sizeof(void*)*7 + 4);
v___x_1807_ = lean_unsigned_to_nat(0u);
v___x_1808_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__12));
v___x_1873_ = l_List_isEmpty___redArg(v_cSources_1804_);
if (v___x_1873_ == 0)
{
lean_object* v___x_1874_; uint8_t v___x_1875_; 
v___x_1874_ = lean_array_get_size(v_cOpt_1805_);
v___x_1875_ = lean_nat_dec_eq(v___x_1874_, v___x_1807_);
if (v___x_1875_ == 0)
{
lean_inc_ref(v_cOpt_1805_);
v___y_1810_ = v_cOpt_1805_;
goto v___jp_1809_;
}
else
{
lean_object* v___x_1876_; 
v___x_1876_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseOptPair___closed__19));
v___y_1810_ = v___x_1876_;
goto v___jp_1809_;
}
}
else
{
lean_dec_ref(v_tmpDir_1660_);
v_cLinkArgs_1710_ = v___x_1808_;
goto v___jp_1709_;
}
v___jp_1809_:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; 
lean_inc(v_cSources_1804_);
v___x_1811_ = l_List_zipIdxTR___redArg(v_cSources_1804_, v___x_1807_);
v___x_1812_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__13));
lean_inc_ref(v_tmpDir_1660_);
v___x_1813_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg(v_tmpDir_1660_, v___y_1810_, v_cli_1657_, v___x_1811_, v___x_1812_);
lean_dec(v___x_1811_);
lean_dec_ref(v___y_1810_);
if (lean_obj_tag(v___x_1813_) == 0)
{
lean_object* v_a_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1864_; 
v_a_1814_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1864_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1864_ == 0)
{
v___x_1816_ = v___x_1813_;
v_isShared_1817_ = v_isSharedCheck_1864_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_a_1814_);
lean_dec(v___x_1813_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1864_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v_fst_1818_; 
v_fst_1818_ = lean_ctor_get(v_a_1814_, 0);
if (lean_obj_tag(v_fst_1818_) == 0)
{
lean_object* v_snd_1819_; lean_object* v___x_1820_; size_t v_sz_1821_; size_t v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; 
lean_del_object(v___x_1816_);
v_snd_1819_ = lean_ctor_get(v_a_1814_, 1);
lean_inc(v_snd_1819_);
lean_dec(v_a_1814_);
v___x_1820_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__14));
v_sz_1821_ = lean_array_size(v_snd_1819_);
v___x_1822_ = ((size_t)0ULL);
lean_inc_ref_n(v_tmpDir_1660_, 2);
v___x_1823_ = lp_abraxas___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_WimhofMain_0__compileNative_spec__2(v_tmpDir_1660_, v_sz_1821_, v___x_1822_, v_snd_1819_);
v___x_1824_ = l_System_FilePath_join(v_tmpDir_1660_, v___x_1820_);
v___x_1825_ = lean_obj_once(&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__16, &lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__16_once, _init_lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__16);
v___x_1826_ = lean_array_push(v___x_1825_, v___x_1824_);
v___x_1827_ = l_Array_append___redArg(v___x_1826_, v___x_1823_);
lean_dec_ref(v___x_1823_);
v___x_1828_ = lp_abraxas___private_WimhofMain_0__runAr(v___x_1827_, v_verbose_1806_);
if (lean_obj_tag(v___x_1828_) == 0)
{
lean_object* v_a_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1851_; 
v_a_1829_ = lean_ctor_get(v___x_1828_, 0);
v_isSharedCheck_1851_ = !lean_is_exclusive(v___x_1828_);
if (v_isSharedCheck_1851_ == 0)
{
v___x_1831_ = v___x_1828_;
v_isShared_1832_ = v_isSharedCheck_1851_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_a_1829_);
lean_dec(v___x_1828_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1851_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
if (lean_obj_tag(v_a_1829_) == 0)
{
lean_object* v___x_1833_; lean_object* v___x_1835_; 
lean_dec_ref(v___x_1708_);
lean_dec_ref(v_tmpDir_1660_);
lean_dec_ref(v___x_1658_);
lean_dec_ref(v_cli_1657_);
v___x_1833_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_1832_ == 0)
{
lean_ctor_set(v___x_1831_, 0, v___x_1833_);
v___x_1835_ = v___x_1831_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v___x_1833_);
v___x_1835_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
return v___x_1835_;
}
}
else
{
lean_object* v_val_1837_; uint32_t v_exitCode_1838_; lean_object* v_stderr_1839_; lean_object* v___x_1840_; uint8_t v___x_1841_; 
lean_del_object(v___x_1831_);
v_val_1837_ = lean_ctor_get(v_a_1829_, 0);
lean_inc(v_val_1837_);
lean_dec_ref_known(v_a_1829_, 1);
v_exitCode_1838_ = lean_ctor_get_uint32(v_val_1837_, sizeof(void*)*2);
v_stderr_1839_ = lean_ctor_get(v_val_1837_, 1);
lean_inc_ref(v_stderr_1839_);
lean_dec(v_val_1837_);
v___x_1840_ = lean_string_utf8_byte_size(v_stderr_1839_);
v___x_1841_ = lean_nat_dec_eq(v___x_1840_, v___x_1807_);
if (v___x_1841_ == 0)
{
lean_object* v___x_1842_; 
v___x_1842_ = l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(v_stderr_1839_);
if (lean_obj_tag(v___x_1842_) == 0)
{
lean_dec_ref_known(v___x_1842_, 1);
v_exitCode_1768_ = v_exitCode_1838_;
goto v___jp_1767_;
}
else
{
lean_object* v_a_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1850_; 
lean_dec_ref(v___x_1708_);
lean_dec_ref(v_tmpDir_1660_);
lean_dec_ref(v___x_1658_);
lean_dec_ref(v_cli_1657_);
v_a_1843_ = lean_ctor_get(v___x_1842_, 0);
v_isSharedCheck_1850_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1845_ = v___x_1842_;
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_a_1843_);
lean_dec(v___x_1842_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1848_; 
if (v_isShared_1846_ == 0)
{
v___x_1848_ = v___x_1845_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_a_1843_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
else
{
lean_dec_ref(v_stderr_1839_);
v_exitCode_1768_ = v_exitCode_1838_;
goto v___jp_1767_;
}
}
}
}
else
{
lean_object* v_a_1852_; lean_object* v___x_1854_; uint8_t v_isShared_1855_; uint8_t v_isSharedCheck_1859_; 
lean_dec_ref(v___x_1708_);
lean_dec_ref(v_tmpDir_1660_);
lean_dec_ref(v___x_1658_);
lean_dec_ref(v_cli_1657_);
v_a_1852_ = lean_ctor_get(v___x_1828_, 0);
v_isSharedCheck_1859_ = !lean_is_exclusive(v___x_1828_);
if (v_isSharedCheck_1859_ == 0)
{
v___x_1854_ = v___x_1828_;
v_isShared_1855_ = v_isSharedCheck_1859_;
goto v_resetjp_1853_;
}
else
{
lean_inc(v_a_1852_);
lean_dec(v___x_1828_);
v___x_1854_ = lean_box(0);
v_isShared_1855_ = v_isSharedCheck_1859_;
goto v_resetjp_1853_;
}
v_resetjp_1853_:
{
lean_object* v___x_1857_; 
if (v_isShared_1855_ == 0)
{
v___x_1857_ = v___x_1854_;
goto v_reusejp_1856_;
}
else
{
lean_object* v_reuseFailAlloc_1858_; 
v_reuseFailAlloc_1858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1858_, 0, v_a_1852_);
v___x_1857_ = v_reuseFailAlloc_1858_;
goto v_reusejp_1856_;
}
v_reusejp_1856_:
{
return v___x_1857_;
}
}
}
}
else
{
lean_object* v_val_1860_; lean_object* v___x_1862_; 
lean_inc_ref(v_fst_1818_);
lean_dec(v_a_1814_);
lean_dec_ref(v___x_1708_);
lean_dec_ref(v_tmpDir_1660_);
lean_dec_ref(v___x_1658_);
lean_dec_ref(v_cli_1657_);
v_val_1860_ = lean_ctor_get(v_fst_1818_, 0);
lean_inc(v_val_1860_);
lean_dec_ref_known(v_fst_1818_, 1);
if (v_isShared_1817_ == 0)
{
lean_ctor_set(v___x_1816_, 0, v_val_1860_);
v___x_1862_ = v___x_1816_;
goto v_reusejp_1861_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v_val_1860_);
v___x_1862_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1861_;
}
v_reusejp_1861_:
{
return v___x_1862_;
}
}
}
}
else
{
lean_object* v_a_1865_; lean_object* v___x_1867_; uint8_t v_isShared_1868_; uint8_t v_isSharedCheck_1872_; 
lean_dec_ref(v___x_1708_);
lean_dec_ref(v_tmpDir_1660_);
lean_dec_ref(v___x_1658_);
lean_dec_ref(v_cli_1657_);
v_a_1865_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1872_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1872_ == 0)
{
v___x_1867_ = v___x_1813_;
v_isShared_1868_ = v_isSharedCheck_1872_;
goto v_resetjp_1866_;
}
else
{
lean_inc(v_a_1865_);
lean_dec(v___x_1813_);
v___x_1867_ = lean_box(0);
v_isShared_1868_ = v_isSharedCheck_1872_;
goto v_resetjp_1866_;
}
v_resetjp_1866_:
{
lean_object* v___x_1870_; 
if (v_isShared_1868_ == 0)
{
v___x_1870_ = v___x_1867_;
goto v_reusejp_1869_;
}
else
{
lean_object* v_reuseFailAlloc_1871_; 
v_reuseFailAlloc_1871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1871_, 0, v_a_1865_);
v___x_1870_ = v_reuseFailAlloc_1871_;
goto v_reusejp_1869_;
}
v_reusejp_1869_:
{
return v___x_1870_;
}
}
}
}
}
else
{
lean_object* v_a_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; 
lean_dec_ref(v___x_1708_);
lean_dec_ref(v_tmpDir_1660_);
lean_dec_ref(v___x_1658_);
lean_dec_ref(v_cli_1657_);
v_a_1877_ = lean_ctor_get(v___x_1803_, 0);
lean_inc(v_a_1877_);
lean_dec_ref_known(v___x_1803_, 1);
v___x_1878_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__17));
v___x_1879_ = lean_io_error_to_string(v_a_1877_);
v___x_1880_ = lean_string_append(v___x_1878_, v___x_1879_);
lean_dec_ref(v___x_1879_);
v___x_1881_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1880_);
if (lean_obj_tag(v___x_1881_) == 0)
{
lean_object* v___x_1883_; uint8_t v_isShared_1884_; uint8_t v_isSharedCheck_1889_; 
v_isSharedCheck_1889_ = !lean_is_exclusive(v___x_1881_);
if (v_isSharedCheck_1889_ == 0)
{
lean_object* v_unused_1890_; 
v_unused_1890_ = lean_ctor_get(v___x_1881_, 0);
lean_dec(v_unused_1890_);
v___x_1883_ = v___x_1881_;
v_isShared_1884_ = v_isSharedCheck_1889_;
goto v_resetjp_1882_;
}
else
{
lean_dec(v___x_1881_);
v___x_1883_ = lean_box(0);
v_isShared_1884_ = v_isSharedCheck_1889_;
goto v_resetjp_1882_;
}
v_resetjp_1882_:
{
lean_object* v___x_1885_; lean_object* v___x_1887_; 
v___x_1885_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_1884_ == 0)
{
lean_ctor_set(v___x_1883_, 0, v___x_1885_);
v___x_1887_ = v___x_1883_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v___x_1885_);
v___x_1887_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
return v___x_1887_;
}
}
}
else
{
lean_object* v_a_1891_; lean_object* v___x_1893_; uint8_t v_isShared_1894_; uint8_t v_isSharedCheck_1898_; 
v_a_1891_ = lean_ctor_get(v___x_1881_, 0);
v_isSharedCheck_1898_ = !lean_is_exclusive(v___x_1881_);
if (v_isSharedCheck_1898_ == 0)
{
v___x_1893_ = v___x_1881_;
v_isShared_1894_ = v_isSharedCheck_1898_;
goto v_resetjp_1892_;
}
else
{
lean_inc(v_a_1891_);
lean_dec(v___x_1881_);
v___x_1893_ = lean_box(0);
v_isShared_1894_ = v_isSharedCheck_1898_;
goto v_resetjp_1892_;
}
v_resetjp_1892_:
{
lean_object* v___x_1896_; 
if (v_isShared_1894_ == 0)
{
v___x_1896_ = v___x_1893_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v_a_1891_);
v___x_1896_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
return v___x_1896_;
}
}
}
}
v___jp_1662_:
{
uint32_t v___x_1664_; uint8_t v___x_1665_; 
v___x_1664_ = 0;
v___x_1665_ = lean_uint32_dec_eq(v_exitCode_1663_, v___x_1664_);
if (v___x_1665_ == 0)
{
lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v___x_1666_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__0));
v___x_1667_ = lean_uint32_to_nat(v_exitCode_1663_);
v___x_1668_ = l_Nat_reprFast(v___x_1667_);
v___x_1669_ = lean_string_append(v___x_1666_, v___x_1668_);
lean_dec_ref(v___x_1668_);
v___x_1670_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__1));
v___x_1671_ = lean_string_append(v___x_1669_, v___x_1670_);
v___x_1672_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1671_);
if (lean_obj_tag(v___x_1672_) == 0)
{
lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1680_; 
v_isSharedCheck_1680_ = !lean_is_exclusive(v___x_1672_);
if (v_isSharedCheck_1680_ == 0)
{
lean_object* v_unused_1681_; 
v_unused_1681_ = lean_ctor_get(v___x_1672_, 0);
lean_dec(v_unused_1681_);
v___x_1674_ = v___x_1672_;
v_isShared_1675_ = v_isSharedCheck_1680_;
goto v_resetjp_1673_;
}
else
{
lean_dec(v___x_1672_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1680_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1676_; lean_object* v___x_1678_; 
v___x_1676_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1676_);
v___x_1678_ = v___x_1674_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v___x_1676_);
v___x_1678_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
return v___x_1678_;
}
}
}
else
{
lean_object* v_a_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1689_; 
v_a_1682_ = lean_ctor_get(v___x_1672_, 0);
v_isSharedCheck_1689_ = !lean_is_exclusive(v___x_1672_);
if (v_isSharedCheck_1689_ == 0)
{
v___x_1684_ = v___x_1672_;
v_isShared_1685_ = v_isSharedCheck_1689_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_a_1682_);
lean_dec(v___x_1672_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1689_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1687_; 
if (v_isShared_1685_ == 0)
{
v___x_1687_ = v___x_1684_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1688_; 
v_reuseFailAlloc_1688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1688_, 0, v_a_1682_);
v___x_1687_ = v_reuseFailAlloc_1688_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
return v___x_1687_;
}
}
}
}
else
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1690_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1;
v___x_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1691_, 0, v___x_1690_);
return v___x_1691_;
}
}
v___jp_1692_:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; uint8_t v___x_1697_; 
v___x_1695_ = lean_string_utf8_byte_size(v_stdout_1694_);
v___x_1696_ = lean_unsigned_to_nat(0u);
v___x_1697_ = lean_nat_dec_eq(v___x_1695_, v___x_1696_);
if (v___x_1697_ == 0)
{
lean_object* v___x_1698_; 
v___x_1698_ = lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0(v_stdout_1694_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_dec_ref_known(v___x_1698_, 1);
v_exitCode_1663_ = v_exitCode_1693_;
goto v___jp_1662_;
}
else
{
lean_object* v_a_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1706_; 
v_a_1699_ = lean_ctor_get(v___x_1698_, 0);
v_isSharedCheck_1706_ = !lean_is_exclusive(v___x_1698_);
if (v_isSharedCheck_1706_ == 0)
{
v___x_1701_ = v___x_1698_;
v_isShared_1702_ = v_isSharedCheck_1706_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_a_1699_);
lean_dec(v___x_1698_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1706_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v___x_1704_; 
if (v_isShared_1702_ == 0)
{
v___x_1704_ = v___x_1701_;
goto v_reusejp_1703_;
}
else
{
lean_object* v_reuseFailAlloc_1705_; 
v_reuseFailAlloc_1705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1705_, 0, v_a_1699_);
v___x_1704_ = v_reuseFailAlloc_1705_;
goto v_reusejp_1703_;
}
v_reusejp_1703_:
{
return v___x_1704_;
}
}
}
}
else
{
lean_dec_ref(v_stdout_1694_);
v_exitCode_1663_ = v_exitCode_1693_;
goto v___jp_1662_;
}
}
v___jp_1709_:
{
lean_object* v_linkArgs_1711_; uint8_t v_verbose_1712_; lean_object* v_rustcArgs_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; 
v_linkArgs_1711_ = lean_ctor_get(v_cli_1657_, 3);
lean_inc_ref(v_linkArgs_1711_);
v_verbose_1712_ = lean_ctor_get_uint8(v_cli_1657_, sizeof(void*)*7 + 4);
v_rustcArgs_1713_ = lean_ctor_get(v_cli_1657_, 6);
lean_inc_ref(v_rustcArgs_1713_);
lean_dec_ref(v_cli_1657_);
v___x_1714_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__38));
v___x_1715_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__3));
v___x_1716_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__4));
v___x_1717_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__5));
v___x_1718_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__6));
v___x_1719_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__7));
v___x_1720_ = lean_unsigned_to_nat(8u);
v___x_1721_ = lean_mk_empty_array_with_capacity(v___x_1720_);
v___x_1722_ = lean_array_push(v___x_1721_, v___x_1708_);
v___x_1723_ = lean_array_push(v___x_1722_, v___x_1714_);
v___x_1724_ = lean_array_push(v___x_1723_, v___x_1658_);
v___x_1725_ = lean_array_push(v___x_1724_, v___x_1715_);
v___x_1726_ = lean_array_push(v___x_1725_, v___x_1716_);
v___x_1727_ = lean_array_push(v___x_1726_, v___x_1717_);
v___x_1728_ = lean_array_push(v___x_1727_, v___x_1718_);
v___x_1729_ = lean_array_push(v___x_1728_, v___x_1719_);
v___x_1730_ = l_Array_append___redArg(v___x_1729_, v_cLinkArgs_1710_);
lean_dec_ref(v_cLinkArgs_1710_);
v___x_1731_ = l_Array_append___redArg(v___x_1730_, v_linkArgs_1711_);
lean_dec_ref(v_linkArgs_1711_);
v___x_1732_ = l_Array_append___redArg(v___x_1731_, v_rustcArgs_1713_);
lean_dec_ref(v_rustcArgs_1713_);
v___x_1733_ = lp_abraxas___private_WimhofMain_0__runRustc(v___x_1732_, v_verbose_1712_);
if (lean_obj_tag(v___x_1733_) == 0)
{
lean_object* v_a_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1758_; 
v_a_1734_ = lean_ctor_get(v___x_1733_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1733_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1736_ = v___x_1733_;
v_isShared_1737_ = v_isSharedCheck_1758_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_a_1734_);
lean_dec(v___x_1733_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1758_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
if (lean_obj_tag(v_a_1734_) == 0)
{
lean_object* v___x_1738_; lean_object* v___x_1740_; 
v___x_1738_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_1737_ == 0)
{
lean_ctor_set(v___x_1736_, 0, v___x_1738_);
v___x_1740_ = v___x_1736_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v___x_1738_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
}
}
else
{
lean_object* v_val_1742_; uint32_t v_exitCode_1743_; lean_object* v_stdout_1744_; lean_object* v_stderr_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; uint8_t v___x_1748_; 
lean_del_object(v___x_1736_);
v_val_1742_ = lean_ctor_get(v_a_1734_, 0);
lean_inc(v_val_1742_);
lean_dec_ref_known(v_a_1734_, 1);
v_exitCode_1743_ = lean_ctor_get_uint32(v_val_1742_, sizeof(void*)*2);
v_stdout_1744_ = lean_ctor_get(v_val_1742_, 0);
lean_inc_ref(v_stdout_1744_);
v_stderr_1745_ = lean_ctor_get(v_val_1742_, 1);
lean_inc_ref(v_stderr_1745_);
lean_dec(v_val_1742_);
v___x_1746_ = lean_string_utf8_byte_size(v_stderr_1745_);
v___x_1747_ = lean_unsigned_to_nat(0u);
v___x_1748_ = lean_nat_dec_eq(v___x_1746_, v___x_1747_);
if (v___x_1748_ == 0)
{
lean_object* v___x_1749_; 
v___x_1749_ = l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(v_stderr_1745_);
if (lean_obj_tag(v___x_1749_) == 0)
{
lean_dec_ref_known(v___x_1749_, 1);
v_exitCode_1693_ = v_exitCode_1743_;
v_stdout_1694_ = v_stdout_1744_;
goto v___jp_1692_;
}
else
{
lean_object* v_a_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1757_; 
lean_dec_ref(v_stdout_1744_);
v_a_1750_ = lean_ctor_get(v___x_1749_, 0);
v_isSharedCheck_1757_ = !lean_is_exclusive(v___x_1749_);
if (v_isSharedCheck_1757_ == 0)
{
v___x_1752_ = v___x_1749_;
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_a_1750_);
lean_dec(v___x_1749_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
lean_object* v___x_1755_; 
if (v_isShared_1753_ == 0)
{
v___x_1755_ = v___x_1752_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v_a_1750_);
v___x_1755_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
return v___x_1755_;
}
}
}
}
else
{
lean_dec_ref(v_stderr_1745_);
v_exitCode_1693_ = v_exitCode_1743_;
v_stdout_1694_ = v_stdout_1744_;
goto v___jp_1692_;
}
}
}
}
else
{
lean_object* v_a_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1766_; 
v_a_1759_ = lean_ctor_get(v___x_1733_, 0);
v_isSharedCheck_1766_ = !lean_is_exclusive(v___x_1733_);
if (v_isSharedCheck_1766_ == 0)
{
v___x_1761_ = v___x_1733_;
v_isShared_1762_ = v_isSharedCheck_1766_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_a_1759_);
lean_dec(v___x_1733_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1766_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1764_; 
if (v_isShared_1762_ == 0)
{
v___x_1764_ = v___x_1761_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v_a_1759_);
v___x_1764_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
return v___x_1764_;
}
}
}
}
v___jp_1767_:
{
uint32_t v___x_1769_; uint8_t v___x_1770_; 
v___x_1769_ = 0;
v___x_1770_ = lean_uint32_dec_eq(v_exitCode_1768_, v___x_1769_);
if (v___x_1770_ == 0)
{
lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
lean_dec_ref(v___x_1708_);
lean_dec_ref(v_tmpDir_1660_);
lean_dec_ref(v___x_1658_);
lean_dec_ref(v_cli_1657_);
v___x_1771_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__8));
v___x_1772_ = lean_uint32_to_nat(v_exitCode_1768_);
v___x_1773_ = l_Nat_reprFast(v___x_1772_);
v___x_1774_ = lean_string_append(v___x_1771_, v___x_1773_);
lean_dec_ref(v___x_1773_);
v___x_1775_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__4));
v___x_1776_ = lean_string_append(v___x_1774_, v___x_1775_);
v___x_1777_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_1776_);
if (lean_obj_tag(v___x_1777_) == 0)
{
lean_object* v___x_1779_; uint8_t v_isShared_1780_; uint8_t v_isSharedCheck_1785_; 
v_isSharedCheck_1785_ = !lean_is_exclusive(v___x_1777_);
if (v_isSharedCheck_1785_ == 0)
{
lean_object* v_unused_1786_; 
v_unused_1786_ = lean_ctor_get(v___x_1777_, 0);
lean_dec(v_unused_1786_);
v___x_1779_ = v___x_1777_;
v_isShared_1780_ = v_isSharedCheck_1785_;
goto v_resetjp_1778_;
}
else
{
lean_dec(v___x_1777_);
v___x_1779_ = lean_box(0);
v_isShared_1780_ = v_isSharedCheck_1785_;
goto v_resetjp_1778_;
}
v_resetjp_1778_:
{
lean_object* v___x_1781_; lean_object* v___x_1783_; 
v___x_1781_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_1780_ == 0)
{
lean_ctor_set(v___x_1779_, 0, v___x_1781_);
v___x_1783_ = v___x_1779_;
goto v_reusejp_1782_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v___x_1781_);
v___x_1783_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1782_;
}
v_reusejp_1782_:
{
return v___x_1783_;
}
}
}
else
{
lean_object* v_a_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1794_; 
v_a_1787_ = lean_ctor_get(v___x_1777_, 0);
v_isSharedCheck_1794_ = !lean_is_exclusive(v___x_1777_);
if (v_isSharedCheck_1794_ == 0)
{
v___x_1789_ = v___x_1777_;
v_isShared_1790_ = v_isSharedCheck_1794_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_a_1787_);
lean_dec(v___x_1777_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1794_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
lean_object* v___x_1792_; 
if (v_isShared_1790_ == 0)
{
v___x_1792_ = v___x_1789_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1793_; 
v_reuseFailAlloc_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1793_, 0, v_a_1787_);
v___x_1792_ = v_reuseFailAlloc_1793_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
return v___x_1792_;
}
}
}
}
else
{
lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1795_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__9));
v___x_1796_ = lean_string_append(v___x_1795_, v_tmpDir_1660_);
lean_dec_ref(v_tmpDir_1660_);
v___x_1797_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__42));
v___x_1798_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__10));
v___x_1799_ = lean_obj_once(&lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__11, &lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__11_once, _init_lp_abraxas___private_WimhofMain_0__compileNative___lam__2___closed__11);
v___x_1800_ = lean_array_push(v___x_1799_, v___x_1796_);
v___x_1801_ = lean_array_push(v___x_1800_, v___x_1797_);
v___x_1802_ = lean_array_push(v___x_1801_, v___x_1798_);
v_cLinkArgs_1710_ = v___x_1802_;
goto v___jp_1709_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed(lean_object* v_cli_1899_, lean_object* v___x_1900_, lean_object* v_rustSrc_1901_, lean_object* v_tmpDir_1902_, lean_object* v___y_1903_){
_start:
{
lean_object* v_res_1904_; 
v_res_1904_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__2(v_cli_1899_, v___x_1900_, v_rustSrc_1901_, v_tmpDir_1902_);
lean_dec_ref(v_rustSrc_1901_);
return v_res_1904_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__3(uint32_t v___x_1905_, lean_object* v_____r_1906_){
_start:
{
lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; 
v___x_1908_ = lean_box_uint32(v___x_1905_);
v___x_1909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1908_);
v___x_1910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1910_, 0, v___x_1909_);
return v___x_1910_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___lam__3___boxed(lean_object* v___x_1911_, lean_object* v_____r_1912_, lean_object* v___y_1913_){
_start:
{
uint32_t v___x_13718__boxed_1914_; lean_object* v_res_1915_; 
v___x_13718__boxed_1914_ = lean_unbox_uint32(v___x_1911_);
lean_dec(v___x_1911_);
v_res_1915_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__3(v___x_13718__boxed_1914_, v_____r_1912_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative(lean_object* v_outPath_1924_, lean_object* v_rustSrc_1925_, lean_object* v_cli_1926_){
_start:
{
lean_object* v___y_1932_; lean_object* v___y_1933_; lean_object* v_a_1934_; lean_object* v___y_1963_; lean_object* v___y_1964_; lean_object* v___y_1965_; lean_object* v___y_1976_; lean_object* v___y_1977_; uint32_t v___y_1978_; lean_object* v___y_1979_; lean_object* v___x_2037_; 
lean_inc_ref(v_outPath_1924_);
v___x_2037_ = lp_abraxas___private_WimhofMain_0__guardNotInput(v_outPath_1924_, v_cli_1926_);
if (lean_obj_tag(v___x_2037_) == 0)
{
lean_object* v_a_2038_; lean_object* v___x_2040_; uint8_t v_isShared_2041_; uint8_t v_isSharedCheck_2080_; 
v_a_2038_ = lean_ctor_get(v___x_2037_, 0);
v_isSharedCheck_2080_ = !lean_is_exclusive(v___x_2037_);
if (v_isSharedCheck_2080_ == 0)
{
v___x_2040_ = v___x_2037_;
v_isShared_2041_ = v_isSharedCheck_2080_;
goto v_resetjp_2039_;
}
else
{
lean_inc(v_a_2038_);
lean_dec(v___x_2037_);
v___x_2040_ = lean_box(0);
v_isShared_2041_ = v_isSharedCheck_2080_;
goto v_resetjp_2039_;
}
v_resetjp_2039_:
{
lean_object* v___y_2043_; uint8_t v___x_2072_; 
v___x_2072_ = lean_unbox(v_a_2038_);
lean_dec(v_a_2038_);
if (v___x_2072_ == 0)
{
lean_object* v___x_2073_; lean_object* v___x_2075_; 
lean_dec_ref(v_cli_1926_);
lean_dec_ref(v_rustSrc_1925_);
lean_dec_ref(v_outPath_1924_);
v___x_2073_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2041_ == 0)
{
lean_ctor_set(v___x_2040_, 0, v___x_2073_);
v___x_2075_ = v___x_2040_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v___x_2073_);
v___x_2075_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
return v___x_2075_;
}
}
else
{
lean_object* v___x_2077_; 
lean_del_object(v___x_2040_);
lean_inc_ref(v_outPath_1924_);
v___x_2077_ = l_System_FilePath_parent(v_outPath_1924_);
if (lean_obj_tag(v___x_2077_) == 0)
{
lean_object* v___x_2078_; 
v___x_2078_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__0));
v___y_2043_ = v___x_2078_;
goto v___jp_2042_;
}
else
{
lean_object* v_val_2079_; 
v_val_2079_ = lean_ctor_get(v___x_2077_, 0);
lean_inc(v_val_2079_);
lean_dec_ref_known(v___x_2077_, 1);
v___y_2043_ = v_val_2079_;
goto v___jp_2042_;
}
}
v___jp_2042_:
{
uint8_t v___x_2044_; 
v___x_2044_ = l_System_FilePath_pathExists(v___y_2043_);
if (v___x_2044_ == 0)
{
lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; 
lean_dec_ref(v_cli_1926_);
lean_dec_ref(v_rustSrc_1925_);
lean_dec_ref(v_outPath_1924_);
v___x_2045_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__6));
v___x_2046_ = lean_string_append(v___x_2045_, v___y_2043_);
lean_dec_ref(v___y_2043_);
v___x_2047_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__7));
v___x_2048_ = lean_string_append(v___x_2046_, v___x_2047_);
v___x_2049_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2048_);
if (lean_obj_tag(v___x_2049_) == 0)
{
lean_object* v___x_2051_; uint8_t v_isShared_2052_; uint8_t v_isSharedCheck_2057_; 
v_isSharedCheck_2057_ = !lean_is_exclusive(v___x_2049_);
if (v_isSharedCheck_2057_ == 0)
{
lean_object* v_unused_2058_; 
v_unused_2058_ = lean_ctor_get(v___x_2049_, 0);
lean_dec(v_unused_2058_);
v___x_2051_ = v___x_2049_;
v_isShared_2052_ = v_isSharedCheck_2057_;
goto v_resetjp_2050_;
}
else
{
lean_dec(v___x_2049_);
v___x_2051_ = lean_box(0);
v_isShared_2052_ = v_isSharedCheck_2057_;
goto v_resetjp_2050_;
}
v_resetjp_2050_:
{
lean_object* v___x_2053_; lean_object* v___x_2055_; 
v___x_2053_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2052_ == 0)
{
lean_ctor_set(v___x_2051_, 0, v___x_2053_);
v___x_2055_ = v___x_2051_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2056_; 
v_reuseFailAlloc_2056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2056_, 0, v___x_2053_);
v___x_2055_ = v_reuseFailAlloc_2056_;
goto v_reusejp_2054_;
}
v_reusejp_2054_:
{
return v___x_2055_;
}
}
}
else
{
lean_object* v_a_2059_; lean_object* v___x_2061_; uint8_t v_isShared_2062_; uint8_t v_isSharedCheck_2066_; 
v_a_2059_ = lean_ctor_get(v___x_2049_, 0);
v_isSharedCheck_2066_ = !lean_is_exclusive(v___x_2049_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2061_ = v___x_2049_;
v_isShared_2062_ = v_isSharedCheck_2066_;
goto v_resetjp_2060_;
}
else
{
lean_inc(v_a_2059_);
lean_dec(v___x_2049_);
v___x_2061_ = lean_box(0);
v_isShared_2062_ = v_isSharedCheck_2066_;
goto v_resetjp_2060_;
}
v_resetjp_2060_:
{
lean_object* v___x_2064_; 
if (v_isShared_2062_ == 0)
{
v___x_2064_ = v___x_2061_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_a_2059_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
}
}
else
{
uint32_t v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; 
v___x_2067_ = lean_io_process_get_pid();
v___x_2068_ = lean_io_mono_ms_now();
lean_inc_ref(v_outPath_1924_);
v___x_2069_ = l_System_FilePath_fileName(v_outPath_1924_);
if (lean_obj_tag(v___x_2069_) == 0)
{
lean_object* v___x_2070_; 
v___x_2070_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__stripAbx___closed__2));
v___y_1976_ = v___x_2068_;
v___y_1977_ = v___y_2043_;
v___y_1978_ = v___x_2067_;
v___y_1979_ = v___x_2070_;
goto v___jp_1975_;
}
else
{
lean_object* v_val_2071_; 
v_val_2071_ = lean_ctor_get(v___x_2069_, 0);
lean_inc(v_val_2071_);
lean_dec_ref_known(v___x_2069_, 1);
v___y_1976_ = v___x_2068_;
v___y_1977_ = v___y_2043_;
v___y_1978_ = v___x_2067_;
v___y_1979_ = v_val_2071_;
goto v___jp_1975_;
}
}
}
}
}
else
{
lean_object* v_a_2081_; lean_object* v___x_2083_; uint8_t v_isShared_2084_; uint8_t v_isSharedCheck_2088_; 
lean_dec_ref(v_cli_1926_);
lean_dec_ref(v_rustSrc_1925_);
lean_dec_ref(v_outPath_1924_);
v_a_2081_ = lean_ctor_get(v___x_2037_, 0);
v_isSharedCheck_2088_ = !lean_is_exclusive(v___x_2037_);
if (v_isSharedCheck_2088_ == 0)
{
v___x_2083_ = v___x_2037_;
v_isShared_2084_ = v_isSharedCheck_2088_;
goto v_resetjp_2082_;
}
else
{
lean_inc(v_a_2081_);
lean_dec(v___x_2037_);
v___x_2083_ = lean_box(0);
v_isShared_2084_ = v_isSharedCheck_2088_;
goto v_resetjp_2082_;
}
v_resetjp_2082_:
{
lean_object* v___x_2086_; 
if (v_isShared_2084_ == 0)
{
v___x_2086_ = v___x_2083_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v_a_2081_);
v___x_2086_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
return v___x_2086_;
}
}
}
v___jp_1928_:
{
lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___x_1929_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
v___x_1930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1930_, 0, v___x_1929_);
return v___x_1930_;
}
v___jp_1931_:
{
lean_object* v___x_1935_; 
v___x_1935_ = lean_apply_1(v___y_1933_, lean_box(0));
if (lean_obj_tag(v___x_1935_) == 0)
{
lean_object* v_a_1936_; lean_object* v___x_1937_; 
v_a_1936_ = lean_ctor_get(v___x_1935_, 0);
lean_inc(v_a_1936_);
lean_dec_ref_known(v___x_1935_, 1);
v___x_1937_ = lean_apply_2(v___y_1932_, v_a_1936_, lean_box(0));
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1944_; 
v_isSharedCheck_1944_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1944_ == 0)
{
lean_object* v_unused_1945_; 
v_unused_1945_ = lean_ctor_get(v___x_1937_, 0);
lean_dec(v_unused_1945_);
v___x_1939_ = v___x_1937_;
v_isShared_1940_ = v_isSharedCheck_1944_;
goto v_resetjp_1938_;
}
else
{
lean_dec(v___x_1937_);
v___x_1939_ = lean_box(0);
v_isShared_1940_ = v_isSharedCheck_1944_;
goto v_resetjp_1938_;
}
v_resetjp_1938_:
{
lean_object* v___x_1942_; 
if (v_isShared_1940_ == 0)
{
lean_ctor_set_tag(v___x_1939_, 1);
lean_ctor_set(v___x_1939_, 0, v_a_1934_);
v___x_1942_ = v___x_1939_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v_a_1934_);
v___x_1942_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
return v___x_1942_;
}
}
}
else
{
lean_object* v_a_1946_; lean_object* v___x_1948_; uint8_t v_isShared_1949_; uint8_t v_isSharedCheck_1953_; 
lean_dec(v_a_1934_);
v_a_1946_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1953_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1953_ == 0)
{
v___x_1948_ = v___x_1937_;
v_isShared_1949_ = v_isSharedCheck_1953_;
goto v_resetjp_1947_;
}
else
{
lean_inc(v_a_1946_);
lean_dec(v___x_1937_);
v___x_1948_ = lean_box(0);
v_isShared_1949_ = v_isSharedCheck_1953_;
goto v_resetjp_1947_;
}
v_resetjp_1947_:
{
lean_object* v___x_1951_; 
if (v_isShared_1949_ == 0)
{
v___x_1951_ = v___x_1948_;
goto v_reusejp_1950_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v_a_1946_);
v___x_1951_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1950_;
}
v_reusejp_1950_:
{
return v___x_1951_;
}
}
}
}
else
{
lean_object* v_a_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1961_; 
lean_dec(v_a_1934_);
lean_dec_ref(v___y_1932_);
v_a_1954_ = lean_ctor_get(v___x_1935_, 0);
v_isSharedCheck_1961_ = !lean_is_exclusive(v___x_1935_);
if (v_isSharedCheck_1961_ == 0)
{
v___x_1956_ = v___x_1935_;
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_a_1954_);
lean_dec(v___x_1935_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1959_; 
if (v_isShared_1957_ == 0)
{
v___x_1959_ = v___x_1956_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v_a_1954_);
v___x_1959_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
return v___x_1959_;
}
}
}
}
v___jp_1962_:
{
lean_object* v_a_1966_; lean_object* v___x_1968_; uint8_t v_isShared_1969_; uint8_t v_isSharedCheck_1974_; 
lean_dec_ref(v___y_1964_);
lean_dec_ref(v___y_1963_);
v_a_1966_ = lean_ctor_get(v___y_1965_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v___y_1965_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1968_ = v___y_1965_;
v_isShared_1969_ = v_isSharedCheck_1974_;
goto v_resetjp_1967_;
}
else
{
lean_inc(v_a_1966_);
lean_dec(v___y_1965_);
v___x_1968_ = lean_box(0);
v_isShared_1969_ = v_isSharedCheck_1974_;
goto v_resetjp_1967_;
}
v_resetjp_1967_:
{
lean_object* v_a_1970_; lean_object* v___x_1972_; 
v_a_1970_ = lean_ctor_get(v_a_1966_, 0);
lean_inc(v_a_1970_);
lean_dec(v_a_1966_);
if (v_isShared_1969_ == 0)
{
lean_ctor_set(v___x_1968_, 0, v_a_1970_);
v___x_1972_ = v___x_1968_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v_a_1970_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
return v___x_1972_;
}
}
}
v___jp_1975_:
{
lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___f_1994_; lean_object* v___f_1995_; lean_object* v___f_1996_; lean_object* v___x_1997_; 
v___x_1980_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__0));
v___x_1981_ = lean_string_append(v___x_1980_, v___y_1979_);
lean_dec_ref(v___y_1979_);
v___x_1982_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__1));
v___x_1983_ = lean_string_append(v___x_1981_, v___x_1982_);
v___x_1984_ = lean_uint32_to_nat(v___y_1978_);
v___x_1985_ = l_Nat_reprFast(v___x_1984_);
v___x_1986_ = lean_string_append(v___x_1983_, v___x_1985_);
lean_dec_ref(v___x_1985_);
v___x_1987_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__parseArgs___closed__20));
v___x_1988_ = lean_string_append(v___x_1986_, v___x_1987_);
v___x_1989_ = l_Nat_reprFast(v___y_1976_);
v___x_1990_ = lean_string_append(v___x_1988_, v___x_1989_);
lean_dec_ref(v___x_1989_);
v___x_1991_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__2));
v___x_1992_ = lean_string_append(v___x_1990_, v___x_1991_);
v___x_1993_ = l_System_FilePath_join(v___y_1977_, v___x_1992_);
lean_inc_ref_n(v___x_1993_, 3);
v___f_1994_ = lean_alloc_closure((void*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1994_, 0, v___x_1993_);
v___f_1995_ = lean_alloc_closure((void*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1995_, 0, v___x_1993_);
lean_inc_ref(v_cli_1926_);
v___f_1996_ = lean_alloc_closure((void*)(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed), 5, 3);
lean_closure_set(v___f_1996_, 0, v_cli_1926_);
lean_closure_set(v___f_1996_, 1, v___x_1993_);
lean_closure_set(v___f_1996_, 2, v_rustSrc_1925_);
v___x_1997_ = lp_abraxas_IO_FS_withTempDir___at___00__private_WimhofMain_0__compileNative_spec__3___redArg(v___f_1996_);
if (lean_obj_tag(v___x_1997_) == 0)
{
lean_object* v_a_1998_; uint32_t v___x_1999_; uint32_t v___x_2000_; uint8_t v___x_2001_; 
v_a_1998_ = lean_ctor_get(v___x_1997_, 0);
lean_inc(v_a_1998_);
lean_dec_ref_known(v___x_1997_, 1);
v___x_1999_ = 0;
v___x_2000_ = lean_unbox_uint32(v_a_1998_);
v___x_2001_ = lean_uint32_dec_eq(v___x_2000_, v___x_1999_);
if (v___x_2001_ == 0)
{
lean_object* v___x_2002_; lean_object* v_a_2003_; uint8_t v___x_2004_; lean_object* v___x_2005_; 
lean_dec_ref(v_cli_1926_);
lean_dec_ref(v_outPath_1924_);
v___x_2002_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__0(v___x_1993_);
v_a_2003_ = lean_ctor_get(v___x_2002_, 0);
lean_inc(v_a_2003_);
lean_dec_ref(v___x_2002_);
v___x_2004_ = lean_unbox(v_a_2003_);
lean_dec(v_a_2003_);
v___x_2005_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__1(v___x_1993_, v___x_2004_);
lean_dec_ref(v___x_1993_);
if (lean_obj_tag(v___x_2005_) == 0)
{
lean_object* v___x_2007_; uint8_t v_isShared_2008_; uint8_t v_isSharedCheck_2012_; 
lean_dec_ref(v___f_1995_);
lean_dec_ref(v___f_1994_);
v_isSharedCheck_2012_ = !lean_is_exclusive(v___x_2005_);
if (v_isSharedCheck_2012_ == 0)
{
lean_object* v_unused_2013_; 
v_unused_2013_ = lean_ctor_get(v___x_2005_, 0);
lean_dec(v_unused_2013_);
v___x_2007_ = v___x_2005_;
v_isShared_2008_ = v_isSharedCheck_2012_;
goto v_resetjp_2006_;
}
else
{
lean_dec(v___x_2005_);
v___x_2007_ = lean_box(0);
v_isShared_2008_ = v_isSharedCheck_2012_;
goto v_resetjp_2006_;
}
v_resetjp_2006_:
{
lean_object* v___x_2010_; 
if (v_isShared_2008_ == 0)
{
lean_ctor_set(v___x_2007_, 0, v_a_1998_);
v___x_2010_ = v___x_2007_;
goto v_reusejp_2009_;
}
else
{
lean_object* v_reuseFailAlloc_2011_; 
v_reuseFailAlloc_2011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2011_, 0, v_a_1998_);
v___x_2010_ = v_reuseFailAlloc_2011_;
goto v_reusejp_2009_;
}
v_reusejp_2009_:
{
return v___x_2010_;
}
}
}
else
{
lean_object* v_a_2014_; 
lean_dec(v_a_1998_);
v_a_2014_ = lean_ctor_get(v___x_2005_, 0);
lean_inc(v_a_2014_);
lean_dec_ref_known(v___x_2005_, 1);
v___y_1932_ = v___f_1995_;
v___y_1933_ = v___f_1994_;
v_a_1934_ = v_a_2014_;
goto v___jp_1931_;
}
}
else
{
lean_object* v___x_2015_; 
lean_dec(v_a_1998_);
v___x_2015_ = lean_io_rename(v___x_1993_, v_outPath_1924_);
if (lean_obj_tag(v___x_2015_) == 0)
{
uint8_t v_verbose_2016_; 
lean_dec_ref_known(v___x_2015_, 1);
lean_dec_ref(v___x_1993_);
v_verbose_2016_ = lean_ctor_get_uint8(v_cli_1926_, sizeof(void*)*7 + 4);
lean_dec_ref(v_cli_1926_);
if (v_verbose_2016_ == 0)
{
lean_object* v___x_2017_; lean_object* v___x_2018_; 
lean_dec_ref(v_outPath_1924_);
v___x_2017_ = lean_box(0);
v___x_2018_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__3(v___x_1999_, v___x_2017_);
v___y_1963_ = v___f_1995_;
v___y_1964_ = v___f_1994_;
v___y_1965_ = v___x_2018_;
goto v___jp_1962_;
}
else
{
lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; 
v___x_2019_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__3));
v___x_2020_ = lean_string_append(v___x_2019_, v_outPath_1924_);
lean_dec_ref(v_outPath_1924_);
v___x_2021_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2020_);
if (lean_obj_tag(v___x_2021_) == 0)
{
lean_object* v_a_2022_; lean_object* v___x_2023_; 
v_a_2022_ = lean_ctor_get(v___x_2021_, 0);
lean_inc(v_a_2022_);
lean_dec_ref_known(v___x_2021_, 1);
v___x_2023_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__3(v___x_1999_, v_a_2022_);
v___y_1963_ = v___f_1995_;
v___y_1964_ = v___f_1994_;
v___y_1965_ = v___x_2023_;
goto v___jp_1962_;
}
else
{
lean_object* v_a_2024_; 
v_a_2024_ = lean_ctor_get(v___x_2021_, 0);
lean_inc(v_a_2024_);
lean_dec_ref_known(v___x_2021_, 1);
v___y_1932_ = v___f_1995_;
v___y_1933_ = v___f_1994_;
v_a_1934_ = v_a_2024_;
goto v___jp_1931_;
}
}
}
else
{
lean_object* v_a_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; 
lean_dec_ref(v_cli_1926_);
v_a_2025_ = lean_ctor_get(v___x_2015_, 0);
lean_inc(v_a_2025_);
lean_dec_ref_known(v___x_2015_, 1);
v___x_2026_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__4));
v___x_2027_ = lean_string_append(v___x_2026_, v_outPath_1924_);
lean_dec_ref(v_outPath_1924_);
v___x_2028_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__5));
v___x_2029_ = lean_string_append(v___x_2027_, v___x_2028_);
v___x_2030_ = lean_io_error_to_string(v_a_2025_);
v___x_2031_ = lean_string_append(v___x_2029_, v___x_2030_);
lean_dec_ref(v___x_2030_);
v___x_2032_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2031_);
if (lean_obj_tag(v___x_2032_) == 0)
{
uint8_t v___x_2033_; 
lean_dec_ref_known(v___x_2032_, 1);
lean_dec_ref(v___f_1995_);
lean_dec_ref(v___f_1994_);
v___x_2033_ = l_System_FilePath_pathExists(v___x_1993_);
if (v___x_2033_ == 0)
{
lean_dec_ref(v___x_1993_);
goto v___jp_1928_;
}
else
{
lean_object* v___x_2034_; 
v___x_2034_ = lean_io_remove_file(v___x_1993_);
lean_dec_ref(v___x_1993_);
lean_dec_ref(v___x_2034_);
goto v___jp_1928_;
}
}
else
{
lean_object* v_a_2035_; 
lean_dec_ref(v___x_1993_);
v_a_2035_ = lean_ctor_get(v___x_2032_, 0);
lean_inc(v_a_2035_);
lean_dec_ref_known(v___x_2032_, 1);
v___y_1932_ = v___f_1995_;
v___y_1933_ = v___f_1994_;
v_a_1934_ = v_a_2035_;
goto v___jp_1931_;
}
}
}
}
else
{
lean_object* v_a_2036_; 
lean_dec_ref(v___x_1993_);
lean_dec_ref(v_cli_1926_);
lean_dec_ref(v_outPath_1924_);
v_a_2036_ = lean_ctor_get(v___x_1997_, 0);
lean_inc(v_a_2036_);
lean_dec_ref_known(v___x_1997_, 1);
v___y_1932_ = v___f_1995_;
v___y_1933_ = v___f_1994_;
v_a_1934_ = v_a_2036_;
goto v___jp_1931_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_WimhofMain_0__compileNative___boxed(lean_object* v_outPath_2089_, lean_object* v_rustSrc_2090_, lean_object* v_cli_2091_, lean_object* v_a_2092_){
_start:
{
lean_object* v_res_2093_; 
v_res_2093_ = lp_abraxas___private_WimhofMain_0__compileNative(v_outPath_2089_, v_rustSrc_2090_, v_cli_2091_);
return v_res_2093_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1(lean_object* v_tmpDir_2094_, lean_object* v___y_2095_, lean_object* v_cli_2096_, lean_object* v_as_2097_, lean_object* v_as_x27_2098_, lean_object* v_b_2099_, lean_object* v_a_2100_){
_start:
{
lean_object* v___x_2102_; 
v___x_2102_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg(v_tmpDir_2094_, v___y_2095_, v_cli_2096_, v_as_x27_2098_, v_b_2099_);
return v___x_2102_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___boxed(lean_object* v_tmpDir_2103_, lean_object* v___y_2104_, lean_object* v_cli_2105_, lean_object* v_as_2106_, lean_object* v_as_x27_2107_, lean_object* v_b_2108_, lean_object* v_a_2109_, lean_object* v___y_2110_){
_start:
{
lean_object* v_res_2111_; 
v_res_2111_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1(v_tmpDir_2103_, v___y_2104_, v_cli_2105_, v_as_2106_, v_as_x27_2107_, v_b_2108_, v_a_2109_);
lean_dec(v_as_x27_2107_);
lean_dec(v_as_2106_);
lean_dec_ref(v_cli_2105_);
lean_dec_ref(v___y_2104_);
return v_res_2111_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0(lean_object* v_s_2112_){
_start:
{
uint32_t v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; 
v___x_2114_ = 10;
v___x_2115_ = lean_string_push(v_s_2112_, v___x_2114_);
v___x_2116_ = lp_abraxas_IO_print___at___00__private_WimhofMain_0__compileNative_spec__0(v___x_2115_);
return v___x_2116_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0___boxed(lean_object* v_s_2117_, lean_object* v_a_2118_){
_start:
{
lean_object* v_res_2119_; 
v_res_2119_ = lp_abraxas_IO_println___at___00main_spec__0(v_s_2117_);
return v_res_2119_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__1(void){
_start:
{
uint32_t v___x_2136_; lean_object* v___x_2137_; 
v___x_2136_ = 2;
v___x_2137_ = lean_box_uint32(v___x_2136_);
return v___x_2137_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__2(void){
_start:
{
uint32_t v___x_2138_; lean_object* v___x_2139_; 
v___x_2138_ = 4;
v___x_2139_ = lean_box_uint32(v___x_2138_);
return v___x_2139_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__3(void){
_start:
{
uint32_t v___x_2140_; lean_object* v___x_2141_; 
v___x_2140_ = 3;
v___x_2141_ = lean_box_uint32(v___x_2140_);
return v___x_2141_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_2142_){
_start:
{
lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2167_ = lean_unsigned_to_nat(0u);
v___x_2168_ = ((lean_object*)(lp_abraxas_main___closed__1));
v___x_2169_ = lp_abraxas___private_WimhofMain_0__parseArgs(v_args_2142_, v___x_2168_);
if (lean_obj_tag(v___x_2169_) == 0)
{
lean_object* v_a_2170_; 
v_a_2170_ = lean_ctor_get(v___x_2169_, 0);
lean_inc(v_a_2170_);
lean_dec_ref_known(v___x_2169_, 1);
switch(lean_obj_tag(v_a_2170_))
{
case 0:
{
lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2171_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__usage___closed__0));
v___x_2172_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_2171_);
if (lean_obj_tag(v___x_2172_) == 0)
{
lean_object* v___x_2174_; uint8_t v_isShared_2175_; uint8_t v_isSharedCheck_2180_; 
v_isSharedCheck_2180_ = !lean_is_exclusive(v___x_2172_);
if (v_isSharedCheck_2180_ == 0)
{
lean_object* v_unused_2181_; 
v_unused_2181_ = lean_ctor_get(v___x_2172_, 0);
lean_dec(v_unused_2181_);
v___x_2174_ = v___x_2172_;
v_isShared_2175_ = v_isSharedCheck_2180_;
goto v_resetjp_2173_;
}
else
{
lean_dec(v___x_2172_);
v___x_2174_ = lean_box(0);
v_isShared_2175_ = v_isSharedCheck_2180_;
goto v_resetjp_2173_;
}
v_resetjp_2173_:
{
lean_object* v___x_2176_; lean_object* v___x_2178_; 
v___x_2176_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1;
if (v_isShared_2175_ == 0)
{
lean_ctor_set(v___x_2174_, 0, v___x_2176_);
v___x_2178_ = v___x_2174_;
goto v_reusejp_2177_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v___x_2176_);
v___x_2178_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2177_;
}
v_reusejp_2177_:
{
return v___x_2178_;
}
}
}
else
{
lean_object* v_a_2182_; lean_object* v___x_2184_; uint8_t v_isShared_2185_; uint8_t v_isSharedCheck_2189_; 
v_a_2182_ = lean_ctor_get(v___x_2172_, 0);
v_isSharedCheck_2189_ = !lean_is_exclusive(v___x_2172_);
if (v_isSharedCheck_2189_ == 0)
{
v___x_2184_ = v___x_2172_;
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
else
{
lean_inc(v_a_2182_);
lean_dec(v___x_2172_);
v___x_2184_ = lean_box(0);
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
v_resetjp_2183_:
{
lean_object* v___x_2187_; 
if (v_isShared_2185_ == 0)
{
v___x_2187_ = v___x_2184_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2188_; 
v_reuseFailAlloc_2188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2188_, 0, v_a_2182_);
v___x_2187_ = v_reuseFailAlloc_2188_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
return v___x_2187_;
}
}
}
}
case 1:
{
lean_object* v___x_2190_; lean_object* v___x_2191_; 
v___x_2190_ = ((lean_object*)(lp_abraxas_main___closed__2));
v___x_2191_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_2190_);
if (lean_obj_tag(v___x_2191_) == 0)
{
lean_object* v___x_2193_; uint8_t v_isShared_2194_; uint8_t v_isSharedCheck_2199_; 
v_isSharedCheck_2199_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2199_ == 0)
{
lean_object* v_unused_2200_; 
v_unused_2200_ = lean_ctor_get(v___x_2191_, 0);
lean_dec(v_unused_2200_);
v___x_2193_ = v___x_2191_;
v_isShared_2194_ = v_isSharedCheck_2199_;
goto v_resetjp_2192_;
}
else
{
lean_dec(v___x_2191_);
v___x_2193_ = lean_box(0);
v_isShared_2194_ = v_isSharedCheck_2199_;
goto v_resetjp_2192_;
}
v_resetjp_2192_:
{
lean_object* v___x_2195_; lean_object* v___x_2197_; 
v___x_2195_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1;
if (v_isShared_2194_ == 0)
{
lean_ctor_set(v___x_2193_, 0, v___x_2195_);
v___x_2197_ = v___x_2193_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v___x_2195_);
v___x_2197_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
return v___x_2197_;
}
}
}
else
{
lean_object* v_a_2201_; lean_object* v___x_2203_; uint8_t v_isShared_2204_; uint8_t v_isSharedCheck_2208_; 
v_a_2201_ = lean_ctor_get(v___x_2191_, 0);
v_isSharedCheck_2208_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2208_ == 0)
{
v___x_2203_ = v___x_2191_;
v_isShared_2204_ = v_isSharedCheck_2208_;
goto v_resetjp_2202_;
}
else
{
lean_inc(v_a_2201_);
lean_dec(v___x_2191_);
v___x_2203_ = lean_box(0);
v_isShared_2204_ = v_isSharedCheck_2208_;
goto v_resetjp_2202_;
}
v_resetjp_2202_:
{
lean_object* v___x_2206_; 
if (v_isShared_2204_ == 0)
{
v___x_2206_ = v___x_2203_;
goto v_reusejp_2205_;
}
else
{
lean_object* v_reuseFailAlloc_2207_; 
v_reuseFailAlloc_2207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2207_, 0, v_a_2201_);
v___x_2206_ = v_reuseFailAlloc_2207_;
goto v_reusejp_2205_;
}
v_reusejp_2205_:
{
return v___x_2206_;
}
}
}
}
default: 
{
lean_object* v_s_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; 
v_s_2209_ = lean_ctor_get(v_a_2170_, 0);
lean_inc_ref(v_s_2209_);
lean_dec_ref_known(v_a_2170_, 1);
v___x_2210_ = ((lean_object*)(lp_abraxas_main___closed__3));
v___x_2211_ = lean_string_append(v___x_2210_, v_s_2209_);
lean_dec_ref(v_s_2209_);
v___x_2212_ = ((lean_object*)(lp_abraxas_main___closed__4));
v___x_2213_ = lean_string_append(v___x_2211_, v___x_2212_);
v___x_2214_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__usage___closed__0));
v___x_2215_ = lean_string_append(v___x_2213_, v___x_2214_);
v___x_2216_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2215_);
if (lean_obj_tag(v___x_2216_) == 0)
{
lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2224_; 
v_isSharedCheck_2224_ = !lean_is_exclusive(v___x_2216_);
if (v_isSharedCheck_2224_ == 0)
{
lean_object* v_unused_2225_; 
v_unused_2225_ = lean_ctor_get(v___x_2216_, 0);
lean_dec(v_unused_2225_);
v___x_2218_ = v___x_2216_;
v_isShared_2219_ = v_isSharedCheck_2224_;
goto v_resetjp_2217_;
}
else
{
lean_dec(v___x_2216_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2224_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v___x_2220_; lean_object* v___x_2222_; 
v___x_2220_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 0, v___x_2220_);
v___x_2222_ = v___x_2218_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v___x_2220_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
return v___x_2222_;
}
}
}
else
{
lean_object* v_a_2226_; lean_object* v___x_2228_; uint8_t v_isShared_2229_; uint8_t v_isSharedCheck_2233_; 
v_a_2226_ = lean_ctor_get(v___x_2216_, 0);
v_isSharedCheck_2233_ = !lean_is_exclusive(v___x_2216_);
if (v_isSharedCheck_2233_ == 0)
{
v___x_2228_ = v___x_2216_;
v_isShared_2229_ = v_isSharedCheck_2233_;
goto v_resetjp_2227_;
}
else
{
lean_inc(v_a_2226_);
lean_dec(v___x_2216_);
v___x_2228_ = lean_box(0);
v_isShared_2229_ = v_isSharedCheck_2233_;
goto v_resetjp_2227_;
}
v_resetjp_2227_:
{
lean_object* v___x_2231_; 
if (v_isShared_2229_ == 0)
{
v___x_2231_ = v___x_2228_;
goto v_reusejp_2230_;
}
else
{
lean_object* v_reuseFailAlloc_2232_; 
v_reuseFailAlloc_2232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2232_, 0, v_a_2226_);
v___x_2231_ = v_reuseFailAlloc_2232_;
goto v_reusejp_2230_;
}
v_reusejp_2230_:
{
return v___x_2231_;
}
}
}
}
}
}
else
{
lean_object* v_a_2234_; lean_object* v_input_2235_; lean_object* v_output_2236_; uint8_t v_outputSet_2237_; lean_object* v_cSources_2238_; uint8_t v_emitRustOnly_2239_; uint8_t v_checkOnly_2240_; uint8_t v_emitAst_2241_; uint8_t v_verbose_2242_; lean_object* v___y_2244_; lean_object* v___y_2245_; lean_object* v___y_2303_; uint8_t v___y_2430_; lean_object* v___x_2432_; uint8_t v___x_2433_; 
v_a_2234_ = lean_ctor_get(v___x_2169_, 0);
lean_inc(v_a_2234_);
lean_dec_ref_known(v___x_2169_, 1);
v_input_2235_ = lean_ctor_get(v_a_2234_, 0);
v_output_2236_ = lean_ctor_get(v_a_2234_, 1);
v_outputSet_2237_ = lean_ctor_get_uint8(v_a_2234_, sizeof(void*)*7);
v_cSources_2238_ = lean_ctor_get(v_a_2234_, 2);
v_emitRustOnly_2239_ = lean_ctor_get_uint8(v_a_2234_, sizeof(void*)*7 + 1);
v_checkOnly_2240_ = lean_ctor_get_uint8(v_a_2234_, sizeof(void*)*7 + 2);
v_emitAst_2241_ = lean_ctor_get_uint8(v_a_2234_, sizeof(void*)*7 + 3);
v_verbose_2242_ = lean_ctor_get_uint8(v_a_2234_, sizeof(void*)*7 + 4);
v___x_2432_ = lean_string_utf8_byte_size(v_input_2235_);
v___x_2433_ = lean_nat_dec_eq(v___x_2432_, v___x_2167_);
if (v___x_2433_ == 0)
{
if (v_checkOnly_2240_ == 0)
{
v___y_2430_ = v___x_2433_;
goto v___jp_2429_;
}
else
{
if (v_emitRustOnly_2239_ == 0)
{
v___y_2430_ = v_emitRustOnly_2239_;
goto v___jp_2429_;
}
else
{
lean_object* v___x_2434_; lean_object* v___x_2435_; 
lean_dec(v_a_2234_);
v___x_2434_ = ((lean_object*)(lp_abraxas_main___closed__10));
v___x_2435_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2434_);
if (lean_obj_tag(v___x_2435_) == 0)
{
lean_object* v___x_2437_; uint8_t v_isShared_2438_; uint8_t v_isSharedCheck_2443_; 
v_isSharedCheck_2443_ = !lean_is_exclusive(v___x_2435_);
if (v_isSharedCheck_2443_ == 0)
{
lean_object* v_unused_2444_; 
v_unused_2444_ = lean_ctor_get(v___x_2435_, 0);
lean_dec(v_unused_2444_);
v___x_2437_ = v___x_2435_;
v_isShared_2438_ = v_isSharedCheck_2443_;
goto v_resetjp_2436_;
}
else
{
lean_dec(v___x_2435_);
v___x_2437_ = lean_box(0);
v_isShared_2438_ = v_isSharedCheck_2443_;
goto v_resetjp_2436_;
}
v_resetjp_2436_:
{
lean_object* v___x_2439_; lean_object* v___x_2441_; 
v___x_2439_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2438_ == 0)
{
lean_ctor_set(v___x_2437_, 0, v___x_2439_);
v___x_2441_ = v___x_2437_;
goto v_reusejp_2440_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v___x_2439_);
v___x_2441_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2440_;
}
v_reusejp_2440_:
{
return v___x_2441_;
}
}
}
else
{
lean_object* v_a_2445_; lean_object* v___x_2447_; uint8_t v_isShared_2448_; uint8_t v_isSharedCheck_2452_; 
v_a_2445_ = lean_ctor_get(v___x_2435_, 0);
v_isSharedCheck_2452_ = !lean_is_exclusive(v___x_2435_);
if (v_isSharedCheck_2452_ == 0)
{
v___x_2447_ = v___x_2435_;
v_isShared_2448_ = v_isSharedCheck_2452_;
goto v_resetjp_2446_;
}
else
{
lean_inc(v_a_2445_);
lean_dec(v___x_2435_);
v___x_2447_ = lean_box(0);
v_isShared_2448_ = v_isSharedCheck_2452_;
goto v_resetjp_2446_;
}
v_resetjp_2446_:
{
lean_object* v___x_2450_; 
if (v_isShared_2448_ == 0)
{
v___x_2450_ = v___x_2447_;
goto v_reusejp_2449_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v_a_2445_);
v___x_2450_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2449_;
}
v_reusejp_2449_:
{
return v___x_2450_;
}
}
}
}
}
}
else
{
lean_object* v___x_2453_; lean_object* v___x_2454_; 
lean_dec(v_a_2234_);
v___x_2453_ = ((lean_object*)(lp_abraxas_main___closed__11));
v___x_2454_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2453_);
if (lean_obj_tag(v___x_2454_) == 0)
{
lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2462_; 
v_isSharedCheck_2462_ = !lean_is_exclusive(v___x_2454_);
if (v_isSharedCheck_2462_ == 0)
{
lean_object* v_unused_2463_; 
v_unused_2463_ = lean_ctor_get(v___x_2454_, 0);
lean_dec(v_unused_2463_);
v___x_2456_ = v___x_2454_;
v_isShared_2457_ = v_isSharedCheck_2462_;
goto v_resetjp_2455_;
}
else
{
lean_dec(v___x_2454_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2462_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2458_; lean_object* v___x_2460_; 
v___x_2458_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2457_ == 0)
{
lean_ctor_set(v___x_2456_, 0, v___x_2458_);
v___x_2460_ = v___x_2456_;
goto v_reusejp_2459_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v___x_2458_);
v___x_2460_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2459_;
}
v_reusejp_2459_:
{
return v___x_2460_;
}
}
}
else
{
lean_object* v_a_2464_; lean_object* v___x_2466_; uint8_t v_isShared_2467_; uint8_t v_isSharedCheck_2471_; 
v_a_2464_ = lean_ctor_get(v___x_2454_, 0);
v_isSharedCheck_2471_ = !lean_is_exclusive(v___x_2454_);
if (v_isSharedCheck_2471_ == 0)
{
v___x_2466_ = v___x_2454_;
v_isShared_2467_ = v_isSharedCheck_2471_;
goto v_resetjp_2465_;
}
else
{
lean_inc(v_a_2464_);
lean_dec(v___x_2454_);
v___x_2466_ = lean_box(0);
v_isShared_2467_ = v_isSharedCheck_2471_;
goto v_resetjp_2465_;
}
v_resetjp_2465_:
{
lean_object* v___x_2469_; 
if (v_isShared_2467_ == 0)
{
v___x_2469_ = v___x_2466_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v_a_2464_);
v___x_2469_ = v_reuseFailAlloc_2470_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
return v___x_2469_;
}
}
}
}
v___jp_2243_:
{
lean_object* v___x_2246_; 
lean_inc_ref(v___y_2245_);
v___x_2246_ = lp_abraxas___private_WimhofMain_0__guardNotInput(v___y_2245_, v_a_2234_);
lean_dec(v_a_2234_);
if (lean_obj_tag(v___x_2246_) == 0)
{
lean_object* v_a_2247_; lean_object* v___x_2249_; uint8_t v_isShared_2250_; uint8_t v_isSharedCheck_2293_; 
v_a_2247_ = lean_ctor_get(v___x_2246_, 0);
v_isSharedCheck_2293_ = !lean_is_exclusive(v___x_2246_);
if (v_isSharedCheck_2293_ == 0)
{
v___x_2249_ = v___x_2246_;
v_isShared_2250_ = v_isSharedCheck_2293_;
goto v_resetjp_2248_;
}
else
{
lean_inc(v_a_2247_);
lean_dec(v___x_2246_);
v___x_2249_ = lean_box(0);
v_isShared_2250_ = v_isSharedCheck_2293_;
goto v_resetjp_2248_;
}
v_resetjp_2248_:
{
uint8_t v___x_2251_; 
v___x_2251_ = lean_unbox(v_a_2247_);
lean_dec(v_a_2247_);
if (v___x_2251_ == 0)
{
lean_object* v___x_2252_; lean_object* v___x_2254_; 
lean_dec_ref(v___y_2245_);
lean_dec_ref(v___y_2244_);
v___x_2252_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2250_ == 0)
{
lean_ctor_set(v___x_2249_, 0, v___x_2252_);
v___x_2254_ = v___x_2249_;
goto v_reusejp_2253_;
}
else
{
lean_object* v_reuseFailAlloc_2255_; 
v_reuseFailAlloc_2255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2255_, 0, v___x_2252_);
v___x_2254_ = v_reuseFailAlloc_2255_;
goto v_reusejp_2253_;
}
v_reusejp_2253_:
{
return v___x_2254_;
}
}
else
{
lean_object* v___x_2256_; 
lean_del_object(v___x_2249_);
v___x_2256_ = l_IO_FS_writeFile(v___y_2245_, v___y_2244_);
lean_dec_ref(v___y_2244_);
if (lean_obj_tag(v___x_2256_) == 0)
{
lean_dec_ref_known(v___x_2256_, 1);
if (v_verbose_2242_ == 0)
{
lean_dec_ref(v___y_2245_);
goto v___jp_2144_;
}
else
{
lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2257_ = ((lean_object*)(lp_abraxas_main___closed__5));
v___x_2258_ = lean_string_append(v___x_2257_, v___y_2245_);
lean_dec_ref(v___y_2245_);
v___x_2259_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2258_);
if (lean_obj_tag(v___x_2259_) == 0)
{
lean_dec_ref_known(v___x_2259_, 1);
goto v___jp_2144_;
}
else
{
lean_object* v_a_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2267_; 
v_a_2260_ = lean_ctor_get(v___x_2259_, 0);
v_isSharedCheck_2267_ = !lean_is_exclusive(v___x_2259_);
if (v_isSharedCheck_2267_ == 0)
{
v___x_2262_ = v___x_2259_;
v_isShared_2263_ = v_isSharedCheck_2267_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_a_2260_);
lean_dec(v___x_2259_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2267_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v___x_2265_; 
if (v_isShared_2263_ == 0)
{
v___x_2265_ = v___x_2262_;
goto v_reusejp_2264_;
}
else
{
lean_object* v_reuseFailAlloc_2266_; 
v_reuseFailAlloc_2266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2266_, 0, v_a_2260_);
v___x_2265_ = v_reuseFailAlloc_2266_;
goto v_reusejp_2264_;
}
v_reusejp_2264_:
{
return v___x_2265_;
}
}
}
}
}
else
{
lean_object* v_a_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; 
v_a_2268_ = lean_ctor_get(v___x_2256_, 0);
lean_inc(v_a_2268_);
lean_dec_ref_known(v___x_2256_, 1);
v___x_2269_ = ((lean_object*)(lp_abraxas_main___closed__6));
v___x_2270_ = lean_string_append(v___x_2269_, v___y_2245_);
lean_dec_ref(v___y_2245_);
v___x_2271_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__5));
v___x_2272_ = lean_string_append(v___x_2270_, v___x_2271_);
v___x_2273_ = lean_io_error_to_string(v_a_2268_);
v___x_2274_ = lean_string_append(v___x_2272_, v___x_2273_);
lean_dec_ref(v___x_2273_);
v___x_2275_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2274_);
if (lean_obj_tag(v___x_2275_) == 0)
{
lean_object* v___x_2277_; uint8_t v_isShared_2278_; uint8_t v_isSharedCheck_2283_; 
v_isSharedCheck_2283_ = !lean_is_exclusive(v___x_2275_);
if (v_isSharedCheck_2283_ == 0)
{
lean_object* v_unused_2284_; 
v_unused_2284_ = lean_ctor_get(v___x_2275_, 0);
lean_dec(v_unused_2284_);
v___x_2277_ = v___x_2275_;
v_isShared_2278_ = v_isSharedCheck_2283_;
goto v_resetjp_2276_;
}
else
{
lean_dec(v___x_2275_);
v___x_2277_ = lean_box(0);
v_isShared_2278_ = v_isSharedCheck_2283_;
goto v_resetjp_2276_;
}
v_resetjp_2276_:
{
lean_object* v___x_2279_; lean_object* v___x_2281_; 
v___x_2279_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2278_ == 0)
{
lean_ctor_set(v___x_2277_, 0, v___x_2279_);
v___x_2281_ = v___x_2277_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2282_; 
v_reuseFailAlloc_2282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2282_, 0, v___x_2279_);
v___x_2281_ = v_reuseFailAlloc_2282_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
return v___x_2281_;
}
}
}
else
{
lean_object* v_a_2285_; lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2292_; 
v_a_2285_ = lean_ctor_get(v___x_2275_, 0);
v_isSharedCheck_2292_ = !lean_is_exclusive(v___x_2275_);
if (v_isSharedCheck_2292_ == 0)
{
v___x_2287_ = v___x_2275_;
v_isShared_2288_ = v_isSharedCheck_2292_;
goto v_resetjp_2286_;
}
else
{
lean_inc(v_a_2285_);
lean_dec(v___x_2275_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2292_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
lean_object* v___x_2290_; 
if (v_isShared_2288_ == 0)
{
v___x_2290_ = v___x_2287_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v_a_2285_);
v___x_2290_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
return v___x_2290_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2301_; 
lean_dec_ref(v___y_2245_);
lean_dec_ref(v___y_2244_);
v_a_2294_ = lean_ctor_get(v___x_2246_, 0);
v_isSharedCheck_2301_ = !lean_is_exclusive(v___x_2246_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2296_ = v___x_2246_;
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_a_2294_);
lean_dec(v___x_2246_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v___x_2299_; 
if (v_isShared_2297_ == 0)
{
v___x_2299_ = v___x_2296_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_a_2294_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
}
}
v___jp_2302_:
{
if (v_checkOnly_2240_ == 0)
{
lean_object* v___x_2304_; 
v___x_2304_ = lp_abraxas_Abraxas_emitProgram(v___y_2303_);
if (v_emitRustOnly_2239_ == 0)
{
if (v_outputSet_2237_ == 0)
{
lean_object* v___x_2305_; lean_object* v___x_2306_; 
lean_inc_ref(v_input_2235_);
v___x_2305_ = lp_abraxas___private_WimhofMain_0__stripAbx(v_input_2235_);
v___x_2306_ = lp_abraxas___private_WimhofMain_0__compileNative(v___x_2305_, v___x_2304_, v_a_2234_);
return v___x_2306_;
}
else
{
lean_object* v___x_2307_; 
lean_inc_ref(v_output_2236_);
v___x_2307_ = lp_abraxas___private_WimhofMain_0__compileNative(v_output_2236_, v___x_2304_, v_a_2234_);
return v___x_2307_;
}
}
else
{
if (v_outputSet_2237_ == 0)
{
lean_object* v___x_2308_; 
lean_inc_ref(v_input_2235_);
v___x_2308_ = lp_abraxas___private_WimhofMain_0__defaultRustOut(v_input_2235_);
v___y_2244_ = v___x_2304_;
v___y_2245_ = v___x_2308_;
goto v___jp_2243_;
}
else
{
lean_inc_ref(v_output_2236_);
v___y_2244_ = v___x_2304_;
v___y_2245_ = v_output_2236_;
goto v___jp_2243_;
}
}
}
else
{
lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; 
lean_inc_ref(v_input_2235_);
lean_dec_ref(v___y_2303_);
lean_dec(v_a_2234_);
v___x_2309_ = ((lean_object*)(lp_abraxas_main___closed__7));
v___x_2310_ = lean_string_append(v___x_2309_, v_input_2235_);
lean_dec_ref(v_input_2235_);
v___x_2311_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__runTool___closed__4));
v___x_2312_ = lean_string_append(v___x_2310_, v___x_2311_);
v___x_2313_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_2312_);
if (lean_obj_tag(v___x_2313_) == 0)
{
lean_object* v___x_2315_; uint8_t v_isShared_2316_; uint8_t v_isSharedCheck_2321_; 
v_isSharedCheck_2321_ = !lean_is_exclusive(v___x_2313_);
if (v_isSharedCheck_2321_ == 0)
{
lean_object* v_unused_2322_; 
v_unused_2322_ = lean_ctor_get(v___x_2313_, 0);
lean_dec(v_unused_2322_);
v___x_2315_ = v___x_2313_;
v_isShared_2316_ = v_isSharedCheck_2321_;
goto v_resetjp_2314_;
}
else
{
lean_dec(v___x_2313_);
v___x_2315_ = lean_box(0);
v_isShared_2316_ = v_isSharedCheck_2321_;
goto v_resetjp_2314_;
}
v_resetjp_2314_:
{
lean_object* v___x_2317_; lean_object* v___x_2319_; 
v___x_2317_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1;
if (v_isShared_2316_ == 0)
{
lean_ctor_set(v___x_2315_, 0, v___x_2317_);
v___x_2319_ = v___x_2315_;
goto v_reusejp_2318_;
}
else
{
lean_object* v_reuseFailAlloc_2320_; 
v_reuseFailAlloc_2320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2320_, 0, v___x_2317_);
v___x_2319_ = v_reuseFailAlloc_2320_;
goto v_reusejp_2318_;
}
v_reusejp_2318_:
{
return v___x_2319_;
}
}
}
else
{
lean_object* v_a_2323_; lean_object* v___x_2325_; uint8_t v_isShared_2326_; uint8_t v_isSharedCheck_2330_; 
v_a_2323_ = lean_ctor_get(v___x_2313_, 0);
v_isSharedCheck_2330_ = !lean_is_exclusive(v___x_2313_);
if (v_isSharedCheck_2330_ == 0)
{
v___x_2325_ = v___x_2313_;
v_isShared_2326_ = v_isSharedCheck_2330_;
goto v_resetjp_2324_;
}
else
{
lean_inc(v_a_2323_);
lean_dec(v___x_2313_);
v___x_2325_ = lean_box(0);
v_isShared_2326_ = v_isSharedCheck_2330_;
goto v_resetjp_2324_;
}
v_resetjp_2324_:
{
lean_object* v___x_2328_; 
if (v_isShared_2326_ == 0)
{
v___x_2328_ = v___x_2325_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v_a_2323_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
}
}
}
v___jp_2331_:
{
lean_object* v___x_2332_; 
v___x_2332_ = l_IO_FS_readFile(v_input_2235_);
if (lean_obj_tag(v___x_2332_) == 0)
{
lean_object* v_a_2333_; lean_object* v___x_2334_; 
v_a_2333_ = lean_ctor_get(v___x_2332_, 0);
lean_inc_n(v_a_2333_, 2);
lean_dec_ref_known(v___x_2332_, 1);
v___x_2334_ = lp_abraxas_Abraxas_parseProgram(v_a_2333_);
if (lean_obj_tag(v___x_2334_) == 0)
{
lean_object* v_a_2335_; lean_object* v___x_2336_; 
lean_inc_ref(v_input_2235_);
lean_dec(v_a_2234_);
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc_n(v_a_2335_, 2);
lean_dec_ref_known(v___x_2334_, 1);
v___x_2336_ = lp_abraxas___private_WimhofMain_0__report(v_input_2235_, v_a_2333_, v_a_2335_);
if (lean_obj_tag(v___x_2336_) == 0)
{
lean_object* v___x_2338_; uint8_t v_isShared_2339_; uint8_t v_isSharedCheck_2351_; 
v_isSharedCheck_2351_ = !lean_is_exclusive(v___x_2336_);
if (v_isSharedCheck_2351_ == 0)
{
lean_object* v_unused_2352_; 
v_unused_2352_ = lean_ctor_get(v___x_2336_, 0);
lean_dec(v_unused_2352_);
v___x_2338_ = v___x_2336_;
v_isShared_2339_ = v_isSharedCheck_2351_;
goto v_resetjp_2337_;
}
else
{
lean_dec(v___x_2336_);
v___x_2338_ = lean_box(0);
v_isShared_2339_ = v_isSharedCheck_2351_;
goto v_resetjp_2337_;
}
v_resetjp_2337_:
{
lean_object* v_code_2340_; lean_object* v___x_2341_; uint8_t v___x_2342_; 
v_code_2340_ = lean_ctor_get(v_a_2335_, 0);
lean_inc_ref(v_code_2340_);
lean_dec(v_a_2335_);
v___x_2341_ = ((lean_object*)(lp_abraxas_main___closed__8));
v___x_2342_ = lean_string_dec_eq(v_code_2340_, v___x_2341_);
lean_dec_ref(v_code_2340_);
if (v___x_2342_ == 0)
{
lean_object* v___x_2343_; lean_object* v___x_2345_; 
v___x_2343_ = lp_abraxas_main___boxed__const__1;
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 0, v___x_2343_);
v___x_2345_ = v___x_2338_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2346_; 
v_reuseFailAlloc_2346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2346_, 0, v___x_2343_);
v___x_2345_ = v_reuseFailAlloc_2346_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
return v___x_2345_;
}
}
else
{
lean_object* v___x_2347_; lean_object* v___x_2349_; 
v___x_2347_ = lp_abraxas_main___boxed__const__2;
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 0, v___x_2347_);
v___x_2349_ = v___x_2338_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v___x_2347_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
return v___x_2349_;
}
}
}
}
else
{
lean_object* v_a_2353_; lean_object* v___x_2355_; uint8_t v_isShared_2356_; uint8_t v_isSharedCheck_2360_; 
lean_dec(v_a_2335_);
v_a_2353_ = lean_ctor_get(v___x_2336_, 0);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_2336_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2355_ = v___x_2336_;
v_isShared_2356_ = v_isSharedCheck_2360_;
goto v_resetjp_2354_;
}
else
{
lean_inc(v_a_2353_);
lean_dec(v___x_2336_);
v___x_2355_ = lean_box(0);
v_isShared_2356_ = v_isSharedCheck_2360_;
goto v_resetjp_2354_;
}
v_resetjp_2354_:
{
lean_object* v___x_2358_; 
if (v_isShared_2356_ == 0)
{
v___x_2358_ = v___x_2355_;
goto v_reusejp_2357_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v_a_2353_);
v___x_2358_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2357_;
}
v_reusejp_2357_:
{
return v___x_2358_;
}
}
}
}
else
{
lean_object* v_a_2361_; lean_object* v___x_2362_; 
v_a_2361_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_a_2361_);
lean_dec_ref_known(v___x_2334_, 1);
v___x_2362_ = lp_abraxas_Abraxas_checkProgram(v_a_2361_);
if (lean_obj_tag(v___x_2362_) == 0)
{
lean_object* v_a_2363_; lean_object* v___x_2364_; 
lean_inc_ref(v_input_2235_);
lean_dec(v_a_2234_);
v_a_2363_ = lean_ctor_get(v___x_2362_, 0);
lean_inc_n(v_a_2363_, 2);
lean_dec_ref_known(v___x_2362_, 1);
v___x_2364_ = lp_abraxas___private_WimhofMain_0__report(v_input_2235_, v_a_2333_, v_a_2363_);
if (lean_obj_tag(v___x_2364_) == 0)
{
lean_object* v___x_2366_; uint8_t v_isShared_2367_; uint8_t v_isSharedCheck_2379_; 
v_isSharedCheck_2379_ = !lean_is_exclusive(v___x_2364_);
if (v_isSharedCheck_2379_ == 0)
{
lean_object* v_unused_2380_; 
v_unused_2380_ = lean_ctor_get(v___x_2364_, 0);
lean_dec(v_unused_2380_);
v___x_2366_ = v___x_2364_;
v_isShared_2367_ = v_isSharedCheck_2379_;
goto v_resetjp_2365_;
}
else
{
lean_dec(v___x_2364_);
v___x_2366_ = lean_box(0);
v_isShared_2367_ = v_isSharedCheck_2379_;
goto v_resetjp_2365_;
}
v_resetjp_2365_:
{
lean_object* v_code_2368_; lean_object* v___x_2369_; uint8_t v___x_2370_; 
v_code_2368_ = lean_ctor_get(v_a_2363_, 0);
lean_inc_ref(v_code_2368_);
lean_dec(v_a_2363_);
v___x_2369_ = ((lean_object*)(lp_abraxas_main___closed__8));
v___x_2370_ = lean_string_dec_eq(v_code_2368_, v___x_2369_);
lean_dec_ref(v_code_2368_);
if (v___x_2370_ == 0)
{
lean_object* v___x_2371_; lean_object* v___x_2373_; 
v___x_2371_ = lp_abraxas_main___boxed__const__3;
if (v_isShared_2367_ == 0)
{
lean_ctor_set(v___x_2366_, 0, v___x_2371_);
v___x_2373_ = v___x_2366_;
goto v_reusejp_2372_;
}
else
{
lean_object* v_reuseFailAlloc_2374_; 
v_reuseFailAlloc_2374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2374_, 0, v___x_2371_);
v___x_2373_ = v_reuseFailAlloc_2374_;
goto v_reusejp_2372_;
}
v_reusejp_2372_:
{
return v___x_2373_;
}
}
else
{
lean_object* v___x_2375_; lean_object* v___x_2377_; 
v___x_2375_ = lp_abraxas_main___boxed__const__2;
if (v_isShared_2367_ == 0)
{
lean_ctor_set(v___x_2366_, 0, v___x_2375_);
v___x_2377_ = v___x_2366_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2378_; 
v_reuseFailAlloc_2378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2378_, 0, v___x_2375_);
v___x_2377_ = v_reuseFailAlloc_2378_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
return v___x_2377_;
}
}
}
}
else
{
lean_object* v_a_2381_; lean_object* v___x_2383_; uint8_t v_isShared_2384_; uint8_t v_isSharedCheck_2388_; 
lean_dec(v_a_2363_);
v_a_2381_ = lean_ctor_get(v___x_2364_, 0);
v_isSharedCheck_2388_ = !lean_is_exclusive(v___x_2364_);
if (v_isSharedCheck_2388_ == 0)
{
v___x_2383_ = v___x_2364_;
v_isShared_2384_ = v_isSharedCheck_2388_;
goto v_resetjp_2382_;
}
else
{
lean_inc(v_a_2381_);
lean_dec(v___x_2364_);
v___x_2383_ = lean_box(0);
v_isShared_2384_ = v_isSharedCheck_2388_;
goto v_resetjp_2382_;
}
v_resetjp_2382_:
{
lean_object* v___x_2386_; 
if (v_isShared_2384_ == 0)
{
v___x_2386_ = v___x_2383_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v_a_2381_);
v___x_2386_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
return v___x_2386_;
}
}
}
}
else
{
lean_dec(v_a_2333_);
if (v_emitAst_2241_ == 0)
{
lean_object* v_a_2389_; 
v_a_2389_ = lean_ctor_get(v___x_2362_, 0);
lean_inc(v_a_2389_);
lean_dec_ref_known(v___x_2362_, 1);
v___y_2303_ = v_a_2389_;
goto v___jp_2302_;
}
else
{
lean_object* v_a_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; 
v_a_2390_ = lean_ctor_get(v___x_2362_, 0);
lean_inc_n(v_a_2390_, 2);
lean_dec_ref_known(v___x_2362_, 1);
v___x_2391_ = lp_abraxas_Abraxas_instReprProgram_repr___redArg(v_a_2390_);
v___x_2392_ = lean_unsigned_to_nat(120u);
v___x_2393_ = l_Std_Format_pretty(v___x_2391_, v___x_2392_, v___x_2167_, v___x_2167_);
v___x_2394_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_2393_);
if (lean_obj_tag(v___x_2394_) == 0)
{
lean_dec_ref_known(v___x_2394_, 1);
v___y_2303_ = v_a_2390_;
goto v___jp_2302_;
}
else
{
lean_object* v_a_2395_; lean_object* v___x_2397_; uint8_t v_isShared_2398_; uint8_t v_isSharedCheck_2402_; 
lean_dec(v_a_2390_);
lean_dec(v_a_2234_);
v_a_2395_ = lean_ctor_get(v___x_2394_, 0);
v_isSharedCheck_2402_ = !lean_is_exclusive(v___x_2394_);
if (v_isSharedCheck_2402_ == 0)
{
v___x_2397_ = v___x_2394_;
v_isShared_2398_ = v_isSharedCheck_2402_;
goto v_resetjp_2396_;
}
else
{
lean_inc(v_a_2395_);
lean_dec(v___x_2394_);
v___x_2397_ = lean_box(0);
v_isShared_2398_ = v_isSharedCheck_2402_;
goto v_resetjp_2396_;
}
v_resetjp_2396_:
{
lean_object* v___x_2400_; 
if (v_isShared_2398_ == 0)
{
v___x_2400_ = v___x_2397_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_a_2395_);
v___x_2400_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
return v___x_2400_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; 
lean_inc_ref(v_input_2235_);
lean_dec(v_a_2234_);
v_a_2403_ = lean_ctor_get(v___x_2332_, 0);
lean_inc(v_a_2403_);
lean_dec_ref_known(v___x_2332_, 1);
v___x_2404_ = ((lean_object*)(lp_abraxas_main___closed__9));
v___x_2405_ = lean_string_append(v___x_2404_, v_input_2235_);
lean_dec_ref(v_input_2235_);
v___x_2406_ = ((lean_object*)(lp_abraxas___private_WimhofMain_0__compileNative___closed__5));
v___x_2407_ = lean_string_append(v___x_2405_, v___x_2406_);
v___x_2408_ = lean_io_error_to_string(v_a_2403_);
v___x_2409_ = lean_string_append(v___x_2407_, v___x_2408_);
lean_dec_ref(v___x_2408_);
v___x_2410_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2409_);
if (lean_obj_tag(v___x_2410_) == 0)
{
lean_object* v___x_2412_; uint8_t v_isShared_2413_; uint8_t v_isSharedCheck_2418_; 
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2410_);
if (v_isSharedCheck_2418_ == 0)
{
lean_object* v_unused_2419_; 
v_unused_2419_ = lean_ctor_get(v___x_2410_, 0);
lean_dec(v_unused_2419_);
v___x_2412_ = v___x_2410_;
v_isShared_2413_ = v_isSharedCheck_2418_;
goto v_resetjp_2411_;
}
else
{
lean_dec(v___x_2410_);
v___x_2412_ = lean_box(0);
v_isShared_2413_ = v_isSharedCheck_2418_;
goto v_resetjp_2411_;
}
v_resetjp_2411_:
{
lean_object* v___x_2414_; lean_object* v___x_2416_; 
v___x_2414_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2413_ == 0)
{
lean_ctor_set(v___x_2412_, 0, v___x_2414_);
v___x_2416_ = v___x_2412_;
goto v_reusejp_2415_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v___x_2414_);
v___x_2416_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2415_;
}
v_reusejp_2415_:
{
return v___x_2416_;
}
}
}
else
{
lean_object* v_a_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2427_; 
v_a_2420_ = lean_ctor_get(v___x_2410_, 0);
v_isSharedCheck_2427_ = !lean_is_exclusive(v___x_2410_);
if (v_isSharedCheck_2427_ == 0)
{
v___x_2422_ = v___x_2410_;
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_a_2420_);
lean_dec(v___x_2410_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2425_; 
if (v_isShared_2423_ == 0)
{
v___x_2425_ = v___x_2422_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_a_2420_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
return v___x_2425_;
}
}
}
}
}
v___jp_2428_:
{
if (v_checkOnly_2240_ == 0)
{
if (v_emitRustOnly_2239_ == 0)
{
goto v___jp_2331_;
}
else
{
lean_dec(v_a_2234_);
goto v___jp_2147_;
}
}
else
{
lean_dec(v_a_2234_);
goto v___jp_2147_;
}
}
v___jp_2429_:
{
uint8_t v___x_2431_; 
v___x_2431_ = l_List_isEmpty___redArg(v_cSources_2238_);
if (v___x_2431_ == 0)
{
goto v___jp_2428_;
}
else
{
if (v___y_2430_ == 0)
{
goto v___jp_2331_;
}
else
{
goto v___jp_2428_;
}
}
}
}
v___jp_2144_:
{
lean_object* v___x_2145_; lean_object* v___x_2146_; 
v___x_2145_ = lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1;
v___x_2146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2145_);
return v___x_2146_;
}
v___jp_2147_:
{
lean_object* v___x_2148_; lean_object* v___x_2149_; 
v___x_2148_ = ((lean_object*)(lp_abraxas_main___closed__0));
v___x_2149_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_2148_);
if (lean_obj_tag(v___x_2149_) == 0)
{
lean_object* v___x_2151_; uint8_t v_isShared_2152_; uint8_t v_isSharedCheck_2157_; 
v_isSharedCheck_2157_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2157_ == 0)
{
lean_object* v_unused_2158_; 
v_unused_2158_ = lean_ctor_get(v___x_2149_, 0);
lean_dec(v_unused_2158_);
v___x_2151_ = v___x_2149_;
v_isShared_2152_ = v_isSharedCheck_2157_;
goto v_resetjp_2150_;
}
else
{
lean_dec(v___x_2149_);
v___x_2151_ = lean_box(0);
v_isShared_2152_ = v_isSharedCheck_2157_;
goto v_resetjp_2150_;
}
v_resetjp_2150_:
{
lean_object* v___x_2153_; lean_object* v___x_2155_; 
v___x_2153_ = lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1;
if (v_isShared_2152_ == 0)
{
lean_ctor_set(v___x_2151_, 0, v___x_2153_);
v___x_2155_ = v___x_2151_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2156_; 
v_reuseFailAlloc_2156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2156_, 0, v___x_2153_);
v___x_2155_ = v_reuseFailAlloc_2156_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
return v___x_2155_;
}
}
}
else
{
lean_object* v_a_2159_; lean_object* v___x_2161_; uint8_t v_isShared_2162_; uint8_t v_isSharedCheck_2166_; 
v_a_2159_ = lean_ctor_get(v___x_2149_, 0);
v_isSharedCheck_2166_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2161_ = v___x_2149_;
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
else
{
lean_inc(v_a_2159_);
lean_dec(v___x_2149_);
v___x_2161_ = lean_box(0);
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
v_resetjp_2160_:
{
lean_object* v___x_2164_; 
if (v_isShared_2162_ == 0)
{
v___x_2164_ = v___x_2161_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_a_2159_);
v___x_2164_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
return v___x_2164_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_main___boxed(lean_object* v_args_2472_, lean_object* v_a_2473_){
_start:
{
lean_object* v_res_2474_; 
v_res_2474_ = _lean_main(v_args_2472_);
return v_res_2474_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_abraxas_WimhofMain(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_abraxas_Abraxas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1 = _init_lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1();
lean_mark_persistent(lp_abraxas_List_forIn_x27_loop___at___00__private_WimhofMain_0__compileNative_spec__1___redArg___closed__6___boxed__const__1);
lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1 = _init_lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1();
lean_mark_persistent(lp_abraxas___private_WimhofMain_0__compileNative___lam__2___boxed__const__1);
lp_abraxas_main___boxed__const__1 = _init_lp_abraxas_main___boxed__const__1();
lean_mark_persistent(lp_abraxas_main___boxed__const__1);
lp_abraxas_main___boxed__const__2 = _init_lp_abraxas_main___boxed__const__2();
lean_mark_persistent(lp_abraxas_main___boxed__const__2);
lp_abraxas_main___boxed__const__3 = _init_lp_abraxas_main___boxed__const__3();
lean_mark_persistent(lp_abraxas_main___boxed__const__3);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    lean_object* in = lean_box(0);
    int i = argc;
    while (i > 1) {
      lean_object* n;
      i--;
      n = lean_alloc_ctor(1,2,0); lean_ctor_set(n, 0, lean_mk_string(argv[i])); lean_ctor_set(n, 1, in);
      in = n;
    }
    return _lean_main(in);
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = initialize_abraxas_WimhofMain(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = lean_unbox_uint32(lean_io_result_get_value(res));
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
