// Lean compiler output
// Module: Main
// Imports: public import Init public meta import Init public import Abraxas.Parse public import Abraxas.Check public import Abraxas.Codegen public import Abraxas.Diagnostics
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
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lp_abraxas_Abraxas_emitProgram(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lp_abraxas_Abraxas_parseProgram(lean_object*);
lean_object* lp_abraxas_Abraxas_renderDiag(lean_object*, lean_object*, lean_object*);
lean_object* lp_abraxas_Abraxas_checkProgram(lean_object*);
lean_object* lp_abraxas_Abraxas_instReprProgram_repr___redArg(lean_object*);
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Main_0__usage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 444, .m_capacity = 444, .m_length = 443, .m_data = "abraxas - Abraxas (Lean 4 kernel) -> Rust AOT transpiler\n\nUsage:\n  abraxas --in <file.abx> --out <file.rs> [--check] [--emit-ast]\n  abraxas --help | --version\n\nOptions:\n  --in FILE      input Abraxas source\n  --out FILE     output Rust source (written only after full validation)\n  --check        parse and check only; do not write output\n  --emit-ast     print checked AST to stdout\n\nExit codes: 0 ok, 1 usage/IO, 2 parse, 3 check, 4 internal"};
static const lean_object* lp_abraxas___private_Main_0__usage___closed__0 = (const lean_object*)&lp_abraxas___private_Main_0__usage___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas___private_Main_0__usage = (const lean_object*)&lp_abraxas___private_Main_0__usage___closed__0_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown argument '"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__0 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__0_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__1 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__1_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__2 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__2_value;
static const lean_ctor_object lp_abraxas___private_Main_0__parseArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__2_value),((lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__3 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__3_value;
static const lean_ctor_object lp_abraxas___private_Main_0__parseArgs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__3_value)}};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__4 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__4_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--help"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__5 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__5_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--version"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__6 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__6_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--check"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__7 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__7_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--emit-ast"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__8 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__8_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "--in"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__9 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__9_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "--out"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__10 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__10_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "duplicate --out flag"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__11 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__11_value;
static const lean_ctor_object lp_abraxas___private_Main_0__parseArgs___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__11_value)}};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__12 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__12_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "duplicate --in flag"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__13 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__13_value;
static const lean_ctor_object lp_abraxas___private_Main_0__parseArgs___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__13_value)}};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__14 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__14_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__15 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__15_value;
static const lean_ctor_object lp_abraxas___private_Main_0__parseArgs___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__15_value)}};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__16 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__16_value;
static const lean_string_object lp_abraxas___private_Main_0__parseArgs___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "help"};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__17 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__17_value;
static const lean_ctor_object lp_abraxas___private_Main_0__parseArgs___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__17_value)}};
static const lean_object* lp_abraxas___private_Main_0__parseArgs___closed__18 = (const lean_object*)&lp_abraxas___private_Main_0__parseArgs___closed__18_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__parseArgs(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__parseArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__report(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__report___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "abraxas: "};
static const lean_object* lp_abraxas_main___closed__0 = (const lean_object*)&lp_abraxas_main___closed__0_value;
static const lean_string_object lp_abraxas_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_abraxas_main___closed__1 = (const lean_object*)&lp_abraxas_main___closed__1_value;
static const lean_string_object lp_abraxas_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "abraxas 1.1.0 (Lean 4 kernel v4.37.1)"};
static const lean_object* lp_abraxas_main___closed__2 = (const lean_object*)&lp_abraxas_main___closed__2_value;
static const lean_string_object lp_abraxas_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "abraxas: cannot write '"};
static const lean_object* lp_abraxas_main___closed__3 = (const lean_object*)&lp_abraxas_main___closed__3_value;
static const lean_string_object lp_abraxas_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* lp_abraxas_main___closed__4 = (const lean_object*)&lp_abraxas_main___closed__4_value;
static const lean_string_object lp_abraxas_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "abraxas: OK ("};
static const lean_object* lp_abraxas_main___closed__5 = (const lean_object*)&lp_abraxas_main___closed__5_value;
static const lean_string_object lp_abraxas_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_abraxas_main___closed__6 = (const lean_object*)&lp_abraxas_main___closed__6_value;
static const lean_string_object lp_abraxas_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0020"};
static const lean_object* lp_abraxas_main___closed__7 = (const lean_object*)&lp_abraxas_main___closed__7_value;
static const lean_string_object lp_abraxas_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "abraxas: cannot read '"};
static const lean_object* lp_abraxas_main___closed__8 = (const lean_object*)&lp_abraxas_main___closed__8_value;
static const lean_string_object lp_abraxas_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "abraxas: missing --out <file.rs> (or pass --check)"};
static const lean_object* lp_abraxas_main___closed__9 = (const lean_object*)&lp_abraxas_main___closed__9_value;
static const lean_string_object lp_abraxas_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "abraxas: missing --in <file.abx>"};
static const lean_object* lp_abraxas_main___closed__10 = (const lean_object*)&lp_abraxas_main___closed__10_value;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__1;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__2;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__3;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__4;
LEAN_EXPORT lean_object* lp_abraxas_main___boxed__const__5;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_main___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__parseArgs(lean_object* v_x_29_){
_start:
{
lean_object* v_bad_31_; 
if (lean_obj_tag(v_x_29_) == 0)
{
lean_object* v___x_37_; 
v___x_37_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__4));
return v___x_37_;
}
else
{
lean_object* v_head_38_; lean_object* v_tail_39_; lean_object* v___x_40_; uint8_t v___x_41_; 
v_head_38_ = lean_ctor_get(v_x_29_, 0);
v_tail_39_ = lean_ctor_get(v_x_29_, 1);
v___x_40_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__5));
v___x_41_ = lean_string_dec_eq(v_head_38_, v___x_40_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; uint8_t v___x_43_; 
v___x_42_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__6));
v___x_43_ = lean_string_dec_eq(v_head_38_, v___x_42_);
if (v___x_43_ == 0)
{
lean_object* v___x_44_; uint8_t v___x_45_; 
v___x_44_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__7));
v___x_45_ = lean_string_dec_eq(v_head_38_, v___x_44_);
if (v___x_45_ == 0)
{
lean_object* v___x_46_; uint8_t v___x_47_; 
v___x_46_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__8));
v___x_47_ = lean_string_dec_eq(v_head_38_, v___x_46_);
if (v___x_47_ == 0)
{
lean_object* v___x_48_; uint8_t v___x_49_; 
v___x_48_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__9));
v___x_49_ = lean_string_dec_eq(v_head_38_, v___x_48_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; uint8_t v___x_51_; 
v___x_50_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__10));
v___x_51_ = lean_string_dec_eq(v_head_38_, v___x_50_);
if (v___x_51_ == 0)
{
v_bad_31_ = v_head_38_;
goto v___jp_30_;
}
else
{
if (lean_obj_tag(v_tail_39_) == 1)
{
lean_object* v_head_52_; lean_object* v_tail_53_; lean_object* v___x_54_; 
v_head_52_ = lean_ctor_get(v_tail_39_, 0);
v_tail_53_ = lean_ctor_get(v_tail_39_, 1);
v___x_54_ = lp_abraxas___private_Main_0__parseArgs(v_tail_53_);
if (lean_obj_tag(v___x_54_) == 0)
{
return v___x_54_;
}
else
{
lean_object* v_a_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_76_; 
v_a_55_ = lean_ctor_get(v___x_54_, 0);
v_isSharedCheck_76_ = !lean_is_exclusive(v___x_54_);
if (v_isSharedCheck_76_ == 0)
{
v___x_57_ = v___x_54_;
v_isShared_58_ = v_isSharedCheck_76_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_a_55_);
lean_dec(v___x_54_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_76_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v_input_59_; lean_object* v_output_60_; uint8_t v_checkOnly_61_; uint8_t v_emitAst_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_75_; 
v_input_59_ = lean_ctor_get(v_a_55_, 0);
v_output_60_ = lean_ctor_get(v_a_55_, 1);
v_checkOnly_61_ = lean_ctor_get_uint8(v_a_55_, sizeof(void*)*2);
v_emitAst_62_ = lean_ctor_get_uint8(v_a_55_, sizeof(void*)*2 + 1);
v_isSharedCheck_75_ = !lean_is_exclusive(v_a_55_);
if (v_isSharedCheck_75_ == 0)
{
v___x_64_ = v_a_55_;
v_isShared_65_ = v_isSharedCheck_75_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_output_60_);
lean_inc(v_input_59_);
lean_dec(v_a_55_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_75_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__2));
v___x_67_ = lean_string_dec_eq(v_output_60_, v___x_66_);
lean_dec_ref(v_output_60_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; 
lean_del_object(v___x_64_);
lean_dec_ref(v_input_59_);
lean_del_object(v___x_57_);
v___x_68_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__12));
return v___x_68_;
}
else
{
lean_object* v___x_70_; 
lean_inc(v_head_52_);
if (v_isShared_65_ == 0)
{
lean_ctor_set(v___x_64_, 1, v_head_52_);
v___x_70_ = v___x_64_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v_input_59_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_head_52_);
lean_ctor_set_uint8(v_reuseFailAlloc_74_, sizeof(void*)*2, v_checkOnly_61_);
lean_ctor_set_uint8(v_reuseFailAlloc_74_, sizeof(void*)*2 + 1, v_emitAst_62_);
v___x_70_ = v_reuseFailAlloc_74_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
lean_object* v___x_72_; 
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 0, v___x_70_);
v___x_72_ = v___x_57_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v___x_70_);
v___x_72_ = v_reuseFailAlloc_73_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
return v___x_72_;
}
}
}
}
}
}
}
else
{
v_bad_31_ = v___x_50_;
goto v___jp_30_;
}
}
}
else
{
if (lean_obj_tag(v_tail_39_) == 1)
{
lean_object* v_head_77_; lean_object* v_tail_78_; lean_object* v___x_79_; 
v_head_77_ = lean_ctor_get(v_tail_39_, 0);
v_tail_78_ = lean_ctor_get(v_tail_39_, 1);
v___x_79_ = lp_abraxas___private_Main_0__parseArgs(v_tail_78_);
if (lean_obj_tag(v___x_79_) == 0)
{
return v___x_79_;
}
else
{
lean_object* v_a_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_101_; 
v_a_80_ = lean_ctor_get(v___x_79_, 0);
v_isSharedCheck_101_ = !lean_is_exclusive(v___x_79_);
if (v_isSharedCheck_101_ == 0)
{
v___x_82_ = v___x_79_;
v_isShared_83_ = v_isSharedCheck_101_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_a_80_);
lean_dec(v___x_79_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_101_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v_input_84_; lean_object* v_output_85_; uint8_t v_checkOnly_86_; uint8_t v_emitAst_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_100_; 
v_input_84_ = lean_ctor_get(v_a_80_, 0);
v_output_85_ = lean_ctor_get(v_a_80_, 1);
v_checkOnly_86_ = lean_ctor_get_uint8(v_a_80_, sizeof(void*)*2);
v_emitAst_87_ = lean_ctor_get_uint8(v_a_80_, sizeof(void*)*2 + 1);
v_isSharedCheck_100_ = !lean_is_exclusive(v_a_80_);
if (v_isSharedCheck_100_ == 0)
{
v___x_89_ = v_a_80_;
v_isShared_90_ = v_isSharedCheck_100_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_output_85_);
lean_inc(v_input_84_);
lean_dec(v_a_80_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_100_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_91_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__2));
v___x_92_ = lean_string_dec_eq(v_input_84_, v___x_91_);
lean_dec_ref(v_input_84_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; 
lean_del_object(v___x_89_);
lean_dec_ref(v_output_85_);
lean_del_object(v___x_82_);
v___x_93_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__14));
return v___x_93_;
}
else
{
lean_object* v___x_95_; 
lean_inc(v_head_77_);
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 0, v_head_77_);
v___x_95_ = v___x_89_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v_head_77_);
lean_ctor_set(v_reuseFailAlloc_99_, 1, v_output_85_);
lean_ctor_set_uint8(v_reuseFailAlloc_99_, sizeof(void*)*2, v_checkOnly_86_);
lean_ctor_set_uint8(v_reuseFailAlloc_99_, sizeof(void*)*2 + 1, v_emitAst_87_);
v___x_95_ = v_reuseFailAlloc_99_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
lean_object* v___x_97_; 
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 0, v___x_95_);
v___x_97_ = v___x_82_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v___x_95_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
return v___x_97_;
}
}
}
}
}
}
}
else
{
v_bad_31_ = v___x_48_;
goto v___jp_30_;
}
}
}
else
{
lean_object* v___x_102_; 
v___x_102_ = lp_abraxas___private_Main_0__parseArgs(v_tail_39_);
if (lean_obj_tag(v___x_102_) == 0)
{
return v___x_102_;
}
else
{
lean_object* v_a_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_120_; 
v_a_103_ = lean_ctor_get(v___x_102_, 0);
v_isSharedCheck_120_ = !lean_is_exclusive(v___x_102_);
if (v_isSharedCheck_120_ == 0)
{
v___x_105_ = v___x_102_;
v_isShared_106_ = v_isSharedCheck_120_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_a_103_);
lean_dec(v___x_102_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_120_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v_input_107_; lean_object* v_output_108_; uint8_t v_checkOnly_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_119_; 
v_input_107_ = lean_ctor_get(v_a_103_, 0);
v_output_108_ = lean_ctor_get(v_a_103_, 1);
v_checkOnly_109_ = lean_ctor_get_uint8(v_a_103_, sizeof(void*)*2);
v_isSharedCheck_119_ = !lean_is_exclusive(v_a_103_);
if (v_isSharedCheck_119_ == 0)
{
v___x_111_ = v_a_103_;
v_isShared_112_ = v_isSharedCheck_119_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_output_108_);
lean_inc(v_input_107_);
lean_dec(v_a_103_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_119_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_114_; 
if (v_isShared_112_ == 0)
{
v___x_114_ = v___x_111_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v_input_107_);
lean_ctor_set(v_reuseFailAlloc_118_, 1, v_output_108_);
lean_ctor_set_uint8(v_reuseFailAlloc_118_, sizeof(void*)*2, v_checkOnly_109_);
v___x_114_ = v_reuseFailAlloc_118_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
lean_object* v___x_116_; 
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*2 + 1, v___x_47_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 0, v___x_114_);
v___x_116_ = v___x_105_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v___x_114_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
return v___x_116_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_121_; 
v___x_121_ = lp_abraxas___private_Main_0__parseArgs(v_tail_39_);
if (lean_obj_tag(v___x_121_) == 0)
{
return v___x_121_;
}
else
{
lean_object* v_a_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_139_; 
v_a_122_ = lean_ctor_get(v___x_121_, 0);
v_isSharedCheck_139_ = !lean_is_exclusive(v___x_121_);
if (v_isSharedCheck_139_ == 0)
{
v___x_124_ = v___x_121_;
v_isShared_125_ = v_isSharedCheck_139_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_a_122_);
lean_dec(v___x_121_);
v___x_124_ = lean_box(0);
v_isShared_125_ = v_isSharedCheck_139_;
goto v_resetjp_123_;
}
v_resetjp_123_:
{
lean_object* v_input_126_; lean_object* v_output_127_; uint8_t v_emitAst_128_; lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_138_; 
v_input_126_ = lean_ctor_get(v_a_122_, 0);
v_output_127_ = lean_ctor_get(v_a_122_, 1);
v_emitAst_128_ = lean_ctor_get_uint8(v_a_122_, sizeof(void*)*2 + 1);
v_isSharedCheck_138_ = !lean_is_exclusive(v_a_122_);
if (v_isSharedCheck_138_ == 0)
{
v___x_130_ = v_a_122_;
v_isShared_131_ = v_isSharedCheck_138_;
goto v_resetjp_129_;
}
else
{
lean_inc(v_output_127_);
lean_inc(v_input_126_);
lean_dec(v_a_122_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_138_;
goto v_resetjp_129_;
}
v_resetjp_129_:
{
lean_object* v___x_133_; 
if (v_isShared_131_ == 0)
{
v___x_133_ = v___x_130_;
goto v_reusejp_132_;
}
else
{
lean_object* v_reuseFailAlloc_137_; 
v_reuseFailAlloc_137_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_137_, 0, v_input_126_);
lean_ctor_set(v_reuseFailAlloc_137_, 1, v_output_127_);
lean_ctor_set_uint8(v_reuseFailAlloc_137_, sizeof(void*)*2 + 1, v_emitAst_128_);
v___x_133_ = v_reuseFailAlloc_137_;
goto v_reusejp_132_;
}
v_reusejp_132_:
{
lean_object* v___x_135_; 
lean_ctor_set_uint8(v___x_133_, sizeof(void*)*2, v___x_45_);
if (v_isShared_125_ == 0)
{
lean_ctor_set(v___x_124_, 0, v___x_133_);
v___x_135_ = v___x_124_;
goto v_reusejp_134_;
}
else
{
lean_object* v_reuseFailAlloc_136_; 
v_reuseFailAlloc_136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_136_, 0, v___x_133_);
v___x_135_ = v_reuseFailAlloc_136_;
goto v_reusejp_134_;
}
v_reusejp_134_:
{
return v___x_135_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_140_; 
v___x_140_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__16));
return v___x_140_;
}
}
else
{
lean_object* v___x_141_; 
v___x_141_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__18));
return v___x_141_;
}
}
v___jp_30_:
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_32_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__0));
v___x_33_ = lean_string_append(v___x_32_, v_bad_31_);
v___x_34_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__1));
v___x_35_ = lean_string_append(v___x_33_, v___x_34_);
v___x_36_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_36_, 0, v___x_35_);
return v___x_36_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__parseArgs___boxed(lean_object* v_x_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = lp_abraxas___private_Main_0__parseArgs(v_x_142_);
lean_dec(v_x_142_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__report(lean_object* v_file_144_, lean_object* v_src_145_, lean_object* v_d_146_){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = lp_abraxas_Abraxas_renderDiag(v_file_144_, v_src_145_, v_d_146_);
v___x_149_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Main_0__report___boxed(lean_object* v_file_150_, lean_object* v_src_151_, lean_object* v_d_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = lp_abraxas___private_Main_0__report(v_file_150_, v_src_151_, v_d_152_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_155_){
_start:
{
lean_object* v___x_157_; lean_object* v_putStr_158_; lean_object* v___x_159_; 
v___x_157_ = lean_get_stdout();
v_putStr_158_ = lean_ctor_get(v___x_157_, 4);
lean_inc_ref(v_putStr_158_);
lean_dec_ref(v___x_157_);
v___x_159_ = lean_apply_2(v_putStr_158_, v_s_155_, lean_box(0));
return v___x_159_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_160_, lean_object* v_a_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = lp_abraxas_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_160_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0(lean_object* v_s_163_){
_start:
{
uint32_t v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_165_ = 10;
v___x_166_ = lean_string_push(v_s_163_, v___x_165_);
v___x_167_ = lp_abraxas_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_166_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_IO_println___at___00main_spec__0___boxed(lean_object* v_s_168_, lean_object* v_a_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = lp_abraxas_IO_println___at___00main_spec__0(v_s_168_);
return v_res_170_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__1(void){
_start:
{
uint32_t v___x_182_; lean_object* v___x_183_; 
v___x_182_ = 1;
v___x_183_ = lean_box_uint32(v___x_182_);
return v___x_183_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__2(void){
_start:
{
uint32_t v___x_184_; lean_object* v___x_185_; 
v___x_184_ = 0;
v___x_185_ = lean_box_uint32(v___x_184_);
return v___x_185_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__3(void){
_start:
{
uint32_t v___x_186_; lean_object* v___x_187_; 
v___x_186_ = 2;
v___x_187_ = lean_box_uint32(v___x_186_);
return v___x_187_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__4(void){
_start:
{
uint32_t v___x_188_; lean_object* v___x_189_; 
v___x_188_ = 4;
v___x_189_ = lean_box_uint32(v___x_188_);
return v___x_189_;
}
}
static lean_object* _init_lp_abraxas_main___boxed__const__5(void){
_start:
{
uint32_t v___x_190_; lean_object* v___x_191_; 
v___x_190_ = 3;
v___x_191_ = lean_box_uint32(v___x_190_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_192_){
_start:
{
lean_object* v___x_194_; 
v___x_194_ = lp_abraxas___private_Main_0__parseArgs(v_args_192_);
lean_dec(v_args_192_);
if (lean_obj_tag(v___x_194_) == 0)
{
lean_object* v_a_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v_a_195_ = lean_ctor_get(v___x_194_, 0);
lean_inc(v_a_195_);
lean_dec_ref_known(v___x_194_, 1);
v___x_196_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__17));
v___x_197_ = lean_string_dec_eq(v_a_195_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_198_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__15));
v___x_199_ = lean_string_dec_eq(v_a_195_, v___x_198_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_200_ = ((lean_object*)(lp_abraxas_main___closed__0));
v___x_201_ = lean_string_append(v___x_200_, v_a_195_);
lean_dec(v_a_195_);
v___x_202_ = ((lean_object*)(lp_abraxas_main___closed__1));
v___x_203_ = lean_string_append(v___x_201_, v___x_202_);
v___x_204_ = ((lean_object*)(lp_abraxas___private_Main_0__usage___closed__0));
v___x_205_ = lean_string_append(v___x_203_, v___x_204_);
v___x_206_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_205_);
if (lean_obj_tag(v___x_206_) == 0)
{
lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_214_; 
v_isSharedCheck_214_ = !lean_is_exclusive(v___x_206_);
if (v_isSharedCheck_214_ == 0)
{
lean_object* v_unused_215_; 
v_unused_215_ = lean_ctor_get(v___x_206_, 0);
lean_dec(v_unused_215_);
v___x_208_ = v___x_206_;
v_isShared_209_ = v_isSharedCheck_214_;
goto v_resetjp_207_;
}
else
{
lean_dec(v___x_206_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_214_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v___x_210_; lean_object* v___x_212_; 
v___x_210_ = lp_abraxas_main___boxed__const__1;
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 0, v___x_210_);
v___x_212_ = v___x_208_;
goto v_reusejp_211_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v___x_210_);
v___x_212_ = v_reuseFailAlloc_213_;
goto v_reusejp_211_;
}
v_reusejp_211_:
{
return v___x_212_;
}
}
}
else
{
lean_object* v_a_216_; lean_object* v___x_218_; uint8_t v_isShared_219_; uint8_t v_isSharedCheck_223_; 
v_a_216_ = lean_ctor_get(v___x_206_, 0);
v_isSharedCheck_223_ = !lean_is_exclusive(v___x_206_);
if (v_isSharedCheck_223_ == 0)
{
v___x_218_ = v___x_206_;
v_isShared_219_ = v_isSharedCheck_223_;
goto v_resetjp_217_;
}
else
{
lean_inc(v_a_216_);
lean_dec(v___x_206_);
v___x_218_ = lean_box(0);
v_isShared_219_ = v_isSharedCheck_223_;
goto v_resetjp_217_;
}
v_resetjp_217_:
{
lean_object* v___x_221_; 
if (v_isShared_219_ == 0)
{
v___x_221_ = v___x_218_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v_a_216_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
return v___x_221_;
}
}
}
}
else
{
lean_object* v___x_224_; lean_object* v___x_225_; 
lean_dec(v_a_195_);
v___x_224_ = ((lean_object*)(lp_abraxas_main___closed__2));
v___x_225_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_224_);
if (lean_obj_tag(v___x_225_) == 0)
{
lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_233_; 
v_isSharedCheck_233_ = !lean_is_exclusive(v___x_225_);
if (v_isSharedCheck_233_ == 0)
{
lean_object* v_unused_234_; 
v_unused_234_ = lean_ctor_get(v___x_225_, 0);
lean_dec(v_unused_234_);
v___x_227_ = v___x_225_;
v_isShared_228_ = v_isSharedCheck_233_;
goto v_resetjp_226_;
}
else
{
lean_dec(v___x_225_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_233_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v___x_229_; lean_object* v___x_231_; 
v___x_229_ = lp_abraxas_main___boxed__const__2;
if (v_isShared_228_ == 0)
{
lean_ctor_set(v___x_227_, 0, v___x_229_);
v___x_231_ = v___x_227_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v___x_229_);
v___x_231_ = v_reuseFailAlloc_232_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
return v___x_231_;
}
}
}
else
{
lean_object* v_a_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_242_; 
v_a_235_ = lean_ctor_get(v___x_225_, 0);
v_isSharedCheck_242_ = !lean_is_exclusive(v___x_225_);
if (v_isSharedCheck_242_ == 0)
{
v___x_237_ = v___x_225_;
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_a_235_);
lean_dec(v___x_225_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v___x_240_; 
if (v_isShared_238_ == 0)
{
v___x_240_ = v___x_237_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_a_235_);
v___x_240_ = v_reuseFailAlloc_241_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
return v___x_240_;
}
}
}
}
}
else
{
lean_object* v___x_243_; lean_object* v___x_244_; 
lean_dec(v_a_195_);
v___x_243_ = ((lean_object*)(lp_abraxas___private_Main_0__usage___closed__0));
v___x_244_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_243_);
if (lean_obj_tag(v___x_244_) == 0)
{
lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_252_; 
v_isSharedCheck_252_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_252_ == 0)
{
lean_object* v_unused_253_; 
v_unused_253_ = lean_ctor_get(v___x_244_, 0);
lean_dec(v_unused_253_);
v___x_246_ = v___x_244_;
v_isShared_247_ = v_isSharedCheck_252_;
goto v_resetjp_245_;
}
else
{
lean_dec(v___x_244_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_252_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_248_; lean_object* v___x_250_; 
v___x_248_ = lp_abraxas_main___boxed__const__2;
if (v_isShared_247_ == 0)
{
lean_ctor_set(v___x_246_, 0, v___x_248_);
v___x_250_ = v___x_246_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v___x_248_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
}
}
}
else
{
lean_object* v_a_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_261_; 
v_a_254_ = lean_ctor_get(v___x_244_, 0);
v_isSharedCheck_261_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_261_ == 0)
{
v___x_256_ = v___x_244_;
v_isShared_257_ = v_isSharedCheck_261_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_a_254_);
lean_dec(v___x_244_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_261_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_259_; 
if (v_isShared_257_ == 0)
{
v___x_259_ = v___x_256_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_260_; 
v_reuseFailAlloc_260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_260_, 0, v_a_254_);
v___x_259_ = v_reuseFailAlloc_260_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
return v___x_259_;
}
}
}
}
}
else
{
lean_object* v_a_262_; lean_object* v_input_263_; lean_object* v_output_264_; uint8_t v_checkOnly_265_; uint8_t v_emitAst_266_; lean_object* v___y_268_; lean_object* v___x_425_; uint8_t v___x_426_; 
v_a_262_ = lean_ctor_get(v___x_194_, 0);
lean_inc(v_a_262_);
lean_dec_ref_known(v___x_194_, 1);
v_input_263_ = lean_ctor_get(v_a_262_, 0);
lean_inc_ref(v_input_263_);
v_output_264_ = lean_ctor_get(v_a_262_, 1);
lean_inc_ref(v_output_264_);
v_checkOnly_265_ = lean_ctor_get_uint8(v_a_262_, sizeof(void*)*2);
v_emitAst_266_ = lean_ctor_get_uint8(v_a_262_, sizeof(void*)*2 + 1);
lean_dec(v_a_262_);
v___x_425_ = ((lean_object*)(lp_abraxas___private_Main_0__parseArgs___closed__2));
v___x_426_ = lean_string_dec_eq(v_input_263_, v___x_425_);
if (v___x_426_ == 0)
{
if (v_checkOnly_265_ == 0)
{
uint8_t v___x_427_; 
v___x_427_ = lean_string_dec_eq(v_output_264_, v___x_425_);
if (v___x_427_ == 0)
{
goto v___jp_327_;
}
else
{
lean_object* v___x_428_; lean_object* v___x_429_; 
lean_dec_ref(v_output_264_);
lean_dec_ref(v_input_263_);
v___x_428_ = ((lean_object*)(lp_abraxas_main___closed__9));
v___x_429_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_428_);
if (lean_obj_tag(v___x_429_) == 0)
{
lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_437_; 
v_isSharedCheck_437_ = !lean_is_exclusive(v___x_429_);
if (v_isSharedCheck_437_ == 0)
{
lean_object* v_unused_438_; 
v_unused_438_ = lean_ctor_get(v___x_429_, 0);
lean_dec(v_unused_438_);
v___x_431_ = v___x_429_;
v_isShared_432_ = v_isSharedCheck_437_;
goto v_resetjp_430_;
}
else
{
lean_dec(v___x_429_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_437_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_433_; lean_object* v___x_435_; 
v___x_433_ = lp_abraxas_main___boxed__const__1;
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 0, v___x_433_);
v___x_435_ = v___x_431_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v___x_433_);
v___x_435_ = v_reuseFailAlloc_436_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
return v___x_435_;
}
}
}
else
{
lean_object* v_a_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_446_; 
v_a_439_ = lean_ctor_get(v___x_429_, 0);
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_429_);
if (v_isSharedCheck_446_ == 0)
{
v___x_441_ = v___x_429_;
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_a_439_);
lean_dec(v___x_429_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v___x_444_; 
if (v_isShared_442_ == 0)
{
v___x_444_ = v___x_441_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_a_439_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
}
}
}
else
{
goto v___jp_327_;
}
}
else
{
lean_object* v___x_447_; lean_object* v___x_448_; 
lean_dec_ref(v_output_264_);
lean_dec_ref(v_input_263_);
v___x_447_ = ((lean_object*)(lp_abraxas_main___closed__10));
v___x_448_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_447_);
if (lean_obj_tag(v___x_448_) == 0)
{
lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_456_; 
v_isSharedCheck_456_ = !lean_is_exclusive(v___x_448_);
if (v_isSharedCheck_456_ == 0)
{
lean_object* v_unused_457_; 
v_unused_457_ = lean_ctor_get(v___x_448_, 0);
lean_dec(v_unused_457_);
v___x_450_ = v___x_448_;
v_isShared_451_ = v_isSharedCheck_456_;
goto v_resetjp_449_;
}
else
{
lean_dec(v___x_448_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_456_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_452_; lean_object* v___x_454_; 
v___x_452_ = lp_abraxas_main___boxed__const__1;
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 0, v___x_452_);
v___x_454_ = v___x_450_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v___x_452_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
else
{
lean_object* v_a_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_465_; 
v_a_458_ = lean_ctor_get(v___x_448_, 0);
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_448_);
if (v_isSharedCheck_465_ == 0)
{
v___x_460_ = v___x_448_;
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_a_458_);
lean_dec(v___x_448_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_463_; 
if (v_isShared_461_ == 0)
{
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_a_458_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
}
}
v___jp_267_:
{
if (v_checkOnly_265_ == 0)
{
lean_object* v___x_269_; lean_object* v___x_270_; 
lean_dec_ref(v_input_263_);
v___x_269_ = lp_abraxas_Abraxas_emitProgram(v___y_268_);
v___x_270_ = l_IO_FS_writeFile(v_output_264_, v___x_269_);
lean_dec_ref(v___x_269_);
if (lean_obj_tag(v___x_270_) == 0)
{
lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_278_; 
lean_dec_ref(v_output_264_);
v_isSharedCheck_278_ = !lean_is_exclusive(v___x_270_);
if (v_isSharedCheck_278_ == 0)
{
lean_object* v_unused_279_; 
v_unused_279_ = lean_ctor_get(v___x_270_, 0);
lean_dec(v_unused_279_);
v___x_272_ = v___x_270_;
v_isShared_273_ = v_isSharedCheck_278_;
goto v_resetjp_271_;
}
else
{
lean_dec(v___x_270_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_278_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_274_; lean_object* v___x_276_; 
v___x_274_ = lp_abraxas_main___boxed__const__2;
if (v_isShared_273_ == 0)
{
lean_ctor_set(v___x_272_, 0, v___x_274_);
v___x_276_ = v___x_272_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_274_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
else
{
lean_object* v_a_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v_a_280_ = lean_ctor_get(v___x_270_, 0);
lean_inc(v_a_280_);
lean_dec_ref_known(v___x_270_, 1);
v___x_281_ = ((lean_object*)(lp_abraxas_main___closed__3));
v___x_282_ = lean_string_append(v___x_281_, v_output_264_);
lean_dec_ref(v_output_264_);
v___x_283_ = ((lean_object*)(lp_abraxas_main___closed__4));
v___x_284_ = lean_string_append(v___x_282_, v___x_283_);
v___x_285_ = lean_io_error_to_string(v_a_280_);
v___x_286_ = lean_string_append(v___x_284_, v___x_285_);
lean_dec_ref(v___x_285_);
v___x_287_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_286_);
if (lean_obj_tag(v___x_287_) == 0)
{
lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_295_; 
v_isSharedCheck_295_ = !lean_is_exclusive(v___x_287_);
if (v_isSharedCheck_295_ == 0)
{
lean_object* v_unused_296_; 
v_unused_296_ = lean_ctor_get(v___x_287_, 0);
lean_dec(v_unused_296_);
v___x_289_ = v___x_287_;
v_isShared_290_ = v_isSharedCheck_295_;
goto v_resetjp_288_;
}
else
{
lean_dec(v___x_287_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_295_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_291_; lean_object* v___x_293_; 
v___x_291_ = lp_abraxas_main___boxed__const__1;
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 0, v___x_291_);
v___x_293_ = v___x_289_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v___x_291_);
v___x_293_ = v_reuseFailAlloc_294_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
return v___x_293_;
}
}
}
else
{
lean_object* v_a_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_304_; 
v_a_297_ = lean_ctor_get(v___x_287_, 0);
v_isSharedCheck_304_ = !lean_is_exclusive(v___x_287_);
if (v_isSharedCheck_304_ == 0)
{
v___x_299_ = v___x_287_;
v_isShared_300_ = v_isSharedCheck_304_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_a_297_);
lean_dec(v___x_287_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_304_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v___x_302_; 
if (v_isShared_300_ == 0)
{
v___x_302_ = v___x_299_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v_a_297_);
v___x_302_ = v_reuseFailAlloc_303_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
return v___x_302_;
}
}
}
}
}
else
{
lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
lean_dec_ref(v___y_268_);
lean_dec_ref(v_output_264_);
v___x_305_ = ((lean_object*)(lp_abraxas_main___closed__5));
v___x_306_ = lean_string_append(v___x_305_, v_input_263_);
lean_dec_ref(v_input_263_);
v___x_307_ = ((lean_object*)(lp_abraxas_main___closed__6));
v___x_308_ = lean_string_append(v___x_306_, v___x_307_);
v___x_309_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_308_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_317_; 
v_isSharedCheck_317_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_317_ == 0)
{
lean_object* v_unused_318_; 
v_unused_318_ = lean_ctor_get(v___x_309_, 0);
lean_dec(v_unused_318_);
v___x_311_ = v___x_309_;
v_isShared_312_ = v_isSharedCheck_317_;
goto v_resetjp_310_;
}
else
{
lean_dec(v___x_309_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_317_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_313_; lean_object* v___x_315_; 
v___x_313_ = lp_abraxas_main___boxed__const__2;
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 0, v___x_313_);
v___x_315_ = v___x_311_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v___x_313_);
v___x_315_ = v_reuseFailAlloc_316_;
goto v_reusejp_314_;
}
v_reusejp_314_:
{
return v___x_315_;
}
}
}
else
{
lean_object* v_a_319_; lean_object* v___x_321_; uint8_t v_isShared_322_; uint8_t v_isSharedCheck_326_; 
v_a_319_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_326_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_326_ == 0)
{
v___x_321_ = v___x_309_;
v_isShared_322_ = v_isSharedCheck_326_;
goto v_resetjp_320_;
}
else
{
lean_inc(v_a_319_);
lean_dec(v___x_309_);
v___x_321_ = lean_box(0);
v_isShared_322_ = v_isSharedCheck_326_;
goto v_resetjp_320_;
}
v_resetjp_320_:
{
lean_object* v___x_324_; 
if (v_isShared_322_ == 0)
{
v___x_324_ = v___x_321_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_a_319_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
}
v___jp_327_:
{
lean_object* v___x_328_; 
v___x_328_ = l_IO_FS_readFile(v_input_263_);
if (lean_obj_tag(v___x_328_) == 0)
{
lean_object* v_a_329_; lean_object* v___x_330_; 
v_a_329_ = lean_ctor_get(v___x_328_, 0);
lean_inc_n(v_a_329_, 2);
lean_dec_ref_known(v___x_328_, 1);
v___x_330_ = lp_abraxas_Abraxas_parseProgram(v_a_329_);
if (lean_obj_tag(v___x_330_) == 0)
{
lean_object* v_a_331_; lean_object* v___x_332_; 
lean_dec_ref(v_output_264_);
v_a_331_ = lean_ctor_get(v___x_330_, 0);
lean_inc_n(v_a_331_, 2);
lean_dec_ref_known(v___x_330_, 1);
v___x_332_ = lp_abraxas___private_Main_0__report(v_input_263_, v_a_329_, v_a_331_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_347_; 
v_isSharedCheck_347_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_347_ == 0)
{
lean_object* v_unused_348_; 
v_unused_348_ = lean_ctor_get(v___x_332_, 0);
lean_dec(v_unused_348_);
v___x_334_ = v___x_332_;
v_isShared_335_ = v_isSharedCheck_347_;
goto v_resetjp_333_;
}
else
{
lean_dec(v___x_332_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_347_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v_code_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v_code_336_ = lean_ctor_get(v_a_331_, 0);
lean_inc_ref(v_code_336_);
lean_dec(v_a_331_);
v___x_337_ = ((lean_object*)(lp_abraxas_main___closed__7));
v___x_338_ = lean_string_dec_eq(v_code_336_, v___x_337_);
lean_dec_ref(v_code_336_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; lean_object* v___x_341_; 
v___x_339_ = lp_abraxas_main___boxed__const__3;
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 0, v___x_339_);
v___x_341_ = v___x_334_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v___x_339_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
else
{
lean_object* v___x_343_; lean_object* v___x_345_; 
v___x_343_ = lp_abraxas_main___boxed__const__4;
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 0, v___x_343_);
v___x_345_ = v___x_334_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v___x_343_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
return v___x_345_;
}
}
}
}
else
{
lean_object* v_a_349_; lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_356_; 
lean_dec(v_a_331_);
v_a_349_ = lean_ctor_get(v___x_332_, 0);
v_isSharedCheck_356_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_356_ == 0)
{
v___x_351_ = v___x_332_;
v_isShared_352_ = v_isSharedCheck_356_;
goto v_resetjp_350_;
}
else
{
lean_inc(v_a_349_);
lean_dec(v___x_332_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_356_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
lean_object* v___x_354_; 
if (v_isShared_352_ == 0)
{
v___x_354_ = v___x_351_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_a_349_);
v___x_354_ = v_reuseFailAlloc_355_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
return v___x_354_;
}
}
}
}
else
{
lean_object* v_a_357_; lean_object* v___x_358_; 
v_a_357_ = lean_ctor_get(v___x_330_, 0);
lean_inc(v_a_357_);
lean_dec_ref_known(v___x_330_, 1);
v___x_358_ = lp_abraxas_Abraxas_checkProgram(v_a_357_);
if (lean_obj_tag(v___x_358_) == 0)
{
lean_object* v_a_359_; lean_object* v___x_360_; 
lean_dec_ref(v_output_264_);
v_a_359_ = lean_ctor_get(v___x_358_, 0);
lean_inc_n(v_a_359_, 2);
lean_dec_ref_known(v___x_358_, 1);
v___x_360_ = lp_abraxas___private_Main_0__report(v_input_263_, v_a_329_, v_a_359_);
if (lean_obj_tag(v___x_360_) == 0)
{
lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_375_; 
v_isSharedCheck_375_ = !lean_is_exclusive(v___x_360_);
if (v_isSharedCheck_375_ == 0)
{
lean_object* v_unused_376_; 
v_unused_376_ = lean_ctor_get(v___x_360_, 0);
lean_dec(v_unused_376_);
v___x_362_ = v___x_360_;
v_isShared_363_ = v_isSharedCheck_375_;
goto v_resetjp_361_;
}
else
{
lean_dec(v___x_360_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_375_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v_code_364_; lean_object* v___x_365_; uint8_t v___x_366_; 
v_code_364_ = lean_ctor_get(v_a_359_, 0);
lean_inc_ref(v_code_364_);
lean_dec(v_a_359_);
v___x_365_ = ((lean_object*)(lp_abraxas_main___closed__7));
v___x_366_ = lean_string_dec_eq(v_code_364_, v___x_365_);
lean_dec_ref(v_code_364_);
if (v___x_366_ == 0)
{
lean_object* v___x_367_; lean_object* v___x_369_; 
v___x_367_ = lp_abraxas_main___boxed__const__5;
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 0, v___x_367_);
v___x_369_ = v___x_362_;
goto v_reusejp_368_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v___x_367_);
v___x_369_ = v_reuseFailAlloc_370_;
goto v_reusejp_368_;
}
v_reusejp_368_:
{
return v___x_369_;
}
}
else
{
lean_object* v___x_371_; lean_object* v___x_373_; 
v___x_371_ = lp_abraxas_main___boxed__const__4;
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 0, v___x_371_);
v___x_373_ = v___x_362_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_371_);
v___x_373_ = v_reuseFailAlloc_374_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
return v___x_373_;
}
}
}
}
else
{
lean_object* v_a_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_384_; 
lean_dec(v_a_359_);
v_a_377_ = lean_ctor_get(v___x_360_, 0);
v_isSharedCheck_384_ = !lean_is_exclusive(v___x_360_);
if (v_isSharedCheck_384_ == 0)
{
v___x_379_ = v___x_360_;
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_a_377_);
lean_dec(v___x_360_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_382_; 
if (v_isShared_380_ == 0)
{
v___x_382_ = v___x_379_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_a_377_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
}
else
{
lean_dec(v_a_329_);
if (v_emitAst_266_ == 0)
{
lean_object* v_a_385_; 
v_a_385_ = lean_ctor_get(v___x_358_, 0);
lean_inc(v_a_385_);
lean_dec_ref_known(v___x_358_, 1);
v___y_268_ = v_a_385_;
goto v___jp_267_;
}
else
{
lean_object* v_a_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v_a_386_ = lean_ctor_get(v___x_358_, 0);
lean_inc_n(v_a_386_, 2);
lean_dec_ref_known(v___x_358_, 1);
v___x_387_ = lean_unsigned_to_nat(0u);
v___x_388_ = lp_abraxas_Abraxas_instReprProgram_repr___redArg(v_a_386_);
v___x_389_ = lean_unsigned_to_nat(120u);
v___x_390_ = l_Std_Format_pretty(v___x_388_, v___x_389_, v___x_387_, v___x_387_);
v___x_391_ = lp_abraxas_IO_println___at___00main_spec__0(v___x_390_);
if (lean_obj_tag(v___x_391_) == 0)
{
lean_dec_ref_known(v___x_391_, 1);
v___y_268_ = v_a_386_;
goto v___jp_267_;
}
else
{
lean_object* v_a_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_399_; 
lean_dec(v_a_386_);
lean_dec_ref(v_output_264_);
lean_dec_ref(v_input_263_);
v_a_392_ = lean_ctor_get(v___x_391_, 0);
v_isSharedCheck_399_ = !lean_is_exclusive(v___x_391_);
if (v_isSharedCheck_399_ == 0)
{
v___x_394_ = v___x_391_;
v_isShared_395_ = v_isSharedCheck_399_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_a_392_);
lean_dec(v___x_391_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_399_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v___x_397_; 
if (v_isShared_395_ == 0)
{
v___x_397_ = v___x_394_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_a_392_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
lean_dec_ref(v_output_264_);
v_a_400_ = lean_ctor_get(v___x_328_, 0);
lean_inc(v_a_400_);
lean_dec_ref_known(v___x_328_, 1);
v___x_401_ = ((lean_object*)(lp_abraxas_main___closed__8));
v___x_402_ = lean_string_append(v___x_401_, v_input_263_);
lean_dec_ref(v_input_263_);
v___x_403_ = ((lean_object*)(lp_abraxas_main___closed__4));
v___x_404_ = lean_string_append(v___x_402_, v___x_403_);
v___x_405_ = lean_io_error_to_string(v_a_400_);
v___x_406_ = lean_string_append(v___x_404_, v___x_405_);
lean_dec_ref(v___x_405_);
v___x_407_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_406_);
if (lean_obj_tag(v___x_407_) == 0)
{
lean_object* v___x_409_; uint8_t v_isShared_410_; uint8_t v_isSharedCheck_415_; 
v_isSharedCheck_415_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_415_ == 0)
{
lean_object* v_unused_416_; 
v_unused_416_ = lean_ctor_get(v___x_407_, 0);
lean_dec(v_unused_416_);
v___x_409_ = v___x_407_;
v_isShared_410_ = v_isSharedCheck_415_;
goto v_resetjp_408_;
}
else
{
lean_dec(v___x_407_);
v___x_409_ = lean_box(0);
v_isShared_410_ = v_isSharedCheck_415_;
goto v_resetjp_408_;
}
v_resetjp_408_:
{
lean_object* v___x_411_; lean_object* v___x_413_; 
v___x_411_ = lp_abraxas_main___boxed__const__1;
if (v_isShared_410_ == 0)
{
lean_ctor_set(v___x_409_, 0, v___x_411_);
v___x_413_ = v___x_409_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v___x_411_);
v___x_413_ = v_reuseFailAlloc_414_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
return v___x_413_;
}
}
}
else
{
lean_object* v_a_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_424_; 
v_a_417_ = lean_ctor_get(v___x_407_, 0);
v_isSharedCheck_424_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_424_ == 0)
{
v___x_419_ = v___x_407_;
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_a_417_);
lean_dec(v___x_407_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
lean_object* v___x_422_; 
if (v_isShared_420_ == 0)
{
v___x_422_ = v___x_419_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v_a_417_);
v___x_422_ = v_reuseFailAlloc_423_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
return v___x_422_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_main___boxed(lean_object* v_args_466_, lean_object* v_a_467_){
_start:
{
lean_object* v_res_468_; 
v_res_468_ = _lean_main(v_args_466_);
return v_res_468_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_Parse(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_Check(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_Codegen(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_Diagnostics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_abraxas_Main(uint8_t builtin) {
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
res = initialize_abraxas_Abraxas_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_abraxas_Abraxas_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_abraxas_Abraxas_Codegen(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_abraxas_Abraxas_Diagnostics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_abraxas_main___boxed__const__1 = _init_lp_abraxas_main___boxed__const__1();
lean_mark_persistent(lp_abraxas_main___boxed__const__1);
lp_abraxas_main___boxed__const__2 = _init_lp_abraxas_main___boxed__const__2();
lean_mark_persistent(lp_abraxas_main___boxed__const__2);
lp_abraxas_main___boxed__const__3 = _init_lp_abraxas_main___boxed__const__3();
lean_mark_persistent(lp_abraxas_main___boxed__const__3);
lp_abraxas_main___boxed__const__4 = _init_lp_abraxas_main___boxed__const__4();
lean_mark_persistent(lp_abraxas_main___boxed__const__4);
lp_abraxas_main___boxed__const__5 = _init_lp_abraxas_main___boxed__const__5();
lean_mark_persistent(lp_abraxas_main___boxed__const__5);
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
  res = initialize_abraxas_Main(1 /* builtin */);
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
