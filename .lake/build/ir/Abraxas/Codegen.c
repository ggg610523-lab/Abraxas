// Lean compiler output
// Module: Abraxas.Codegen
// Imports: public import Init public meta import Init public import Abraxas.AST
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
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lp_abraxas_Abraxas_Ty_rust(uint8_t);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lp_abraxas_Abraxas_BinOp_rust(uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lp_abraxas_Abraxas_instBEqBinOp_beq(uint8_t, uint8_t);
lean_object* lp_abraxas_Abraxas_UnOp_rust(uint8_t);
uint8_t lp_abraxas_Abraxas_instBEqUnOp_beq(uint8_t, uint8_t);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lp_abraxas_Abraxas_instBEqTy_beq(uint8_t, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\\u{"};
static const lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__0_value;
static const lean_string_object lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\t"};
static const lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__2_value;
static const lean_string_object lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\r"};
static const lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__3_value;
static const lean_string_object lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\n"};
static const lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__4 = (const lean_object*)&lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__4_value;
static const lean_string_object lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\\""};
static const lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__5 = (const lean_object*)&lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__5_value;
static const lean_string_object lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\\\"};
static const lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__6 = (const lean_object*)&lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__6_value;
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "e"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "f64"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "E"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__4_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_binPrec(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_binPrec___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpOp(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpOp___boxed(lean_object*);
static lean_once_cell_t lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___closed__0;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpExpr(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpExpr___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ".clone()"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_List_elem___at___00__private_Abraxas_Codegen_0__Abraxas_callTarget_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_elem___at___00__private_Abraxas_Codegen_0__Abraxas_callTarget_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "abx_externs::"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "i32"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "String::from(\""};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\")"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5_value;
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitRaw_spec__1(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-("};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__7_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitRaw_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__List_map__unattach_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__List_map__unattach_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitCallArgs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitCallArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitCallArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitCallArgs___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "let "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " = "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "mut "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "println!(\"{}\", "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ");"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "return;"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__7_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "return "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "if "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__9_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " {"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__10_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "    "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " else {"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__11_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "while "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__12_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "loop {"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__13 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__13_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "break;"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__14 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__14_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "continue;"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__15 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__15_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_blockInterior_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_blockInterior_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__5_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__5_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitFn_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitFn_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "fn "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "}\n"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "pub "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " -> "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "*const std::os::raw::c_char"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "()"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bool"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__1_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "p"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "if a"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " { 1 } else { 0 }"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "cs"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ".as_ptr()"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "        let cs"};
static const lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__0 = (const lean_object*)&lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__0_value;
static const lean_string_object lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " = std::ffi::CString::new(a"};
static const lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__1 = (const lean_object*)&lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__1_value;
static const lean_string_object lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = ".as_str()).unwrap_or_default();"};
static const lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__2 = (const lean_object*)&lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__2(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "\n    }"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__0_value;
static const lean_array_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "    pub(crate) fn "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " {\n"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "unsafe { raw::f"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ") }"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "        let r = "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "        r != 0"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__7_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "        if r.is_null() {"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__9_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "            String::new()"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__10_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "        } else {"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__11_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "            unsafe { std::ffi::CStr::from_ptr(r) }.to_string_lossy().into_owned()"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__12_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "        }"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__13 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__13_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__14 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__14_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__12_value),((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__14_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__15 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__15_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__11_value),((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__15_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__16 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__16_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__10_value),((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__16_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__17 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__17_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__9_value),((lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__17_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__18 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__18_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "        "};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__19 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__19_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "            #[link_name = \""};
static const lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__0 = (const lean_object*)&lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__0_value;
static const lean_string_object lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\"]\n"};
static const lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__1 = (const lean_object*)&lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__1_value;
static const lean_string_object lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "            pub(super) fn f"};
static const lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__2 = (const lean_object*)&lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__2(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 171, .m_capacity = 171, .m_length = 170, .m_data = "mod abx_externs {\n    // FFI boundary generated from <extern> declarations.\n    #[allow(suspicious_runtime_symbol_definitions)]\n    mod raw {\n        unsafe extern \"C\" {\n"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "        }\n"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "    }\n\n"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n\n"};
static const lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_emitProgram___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 95, .m_capacity = 95, .m_length = 94, .m_data = "#![allow(unused_variables, dead_code)]\n// Generated by Abraxas (Lean 4 kernel). Do not edit.\n\n"};
static const lean_object* lp_abraxas_Abraxas_emitProgram___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_emitProgram___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_emitProgram(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg(lean_object* v___x_8_, lean_object* v_s_9_, lean_object* v_a_10_, lean_object* v_b_11_){
_start:
{
uint8_t v_decide_12_; 
v_decide_12_ = lean_nat_dec_eq(v_a_10_, v___x_8_);
if (v_decide_12_ == 0)
{
uint32_t v___x_13_; lean_object* v___x_14_; uint32_t v___x_15_; uint8_t v___x_16_; 
v___x_13_ = lean_string_utf8_get_fast(v_s_9_, v_a_10_);
v___x_14_ = lean_string_utf8_next_fast(v_s_9_, v_a_10_);
lean_dec(v_a_10_);
v___x_15_ = 92;
v___x_16_ = lean_uint32_dec_eq(v___x_13_, v___x_15_);
if (v___x_16_ == 0)
{
uint32_t v___x_17_; uint8_t v___x_18_; 
v___x_17_ = 34;
v___x_18_ = lean_uint32_dec_eq(v___x_13_, v___x_17_);
if (v___x_18_ == 0)
{
uint32_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 10;
v___x_20_ = lean_uint32_dec_eq(v___x_13_, v___x_19_);
if (v___x_20_ == 0)
{
uint32_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 13;
v___x_22_ = lean_uint32_dec_eq(v___x_13_, v___x_21_);
if (v___x_22_ == 0)
{
uint32_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = 9;
v___x_24_ = lean_uint32_dec_eq(v___x_13_, v___x_23_);
if (v___x_24_ == 0)
{
lean_object* v___x_25_; lean_object* v___x_26_; uint8_t v___x_27_; 
v___x_25_ = lean_uint32_to_nat(v___x_13_);
v___x_26_ = lean_unsigned_to_nat(32u);
v___x_27_ = lean_nat_dec_lt(v___x_25_, v___x_26_);
if (v___x_27_ == 0)
{
lean_object* v___x_28_; 
lean_dec(v___x_25_);
v___x_28_ = lean_string_push(v_b_11_, v___x_13_);
v_a_10_ = v___x_14_;
v_b_11_ = v___x_28_;
goto _start;
}
else
{
lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_30_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__0));
v___x_31_ = lean_string_append(v_b_11_, v___x_30_);
v___x_32_ = l_Nat_reprFast(v___x_25_);
v___x_33_ = lean_string_append(v___x_31_, v___x_32_);
lean_dec_ref(v___x_32_);
v___x_34_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__1));
v___x_35_ = lean_string_append(v___x_33_, v___x_34_);
v_a_10_ = v___x_14_;
v_b_11_ = v___x_35_;
goto _start;
}
}
else
{
lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_37_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__2));
v___x_38_ = lean_string_append(v_b_11_, v___x_37_);
v_a_10_ = v___x_14_;
v_b_11_ = v___x_38_;
goto _start;
}
}
else
{
lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_40_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__3));
v___x_41_ = lean_string_append(v_b_11_, v___x_40_);
v_a_10_ = v___x_14_;
v_b_11_ = v___x_41_;
goto _start;
}
}
else
{
lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_43_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__4));
v___x_44_ = lean_string_append(v_b_11_, v___x_43_);
v_a_10_ = v___x_14_;
v_b_11_ = v___x_44_;
goto _start;
}
}
else
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__5));
v___x_47_ = lean_string_append(v_b_11_, v___x_46_);
v_a_10_ = v___x_14_;
v_b_11_ = v___x_47_;
goto _start;
}
}
else
{
lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_49_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__6));
v___x_50_ = lean_string_append(v_b_11_, v___x_49_);
v_a_10_ = v___x_14_;
v_b_11_ = v___x_50_;
goto _start;
}
}
else
{
lean_dec(v_a_10_);
return v_b_11_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___boxed(lean_object* v___x_52_, lean_object* v_s_53_, lean_object* v_a_54_, lean_object* v_b_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg(v___x_52_, v_s_53_, v_a_54_, v_b_55_);
lean_dec_ref(v_s_53_);
lean_dec(v___x_52_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust(lean_object* v_s_58_){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_59_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___x_60_ = lean_string_utf8_byte_size(v_s_58_);
v___x_61_ = lean_unsigned_to_nat(0u);
v___x_62_ = lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg(v___x_60_, v_s_58_, v___x_61_, v___x_59_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___boxed(lean_object* v_s_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust(v_s_63_);
lean_dec_ref(v_s_63_);
return v_res_64_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0(lean_object* v___x_65_, lean_object* v___x_66_, lean_object* v_s_67_, lean_object* v_inst_68_, lean_object* v_R_69_, lean_object* v_a_70_, lean_object* v_b_71_, lean_object* v_c_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg(v___x_66_, v_s_67_, v_a_70_, v_b_71_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___boxed(lean_object* v___x_74_, lean_object* v___x_75_, lean_object* v_s_76_, lean_object* v_inst_77_, lean_object* v_R_78_, lean_object* v_a_79_, lean_object* v_b_80_, lean_object* v_c_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0(v___x_74_, v___x_75_, v_s_76_, v_inst_77_, v_R_78_, v_a_79_, v_b_80_, v_c_81_);
lean_dec_ref(v_s_76_);
lean_dec(v___x_75_);
lean_dec_ref(v___x_74_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0(lean_object* v_m_84_, lean_object* v_e_85_){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_86_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0___closed__0));
v___x_87_ = lean_string_append(v___x_86_, v_e_85_);
v___x_88_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_88_, 0, v_m_84_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0___boxed(lean_object* v_m_89_, lean_object* v_e_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0(v_m_89_, v_e_90_);
lean_dec_ref(v_e_90_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1(lean_object* v_t_92_, lean_object* v_x_93_){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v_t_92_);
lean_ctor_set(v___x_95_, 1, v___x_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1___boxed(lean_object* v_t_96_, lean_object* v_x_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1(v_t_96_, v_x_97_);
lean_dec(v_x_97_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat(lean_object* v_t_104_){
_start:
{
lean_object* v___y_106_; lean_object* v___y_107_; lean_object* v___y_108_; lean_object* v___y_109_; lean_object* v___y_118_; lean_object* v___y_119_; uint8_t v___y_120_; lean_object* v___y_121_; lean_object* v___y_122_; lean_object* v___y_125_; lean_object* v___y_126_; uint8_t v___y_127_; lean_object* v___y_128_; lean_object* v___y_129_; lean_object* v___y_135_; uint8_t v___y_136_; lean_object* v___y_137_; lean_object* v_fst_138_; lean_object* v_snd_139_; lean_object* v___y_145_; lean_object* v___y_146_; uint8_t v___y_147_; lean_object* v___y_148_; lean_object* v___y_151_; uint8_t v___y_152_; lean_object* v___y_153_; lean_object* v___y_154_; lean_object* v_fst_166_; lean_object* v_snd_167_; lean_object* v___y_181_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_184_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0___closed__0));
v___x_185_ = lean_unsigned_to_nat(0u);
v___x_186_ = lean_box(0);
v___x_187_ = l_String_splitOnAux(v_t_104_, v___x_184_, v___x_185_, v___x_185_, v___x_185_, v___x_186_);
if (lean_obj_tag(v___x_187_) == 1)
{
lean_object* v_tail_188_; 
v_tail_188_ = lean_ctor_get(v___x_187_, 1);
lean_inc(v_tail_188_);
if (lean_obj_tag(v_tail_188_) == 0)
{
lean_object* v___x_189_; lean_object* v___x_190_; 
lean_dec_ref_known(v___x_187_, 2);
v___x_189_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__4));
v___x_190_ = l_String_splitOnAux(v_t_104_, v___x_189_, v___x_185_, v___x_185_, v___x_185_, v_tail_188_);
if (lean_obj_tag(v___x_190_) == 1)
{
lean_object* v_tail_191_; 
v_tail_191_ = lean_ctor_get(v___x_190_, 1);
if (lean_obj_tag(v_tail_191_) == 1)
{
lean_object* v_tail_192_; 
v_tail_192_ = lean_ctor_get(v_tail_191_, 1);
if (lean_obj_tag(v_tail_192_) == 0)
{
lean_object* v_head_193_; lean_object* v_head_194_; lean_object* v___x_195_; 
lean_inc_ref(v_tail_191_);
lean_dec_ref(v_t_104_);
v_head_193_ = lean_ctor_get(v___x_190_, 0);
lean_inc(v_head_193_);
lean_dec_ref_known(v___x_190_, 2);
v_head_194_ = lean_ctor_get(v_tail_191_, 0);
lean_inc(v_head_194_);
lean_dec_ref_known(v_tail_191_, 2);
v___x_195_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0(v_head_193_, v_head_194_);
lean_dec(v_head_194_);
v___y_181_ = v___x_195_;
goto v___jp_180_;
}
else
{
lean_object* v___x_196_; 
v___x_196_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1(v_t_104_, v___x_190_);
lean_dec_ref_known(v___x_190_, 2);
v___y_181_ = v___x_196_;
goto v___jp_180_;
}
}
else
{
lean_object* v___x_197_; 
v___x_197_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1(v_t_104_, v___x_190_);
lean_dec_ref_known(v___x_190_, 2);
v___y_181_ = v___x_197_;
goto v___jp_180_;
}
}
else
{
lean_object* v___x_198_; 
v___x_198_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__1(v_t_104_, v___x_190_);
lean_dec(v___x_190_);
v___y_181_ = v___x_198_;
goto v___jp_180_;
}
}
else
{
lean_object* v_tail_199_; 
v_tail_199_ = lean_ctor_get(v_tail_188_, 1);
if (lean_obj_tag(v_tail_199_) == 0)
{
lean_object* v_head_200_; lean_object* v_head_201_; lean_object* v___x_202_; 
lean_dec_ref(v_t_104_);
v_head_200_ = lean_ctor_get(v___x_187_, 0);
lean_inc(v_head_200_);
lean_dec_ref_known(v___x_187_, 2);
v_head_201_ = lean_ctor_get(v_tail_188_, 0);
lean_inc(v_head_201_);
lean_dec_ref_known(v_tail_188_, 2);
v___x_202_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___lam__0(v_head_200_, v_head_201_);
lean_dec(v_head_201_);
v___y_181_ = v___x_202_;
goto v___jp_180_;
}
else
{
lean_dec_ref_known(v_tail_188_, 2);
lean_dec_ref_known(v___x_187_, 2);
goto v___jp_178_;
}
}
}
else
{
lean_dec(v___x_187_);
goto v___jp_178_;
}
v___jp_105_:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
lean_inc_ref(v___y_109_);
v___x_110_ = lean_string_append(v___y_109_, v___y_106_);
lean_dec_ref(v___y_106_);
v___x_111_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__0));
v___x_112_ = lean_string_append(v___x_110_, v___x_111_);
v___x_113_ = lean_string_append(v___x_112_, v___y_108_);
lean_dec_ref(v___y_108_);
v___x_114_ = lean_string_append(v___x_113_, v___y_107_);
lean_dec_ref(v___y_107_);
v___x_115_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__1));
v___x_116_ = lean_string_append(v___x_114_, v___x_115_);
return v___x_116_;
}
v___jp_117_:
{
if (v___y_120_ == 0)
{
lean_object* v___x_123_; 
v___x_123_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_106_ = v___y_118_;
v___y_107_ = v___y_121_;
v___y_108_ = v___y_122_;
v___y_109_ = v___x_123_;
goto v___jp_105_;
}
else
{
v___y_106_ = v___y_118_;
v___y_107_ = v___y_121_;
v___y_108_ = v___y_122_;
v___y_109_ = v___y_119_;
goto v___jp_105_;
}
}
v___jp_124_:
{
lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_130_ = lean_string_utf8_byte_size(v___y_126_);
v___x_131_ = lean_unsigned_to_nat(0u);
v___x_132_ = lean_nat_dec_eq(v___x_130_, v___x_131_);
if (v___x_132_ == 0)
{
v___y_118_ = v___y_129_;
v___y_119_ = v___y_125_;
v___y_120_ = v___y_127_;
v___y_121_ = v___y_128_;
v___y_122_ = v___y_126_;
goto v___jp_117_;
}
else
{
lean_object* v___x_133_; 
lean_dec_ref(v___y_126_);
v___x_133_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__2));
v___y_118_ = v___y_129_;
v___y_119_ = v___y_125_;
v___y_120_ = v___y_127_;
v___y_121_ = v___y_128_;
v___y_122_ = v___x_133_;
goto v___jp_117_;
}
}
v___jp_134_:
{
lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_140_ = lean_string_utf8_byte_size(v_fst_138_);
v___x_141_ = lean_unsigned_to_nat(0u);
v___x_142_ = lean_nat_dec_eq(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
v___y_125_ = v___y_135_;
v___y_126_ = v_snd_139_;
v___y_127_ = v___y_136_;
v___y_128_ = v___y_137_;
v___y_129_ = v_fst_138_;
goto v___jp_124_;
}
else
{
lean_object* v___x_143_; 
lean_dec_ref(v_fst_138_);
v___x_143_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__2));
v___y_125_ = v___y_135_;
v___y_126_ = v_snd_139_;
v___y_127_ = v___y_136_;
v___y_128_ = v___y_137_;
v___y_129_ = v___x_143_;
goto v___jp_124_;
}
}
v___jp_144_:
{
lean_object* v___x_149_; 
v___x_149_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_135_ = v___y_145_;
v___y_136_ = v___y_147_;
v___y_137_ = v___y_148_;
v_fst_138_ = v___y_146_;
v_snd_139_ = v___x_149_;
goto v___jp_134_;
}
v___jp_150_:
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_155_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__0));
v___x_156_ = lean_unsigned_to_nat(0u);
v___x_157_ = lean_box(0);
v___x_158_ = l_String_splitOnAux(v___y_154_, v___x_155_, v___x_156_, v___x_156_, v___x_156_, v___x_157_);
if (lean_obj_tag(v___x_158_) == 1)
{
lean_object* v_tail_159_; 
v_tail_159_ = lean_ctor_get(v___x_158_, 1);
if (lean_obj_tag(v_tail_159_) == 0)
{
lean_object* v_head_160_; lean_object* v___x_161_; 
lean_dec_ref(v___y_154_);
v_head_160_ = lean_ctor_get(v___x_158_, 0);
lean_inc(v_head_160_);
lean_dec_ref_known(v___x_158_, 2);
v___x_161_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_135_ = v___y_151_;
v___y_136_ = v___y_152_;
v___y_137_ = v___y_153_;
v_fst_138_ = v_head_160_;
v_snd_139_ = v___x_161_;
goto v___jp_134_;
}
else
{
lean_object* v_tail_162_; 
lean_inc_ref(v_tail_159_);
v_tail_162_ = lean_ctor_get(v_tail_159_, 1);
if (lean_obj_tag(v_tail_162_) == 0)
{
lean_object* v_head_163_; lean_object* v_head_164_; 
lean_dec_ref(v___y_154_);
v_head_163_ = lean_ctor_get(v___x_158_, 0);
lean_inc(v_head_163_);
lean_dec_ref_known(v___x_158_, 2);
v_head_164_ = lean_ctor_get(v_tail_159_, 0);
lean_inc(v_head_164_);
lean_dec_ref_known(v_tail_159_, 2);
v___y_135_ = v___y_151_;
v___y_136_ = v___y_152_;
v___y_137_ = v___y_153_;
v_fst_138_ = v_head_163_;
v_snd_139_ = v_head_164_;
goto v___jp_134_;
}
else
{
lean_dec_ref_known(v_tail_159_, 2);
lean_dec_ref_known(v___x_158_, 2);
v___y_145_ = v___y_151_;
v___y_146_ = v___y_154_;
v___y_147_ = v___y_152_;
v___y_148_ = v___y_153_;
goto v___jp_144_;
}
}
}
else
{
lean_dec(v___x_158_);
v___y_145_ = v___y_151_;
v___y_146_ = v___y_154_;
v___y_147_ = v___y_152_;
v___y_148_ = v___y_153_;
goto v___jp_144_;
}
}
v___jp_165_:
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_168_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__3));
v___x_169_ = lean_string_utf8_byte_size(v_fst_166_);
v___x_170_ = lean_unsigned_to_nat(1u);
v___x_171_ = lean_nat_dec_le(v___x_170_, v___x_169_);
if (v___x_171_ == 0)
{
v___y_151_ = v___x_168_;
v___y_152_ = v___x_171_;
v___y_153_ = v_snd_167_;
v___y_154_ = v_fst_166_;
goto v___jp_150_;
}
else
{
lean_object* v___x_172_; uint8_t v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(0u);
v___x_173_ = lean_string_memcmp(v_fst_166_, v___x_168_, v___x_172_, v___x_172_, v___x_170_);
if (v___x_173_ == 0)
{
v___y_151_ = v___x_168_;
v___y_152_ = v___x_173_;
v___y_153_ = v_snd_167_;
v___y_154_ = v_fst_166_;
goto v___jp_150_;
}
else
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
lean_inc_ref(v_fst_166_);
v___x_174_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_174_, 0, v_fst_166_);
lean_ctor_set(v___x_174_, 1, v___x_172_);
lean_ctor_set(v___x_174_, 2, v___x_169_);
v___x_175_ = l_String_Slice_Pos_nextn(v___x_174_, v___x_172_, v___x_170_);
lean_dec_ref_known(v___x_174_, 3);
v___x_176_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_176_, 0, v_fst_166_);
lean_ctor_set(v___x_176_, 1, v___x_175_);
lean_ctor_set(v___x_176_, 2, v___x_169_);
v___x_177_ = l_String_Slice_toString(v___x_176_);
lean_dec_ref_known(v___x_176_, 3);
v___y_151_ = v___x_168_;
v___y_152_ = v___x_173_;
v___y_153_ = v_snd_167_;
v___y_154_ = v___x_177_;
goto v___jp_150_;
}
}
}
v___jp_178_:
{
lean_object* v___x_179_; 
v___x_179_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v_fst_166_ = v_t_104_;
v_snd_167_ = v___x_179_;
goto v___jp_165_;
}
v___jp_180_:
{
lean_object* v_fst_182_; lean_object* v_snd_183_; 
v_fst_182_ = lean_ctor_get(v___y_181_, 0);
lean_inc(v_fst_182_);
v_snd_183_ = lean_ctor_get(v___y_181_, 1);
lean_inc(v_snd_183_);
lean_dec_ref(v___y_181_);
v_fst_166_ = v_fst_182_;
v_snd_167_ = v_snd_183_;
goto v___jp_165_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_binPrec(uint8_t v_x_203_){
_start:
{
switch(v_x_203_)
{
case 2:
{
lean_object* v___x_204_; 
v___x_204_ = lean_unsigned_to_nat(9u);
return v___x_204_;
}
case 3:
{
lean_object* v___x_205_; 
v___x_205_ = lean_unsigned_to_nat(9u);
return v___x_205_;
}
case 4:
{
lean_object* v___x_206_; 
v___x_206_ = lean_unsigned_to_nat(9u);
return v___x_206_;
}
case 5:
{
lean_object* v___x_207_; 
v___x_207_ = lean_unsigned_to_nat(7u);
return v___x_207_;
}
case 6:
{
lean_object* v___x_208_; 
v___x_208_ = lean_unsigned_to_nat(7u);
return v___x_208_;
}
case 7:
{
lean_object* v___x_209_; 
v___x_209_ = lean_unsigned_to_nat(7u);
return v___x_209_;
}
case 8:
{
lean_object* v___x_210_; 
v___x_210_ = lean_unsigned_to_nat(7u);
return v___x_210_;
}
case 9:
{
lean_object* v___x_211_; 
v___x_211_ = lean_unsigned_to_nat(7u);
return v___x_211_;
}
case 10:
{
lean_object* v___x_212_; 
v___x_212_ = lean_unsigned_to_nat(7u);
return v___x_212_;
}
case 11:
{
lean_object* v___x_213_; 
v___x_213_ = lean_unsigned_to_nat(5u);
return v___x_213_;
}
case 12:
{
lean_object* v___x_214_; 
v___x_214_ = lean_unsigned_to_nat(4u);
return v___x_214_;
}
default: 
{
lean_object* v___x_215_; 
v___x_215_ = lean_unsigned_to_nat(8u);
return v___x_215_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_binPrec___boxed(lean_object* v_x_216_){
_start:
{
uint8_t v_x_94__boxed_217_; lean_object* v_res_218_; 
v_x_94__boxed_217_ = lean_unbox(v_x_216_);
v_res_218_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_binPrec(v_x_94__boxed_217_);
return v_res_218_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpOp(uint8_t v_x_219_){
_start:
{
switch(v_x_219_)
{
case 7:
{
uint8_t v___x_220_; 
v___x_220_ = 1;
return v___x_220_;
}
case 8:
{
uint8_t v___x_221_; 
v___x_221_ = 1;
return v___x_221_;
}
case 9:
{
uint8_t v___x_222_; 
v___x_222_ = 1;
return v___x_222_;
}
case 10:
{
uint8_t v___x_223_; 
v___x_223_ = 1;
return v___x_223_;
}
case 5:
{
uint8_t v___x_224_; 
v___x_224_ = 1;
return v___x_224_;
}
case 6:
{
uint8_t v___x_225_; 
v___x_225_ = 1;
return v___x_225_;
}
default: 
{
uint8_t v___x_226_; 
v___x_226_ = 0;
return v___x_226_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpOp___boxed(lean_object* v_x_227_){
_start:
{
uint8_t v_x_42__boxed_228_; uint8_t v_res_229_; lean_object* v_r_230_; 
v_x_42__boxed_228_ = lean_unbox(v_x_227_);
v_res_229_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpOp(v_x_42__boxed_228_);
v_r_230_ = lean_box(v_res_229_);
return v_r_230_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___closed__0(void){
_start:
{
lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_231_ = lean_unsigned_to_nat(0u);
v___x_232_ = lean_nat_to_int(v___x_231_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec(lean_object* v_x_233_){
_start:
{
switch(lean_obj_tag(v_x_233_))
{
case 0:
{
lean_object* v_v_234_; lean_object* v___x_235_; uint8_t v___x_236_; 
v_v_234_ = lean_ctor_get(v_x_233_, 0);
v___x_235_ = lean_obj_once(&lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___closed__0, &lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___closed__0_once, _init_lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___closed__0);
v___x_236_ = lean_int_dec_lt(v_v_234_, v___x_235_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; 
v___x_237_ = lean_unsigned_to_nat(11u);
return v___x_237_;
}
else
{
lean_object* v___x_238_; 
v___x_238_ = lean_unsigned_to_nat(10u);
return v___x_238_;
}
}
case 1:
{
lean_object* v_text_239_; lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; 
v_text_239_ = lean_ctor_get(v_x_233_, 0);
v___x_240_ = lean_string_utf8_byte_size(v_text_239_);
v___x_241_ = lean_unsigned_to_nat(1u);
v___x_242_ = lean_nat_dec_le(v___x_241_, v___x_240_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; 
v___x_243_ = lean_unsigned_to_nat(11u);
return v___x_243_;
}
else
{
lean_object* v___x_244_; lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_244_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__3));
v___x_245_ = lean_unsigned_to_nat(0u);
v___x_246_ = lean_string_memcmp(v_text_239_, v___x_244_, v___x_245_, v___x_245_, v___x_241_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; 
v___x_247_ = lean_unsigned_to_nat(11u);
return v___x_247_;
}
else
{
lean_object* v___x_248_; 
v___x_248_ = lean_unsigned_to_nat(10u);
return v___x_248_;
}
}
}
case 7:
{
lean_object* v___x_249_; 
v___x_249_ = lean_unsigned_to_nat(10u);
return v___x_249_;
}
case 6:
{
uint8_t v_op_250_; lean_object* v___x_251_; 
v_op_250_ = lean_ctor_get_uint8(v_x_233_, sizeof(void*)*2);
v___x_251_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_binPrec(v_op_250_);
return v___x_251_;
}
default: 
{
lean_object* v___x_252_; 
v___x_252_ = lean_unsigned_to_nat(11u);
return v___x_252_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec___boxed(lean_object* v_x_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec(v_x_253_);
lean_dec_ref(v_x_253_);
return v_res_254_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpExpr(lean_object* v_x_255_){
_start:
{
if (lean_obj_tag(v_x_255_) == 6)
{
uint8_t v_op_256_; uint8_t v___x_257_; 
v_op_256_ = lean_ctor_get_uint8(v_x_255_, sizeof(void*)*2);
v___x_257_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpOp(v_op_256_);
return v___x_257_;
}
else
{
uint8_t v___x_258_; 
v___x_258_ = 0;
return v___x_258_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpExpr___boxed(lean_object* v_x_259_){
_start:
{
uint8_t v_res_260_; lean_object* v_r_261_; 
v_res_260_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpExpr(v_x_259_);
lean_dec_ref(v_x_259_);
v_r_261_ = lean_box(v_res_260_);
return v_r_261_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren(uint8_t v_b_264_, lean_object* v_s_265_){
_start:
{
if (v_b_264_ == 0)
{
lean_inc_ref(v_s_265_);
return v_s_265_;
}
else
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_266_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0));
v___x_267_ = lean_string_append(v___x_266_, v_s_265_);
v___x_268_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1));
v___x_269_ = lean_string_append(v___x_267_, v___x_268_);
return v___x_269_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___boxed(lean_object* v_b_270_, lean_object* v_s_271_){
_start:
{
uint8_t v_b_boxed_272_; lean_object* v_res_273_; 
v_b_boxed_272_ = lean_unbox(v_b_270_);
v_res_273_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren(v_b_boxed_272_, v_s_271_);
lean_dec_ref(v_s_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f(lean_object* v_x_275_){
_start:
{
if (lean_obj_tag(v_x_275_) == 4)
{
uint8_t v_ty_276_; 
v_ty_276_ = lean_ctor_get_uint8(v_x_275_, sizeof(void*)*1);
if (v_ty_276_ == 3)
{
lean_object* v_name_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v_name_277_ = lean_ctor_get(v_x_275_, 0);
lean_inc_ref(v_name_277_);
lean_dec_ref_known(v_x_275_, 1);
v___x_278_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f___closed__0));
v___x_279_ = lean_string_append(v_name_277_, v___x_278_);
v___x_280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_280_, 0, v___x_279_);
return v___x_280_;
}
else
{
lean_object* v___x_281_; 
lean_dec_ref_known(v_x_275_, 1);
v___x_281_ = lean_box(0);
return v___x_281_;
}
}
else
{
lean_object* v___x_282_; 
lean_dec_ref(v_x_275_);
v___x_282_ = lean_box(0);
return v___x_282_;
}
}
}
LEAN_EXPORT uint8_t lp_abraxas_List_elem___at___00__private_Abraxas_Codegen_0__Abraxas_callTarget_spec__0(lean_object* v_a_283_, lean_object* v_x_284_){
_start:
{
if (lean_obj_tag(v_x_284_) == 0)
{
uint8_t v___x_285_; 
v___x_285_ = 0;
return v___x_285_;
}
else
{
lean_object* v_head_286_; lean_object* v_tail_287_; uint8_t v___x_288_; 
v_head_286_ = lean_ctor_get(v_x_284_, 0);
v_tail_287_ = lean_ctor_get(v_x_284_, 1);
v___x_288_ = lean_string_dec_eq(v_a_283_, v_head_286_);
if (v___x_288_ == 0)
{
v_x_284_ = v_tail_287_;
goto _start;
}
else
{
return v___x_288_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_elem___at___00__private_Abraxas_Codegen_0__Abraxas_callTarget_spec__0___boxed(lean_object* v_a_290_, lean_object* v_x_291_){
_start:
{
uint8_t v_res_292_; lean_object* v_r_293_; 
v_res_292_ = lp_abraxas_List_elem___at___00__private_Abraxas_Codegen_0__Abraxas_callTarget_spec__0(v_a_290_, v_x_291_);
lean_dec(v_x_291_);
lean_dec_ref(v_a_290_);
v_r_293_ = lean_box(v_res_292_);
return v_r_293_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget(lean_object* v_exts_295_, lean_object* v_n_296_){
_start:
{
uint8_t v___x_297_; 
v___x_297_ = lp_abraxas_List_elem___at___00__private_Abraxas_Codegen_0__Abraxas_callTarget_spec__0(v_n_296_, v_exts_295_);
if (v___x_297_ == 0)
{
lean_inc_ref(v_n_296_);
return v_n_296_;
}
else
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget___closed__0));
v___x_299_ = lean_string_append(v___x_298_, v_n_296_);
return v___x_299_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget___boxed(lean_object* v_exts_300_, lean_object* v_n_301_){
_start:
{
lean_object* v_res_302_; 
v_res_302_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget(v_exts_300_, v_n_301_);
lean_dec_ref(v_n_301_);
lean_dec(v_exts_300_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitRaw_spec__1(lean_object* v_exts_309_, lean_object* v_a_310_, lean_object* v_a_311_){
_start:
{
if (lean_obj_tag(v_a_310_) == 0)
{
lean_object* v___x_312_; 
v___x_312_ = l_List_reverse___redArg(v_a_311_);
return v___x_312_;
}
else
{
lean_object* v_head_313_; lean_object* v_tail_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_328_; 
v_head_313_ = lean_ctor_get(v_a_310_, 0);
v_tail_314_ = lean_ctor_get(v_a_310_, 1);
v_isSharedCheck_328_ = !lean_is_exclusive(v_a_310_);
if (v_isSharedCheck_328_ == 0)
{
v___x_316_ = v_a_310_;
v_isShared_317_ = v_isSharedCheck_328_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_tail_314_);
lean_inc(v_head_313_);
lean_dec(v_a_310_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_328_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___y_319_; lean_object* v___x_324_; 
lean_inc(v_head_313_);
v___x_324_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f(v_head_313_);
if (lean_obj_tag(v___x_324_) == 0)
{
lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_325_ = lean_unsigned_to_nat(0u);
v___x_326_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(v_exts_309_, v___x_325_, v_head_313_);
v___y_319_ = v___x_326_;
goto v___jp_318_;
}
else
{
lean_object* v_val_327_; 
lean_dec(v_head_313_);
v_val_327_ = lean_ctor_get(v___x_324_, 0);
lean_inc(v_val_327_);
lean_dec_ref_known(v___x_324_, 1);
v___y_319_ = v_val_327_;
goto v___jp_318_;
}
v___jp_318_:
{
lean_object* v___x_321_; 
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 1, v_a_311_);
lean_ctor_set(v___x_316_, 0, v___y_319_);
v___x_321_ = v___x_316_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v___y_319_);
lean_ctor_set(v_reuseFailAlloc_323_, 1, v_a_311_);
v___x_321_ = v_reuseFailAlloc_323_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
v_a_310_ = v_tail_314_;
v_a_311_ = v___x_321_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw(lean_object* v_exts_331_, lean_object* v_x_332_){
_start:
{
switch(lean_obj_tag(v_x_332_))
{
case 0:
{
lean_object* v_v_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v_v_333_ = lean_ctor_get(v_x_332_, 0);
lean_inc(v_v_333_);
lean_dec_ref_known(v_x_332_, 1);
v___x_334_ = l_Int_repr(v_v_333_);
lean_dec(v_v_333_);
v___x_335_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__0));
v___x_336_ = lean_string_append(v___x_334_, v___x_335_);
return v___x_336_;
}
case 1:
{
lean_object* v_text_337_; lean_object* v___x_338_; 
v_text_337_ = lean_ctor_get(v_x_332_, 0);
lean_inc_ref(v_text_337_);
lean_dec_ref_known(v_x_332_, 1);
v___x_338_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat(v_text_337_);
return v___x_338_;
}
case 2:
{
uint8_t v_v_339_; 
v_v_339_ = lean_ctor_get_uint8(v_x_332_, 0);
lean_dec_ref_known(v_x_332_, 0);
if (v_v_339_ == 0)
{
lean_object* v___x_340_; 
v___x_340_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__1));
return v___x_340_;
}
else
{
lean_object* v___x_341_; 
v___x_341_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__2));
return v___x_341_;
}
}
case 3:
{
lean_object* v_v_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v_v_342_ = lean_ctor_get(v_x_332_, 0);
lean_inc_ref(v_v_342_);
lean_dec_ref_known(v_x_332_, 1);
v___x_343_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__3));
v___x_344_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust(v_v_342_);
lean_dec_ref(v_v_342_);
v___x_345_ = lean_string_append(v___x_343_, v___x_344_);
lean_dec_ref(v___x_344_);
v___x_346_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__4));
v___x_347_ = lean_string_append(v___x_345_, v___x_346_);
return v___x_347_;
}
case 4:
{
lean_object* v_name_348_; 
v_name_348_ = lean_ctor_get(v_x_332_, 0);
lean_inc_ref(v_name_348_);
lean_dec_ref_known(v_x_332_, 1);
return v_name_348_;
}
case 5:
{
lean_object* v_name_349_; lean_object* v_args_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
v_name_349_ = lean_ctor_get(v_x_332_, 0);
lean_inc_ref(v_name_349_);
v_args_350_ = lean_ctor_get(v_x_332_, 1);
lean_inc(v_args_350_);
lean_dec_ref_known(v_x_332_, 2);
v___x_351_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget(v_exts_331_, v_name_349_);
lean_dec_ref(v_name_349_);
v___x_352_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0));
v___x_353_ = lean_string_append(v___x_351_, v___x_352_);
v___x_354_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5));
v___x_355_ = lean_box(0);
v___x_356_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitRaw_spec__1(v_exts_331_, v_args_350_, v___x_355_);
v___x_357_ = l_String_intercalate(v___x_354_, v___x_356_);
v___x_358_ = lean_string_append(v___x_353_, v___x_357_);
lean_dec_ref(v___x_357_);
v___x_359_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1));
v___x_360_ = lean_string_append(v___x_358_, v___x_359_);
return v___x_360_;
}
case 6:
{
uint8_t v_op_361_; lean_object* v_lhs_362_; lean_object* v_rhs_363_; lean_object* v___y_365_; lean_object* v___y_366_; uint8_t v___y_374_; lean_object* v___y_375_; lean_object* v___y_376_; lean_object* v_p_379_; uint8_t v___y_381_; lean_object* v___y_382_; uint8_t v___x_392_; uint8_t v___x_393_; 
v_op_361_ = lean_ctor_get_uint8(v_x_332_, sizeof(void*)*2);
v_lhs_362_ = lean_ctor_get(v_x_332_, 0);
lean_inc_ref(v_lhs_362_);
v_rhs_363_ = lean_ctor_get(v_x_332_, 1);
lean_inc_ref(v_rhs_363_);
lean_dec_ref_known(v_x_332_, 2);
v_p_379_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_binPrec(v_op_361_);
v___x_392_ = 1;
v___x_393_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_361_, v___x_392_);
if (v___x_393_ == 0)
{
uint8_t v___x_394_; uint8_t v___x_395_; 
v___x_394_ = 3;
v___x_395_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_361_, v___x_394_);
if (v___x_395_ == 0)
{
uint8_t v___x_396_; uint8_t v___x_397_; 
v___x_396_ = 4;
v___x_397_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_361_, v___x_396_);
if (v___x_397_ == 0)
{
uint8_t v___x_398_; 
v___x_398_ = 1;
lean_inc(v_p_379_);
v___y_381_ = v___x_398_;
v___y_382_ = v_p_379_;
goto v___jp_380_;
}
else
{
goto v___jp_388_;
}
}
else
{
goto v___jp_388_;
}
}
else
{
goto v___jp_388_;
}
v___jp_364_:
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_367_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__6));
v___x_368_ = lean_string_append(v___y_365_, v___x_367_);
v___x_369_ = lp_abraxas_Abraxas_BinOp_rust(v_op_361_);
v___x_370_ = lean_string_append(v___x_368_, v___x_369_);
lean_dec_ref(v___x_369_);
v___x_371_ = lean_string_append(v___x_370_, v___x_367_);
v___x_372_ = lean_string_append(v___x_371_, v___y_366_);
lean_dec_ref(v___y_366_);
return v___x_372_;
}
v___jp_373_:
{
uint8_t v___x_377_; 
v___x_377_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpExpr(v_rhs_363_);
lean_dec_ref(v_rhs_363_);
if (v___x_377_ == 0)
{
v___y_365_ = v___y_376_;
v___y_366_ = v___y_375_;
goto v___jp_364_;
}
else
{
lean_object* v___x_378_; 
v___x_378_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren(v___y_374_, v___y_375_);
lean_dec_ref(v___y_375_);
v___y_365_ = v___y_376_;
v___y_366_ = v___x_378_;
goto v___jp_364_;
}
}
v___jp_380_:
{
lean_object* v_ls_383_; lean_object* v_rs_384_; uint8_t v___x_385_; 
lean_inc_ref(v_lhs_362_);
v_ls_383_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(v_exts_331_, v_p_379_, v_lhs_362_);
lean_dec(v_p_379_);
lean_inc_ref(v_rhs_363_);
v_rs_384_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(v_exts_331_, v___y_382_, v_rhs_363_);
lean_dec(v___y_382_);
v___x_385_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpOp(v_op_361_);
if (v___x_385_ == 0)
{
lean_dec_ref(v_rhs_363_);
lean_dec_ref(v_lhs_362_);
v___y_365_ = v_ls_383_;
v___y_366_ = v_rs_384_;
goto v___jp_364_;
}
else
{
uint8_t v___x_386_; 
v___x_386_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_isCmpExpr(v_lhs_362_);
lean_dec_ref(v_lhs_362_);
if (v___x_386_ == 0)
{
v___y_374_ = v___y_381_;
v___y_375_ = v_rs_384_;
v___y_376_ = v_ls_383_;
goto v___jp_373_;
}
else
{
lean_object* v___x_387_; 
v___x_387_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren(v___y_381_, v_ls_383_);
lean_dec_ref(v_ls_383_);
v___y_374_ = v___y_381_;
v___y_375_ = v_rs_384_;
v___y_376_ = v___x_387_;
goto v___jp_373_;
}
}
}
v___jp_388_:
{
uint8_t v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_389_ = 1;
v___x_390_ = lean_unsigned_to_nat(1u);
v___x_391_ = lean_nat_add(v_p_379_, v___x_390_);
v___y_381_ = v___x_389_;
v___y_382_ = v___x_391_;
goto v___jp_380_;
}
}
default: 
{
uint8_t v_op_399_; lean_object* v_e_400_; lean_object* v___x_401_; lean_object* v_s_402_; uint8_t v___x_406_; uint8_t v___x_407_; 
v_op_399_ = lean_ctor_get_uint8(v_x_332_, sizeof(void*)*1);
v_e_400_ = lean_ctor_get(v_x_332_, 0);
lean_inc_ref(v_e_400_);
lean_dec_ref_known(v_x_332_, 1);
v___x_401_ = lean_unsigned_to_nat(10u);
v_s_402_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(v_exts_331_, v___x_401_, v_e_400_);
v___x_406_ = 0;
v___x_407_ = lp_abraxas_Abraxas_instBEqUnOp_beq(v_op_399_, v___x_406_);
if (v___x_407_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_408_; lean_object* v___x_409_; uint8_t v___x_410_; 
v___x_408_ = lean_string_utf8_byte_size(v_s_402_);
v___x_409_ = lean_unsigned_to_nat(1u);
v___x_410_ = lean_nat_dec_le(v___x_409_, v___x_408_);
if (v___x_410_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_411_; lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_411_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__3));
v___x_412_ = lean_unsigned_to_nat(0u);
v___x_413_ = lean_string_memcmp(v_s_402_, v___x_411_, v___x_412_, v___x_412_, v___x_409_);
if (v___x_413_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_414_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__7));
v___x_415_ = lean_string_append(v___x_414_, v_s_402_);
lean_dec_ref(v_s_402_);
v___x_416_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1));
v___x_417_ = lean_string_append(v___x_415_, v___x_416_);
return v___x_417_;
}
}
}
v___jp_403_:
{
lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_404_ = lp_abraxas_Abraxas_UnOp_rust(v_op_399_);
v___x_405_ = lean_string_append(v___x_404_, v_s_402_);
lean_dec_ref(v_s_402_);
return v___x_405_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(lean_object* v_exts_418_, lean_object* v_ctx_419_, lean_object* v_e_420_){
_start:
{
lean_object* v_raw_421_; lean_object* v___x_422_; uint8_t v___x_423_; lean_object* v___x_424_; 
lean_inc_ref(v_e_420_);
v_raw_421_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw(v_exts_418_, v_e_420_);
v___x_422_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_exprPrec(v_e_420_);
lean_dec_ref(v_e_420_);
v___x_423_ = lean_nat_dec_lt(v___x_422_, v_ctx_419_);
lean_dec(v___x_422_);
v___x_424_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren(v___x_423_, v_raw_421_);
lean_dec_ref(v_raw_421_);
return v___x_424_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx___boxed(lean_object* v_exts_425_, lean_object* v_ctx_426_, lean_object* v_e_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(v_exts_425_, v_ctx_426_, v_e_427_);
lean_dec(v_ctx_426_);
lean_dec(v_exts_425_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitRaw_spec__1___boxed(lean_object* v_exts_429_, lean_object* v_a_430_, lean_object* v_a_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitRaw_spec__1(v_exts_429_, v_a_430_, v_a_431_);
lean_dec(v_exts_429_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___boxed(lean_object* v_exts_433_, lean_object* v_x_434_){
_start:
{
lean_object* v_res_435_; 
v_res_435_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw(v_exts_433_, v_x_434_);
lean_dec(v_exts_433_);
return v_res_435_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__3_splitter___redArg(lean_object* v_x_436_, lean_object* v_h__1_437_, lean_object* v_h__2_438_, lean_object* v_h__3_439_, lean_object* v_h__4_440_, lean_object* v_h__5_441_, lean_object* v_h__6_442_, lean_object* v_h__7_443_, lean_object* v_h__8_444_, lean_object* v_h__9_445_){
_start:
{
switch(lean_obj_tag(v_x_436_))
{
case 0:
{
lean_object* v_v_446_; lean_object* v___x_447_; 
lean_dec(v_h__9_445_);
lean_dec(v_h__8_444_);
lean_dec(v_h__7_443_);
lean_dec(v_h__6_442_);
lean_dec(v_h__5_441_);
lean_dec(v_h__4_440_);
lean_dec(v_h__3_439_);
lean_dec(v_h__2_438_);
v_v_446_ = lean_ctor_get(v_x_436_, 0);
lean_inc(v_v_446_);
lean_dec_ref_known(v_x_436_, 1);
v___x_447_ = lean_apply_1(v_h__1_437_, v_v_446_);
return v___x_447_;
}
case 1:
{
lean_object* v_text_448_; lean_object* v___x_449_; 
lean_dec(v_h__9_445_);
lean_dec(v_h__8_444_);
lean_dec(v_h__7_443_);
lean_dec(v_h__6_442_);
lean_dec(v_h__5_441_);
lean_dec(v_h__4_440_);
lean_dec(v_h__3_439_);
lean_dec(v_h__1_437_);
v_text_448_ = lean_ctor_get(v_x_436_, 0);
lean_inc_ref(v_text_448_);
lean_dec_ref_known(v_x_436_, 1);
v___x_449_ = lean_apply_1(v_h__2_438_, v_text_448_);
return v___x_449_;
}
case 2:
{
uint8_t v_v_450_; 
lean_dec(v_h__9_445_);
lean_dec(v_h__8_444_);
lean_dec(v_h__7_443_);
lean_dec(v_h__6_442_);
lean_dec(v_h__5_441_);
lean_dec(v_h__2_438_);
lean_dec(v_h__1_437_);
v_v_450_ = lean_ctor_get_uint8(v_x_436_, 0);
lean_dec_ref_known(v_x_436_, 0);
if (v_v_450_ == 0)
{
lean_object* v___x_451_; lean_object* v___x_452_; 
lean_dec(v_h__3_439_);
v___x_451_ = lean_box(0);
v___x_452_ = lean_apply_1(v_h__4_440_, v___x_451_);
return v___x_452_;
}
else
{
lean_object* v___x_453_; lean_object* v___x_454_; 
lean_dec(v_h__4_440_);
v___x_453_ = lean_box(0);
v___x_454_ = lean_apply_1(v_h__3_439_, v___x_453_);
return v___x_454_;
}
}
case 3:
{
lean_object* v_v_455_; lean_object* v___x_456_; 
lean_dec(v_h__9_445_);
lean_dec(v_h__8_444_);
lean_dec(v_h__7_443_);
lean_dec(v_h__6_442_);
lean_dec(v_h__4_440_);
lean_dec(v_h__3_439_);
lean_dec(v_h__2_438_);
lean_dec(v_h__1_437_);
v_v_455_ = lean_ctor_get(v_x_436_, 0);
lean_inc_ref(v_v_455_);
lean_dec_ref_known(v_x_436_, 1);
v___x_456_ = lean_apply_1(v_h__5_441_, v_v_455_);
return v___x_456_;
}
case 4:
{
lean_object* v_name_457_; uint8_t v_ty_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
lean_dec(v_h__9_445_);
lean_dec(v_h__8_444_);
lean_dec(v_h__7_443_);
lean_dec(v_h__5_441_);
lean_dec(v_h__4_440_);
lean_dec(v_h__3_439_);
lean_dec(v_h__2_438_);
lean_dec(v_h__1_437_);
v_name_457_ = lean_ctor_get(v_x_436_, 0);
lean_inc_ref(v_name_457_);
v_ty_458_ = lean_ctor_get_uint8(v_x_436_, sizeof(void*)*1);
lean_dec_ref_known(v_x_436_, 1);
v___x_459_ = lean_box(v_ty_458_);
v___x_460_ = lean_apply_2(v_h__6_442_, v_name_457_, v___x_459_);
return v___x_460_;
}
case 5:
{
lean_object* v_name_461_; lean_object* v_args_462_; lean_object* v___x_463_; 
lean_dec(v_h__9_445_);
lean_dec(v_h__8_444_);
lean_dec(v_h__6_442_);
lean_dec(v_h__5_441_);
lean_dec(v_h__4_440_);
lean_dec(v_h__3_439_);
lean_dec(v_h__2_438_);
lean_dec(v_h__1_437_);
v_name_461_ = lean_ctor_get(v_x_436_, 0);
lean_inc_ref(v_name_461_);
v_args_462_ = lean_ctor_get(v_x_436_, 1);
lean_inc(v_args_462_);
lean_dec_ref_known(v_x_436_, 2);
v___x_463_ = lean_apply_2(v_h__7_443_, v_name_461_, v_args_462_);
return v___x_463_;
}
case 6:
{
uint8_t v_op_464_; lean_object* v_lhs_465_; lean_object* v_rhs_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
lean_dec(v_h__9_445_);
lean_dec(v_h__7_443_);
lean_dec(v_h__6_442_);
lean_dec(v_h__5_441_);
lean_dec(v_h__4_440_);
lean_dec(v_h__3_439_);
lean_dec(v_h__2_438_);
lean_dec(v_h__1_437_);
v_op_464_ = lean_ctor_get_uint8(v_x_436_, sizeof(void*)*2);
v_lhs_465_ = lean_ctor_get(v_x_436_, 0);
lean_inc_ref(v_lhs_465_);
v_rhs_466_ = lean_ctor_get(v_x_436_, 1);
lean_inc_ref(v_rhs_466_);
lean_dec_ref_known(v_x_436_, 2);
v___x_467_ = lean_box(v_op_464_);
v___x_468_ = lean_apply_3(v_h__8_444_, v___x_467_, v_lhs_465_, v_rhs_466_);
return v___x_468_;
}
default: 
{
uint8_t v_op_469_; lean_object* v_e_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
lean_dec(v_h__8_444_);
lean_dec(v_h__7_443_);
lean_dec(v_h__6_442_);
lean_dec(v_h__5_441_);
lean_dec(v_h__4_440_);
lean_dec(v_h__3_439_);
lean_dec(v_h__2_438_);
lean_dec(v_h__1_437_);
v_op_469_ = lean_ctor_get_uint8(v_x_436_, sizeof(void*)*1);
v_e_470_ = lean_ctor_get(v_x_436_, 0);
lean_inc_ref(v_e_470_);
lean_dec_ref_known(v_x_436_, 1);
v___x_471_ = lean_box(v_op_469_);
v___x_472_ = lean_apply_2(v_h__9_445_, v___x_471_, v_e_470_);
return v___x_472_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__3_splitter(lean_object* v_motive_473_, lean_object* v_x_474_, lean_object* v_h__1_475_, lean_object* v_h__2_476_, lean_object* v_h__3_477_, lean_object* v_h__4_478_, lean_object* v_h__5_479_, lean_object* v_h__6_480_, lean_object* v_h__7_481_, lean_object* v_h__8_482_, lean_object* v_h__9_483_){
_start:
{
switch(lean_obj_tag(v_x_474_))
{
case 0:
{
lean_object* v_v_484_; lean_object* v___x_485_; 
lean_dec(v_h__9_483_);
lean_dec(v_h__8_482_);
lean_dec(v_h__7_481_);
lean_dec(v_h__6_480_);
lean_dec(v_h__5_479_);
lean_dec(v_h__4_478_);
lean_dec(v_h__3_477_);
lean_dec(v_h__2_476_);
v_v_484_ = lean_ctor_get(v_x_474_, 0);
lean_inc(v_v_484_);
lean_dec_ref_known(v_x_474_, 1);
v___x_485_ = lean_apply_1(v_h__1_475_, v_v_484_);
return v___x_485_;
}
case 1:
{
lean_object* v_text_486_; lean_object* v___x_487_; 
lean_dec(v_h__9_483_);
lean_dec(v_h__8_482_);
lean_dec(v_h__7_481_);
lean_dec(v_h__6_480_);
lean_dec(v_h__5_479_);
lean_dec(v_h__4_478_);
lean_dec(v_h__3_477_);
lean_dec(v_h__1_475_);
v_text_486_ = lean_ctor_get(v_x_474_, 0);
lean_inc_ref(v_text_486_);
lean_dec_ref_known(v_x_474_, 1);
v___x_487_ = lean_apply_1(v_h__2_476_, v_text_486_);
return v___x_487_;
}
case 2:
{
uint8_t v_v_488_; 
lean_dec(v_h__9_483_);
lean_dec(v_h__8_482_);
lean_dec(v_h__7_481_);
lean_dec(v_h__6_480_);
lean_dec(v_h__5_479_);
lean_dec(v_h__2_476_);
lean_dec(v_h__1_475_);
v_v_488_ = lean_ctor_get_uint8(v_x_474_, 0);
lean_dec_ref_known(v_x_474_, 0);
if (v_v_488_ == 0)
{
lean_object* v___x_489_; lean_object* v___x_490_; 
lean_dec(v_h__3_477_);
v___x_489_ = lean_box(0);
v___x_490_ = lean_apply_1(v_h__4_478_, v___x_489_);
return v___x_490_;
}
else
{
lean_object* v___x_491_; lean_object* v___x_492_; 
lean_dec(v_h__4_478_);
v___x_491_ = lean_box(0);
v___x_492_ = lean_apply_1(v_h__3_477_, v___x_491_);
return v___x_492_;
}
}
case 3:
{
lean_object* v_v_493_; lean_object* v___x_494_; 
lean_dec(v_h__9_483_);
lean_dec(v_h__8_482_);
lean_dec(v_h__7_481_);
lean_dec(v_h__6_480_);
lean_dec(v_h__4_478_);
lean_dec(v_h__3_477_);
lean_dec(v_h__2_476_);
lean_dec(v_h__1_475_);
v_v_493_ = lean_ctor_get(v_x_474_, 0);
lean_inc_ref(v_v_493_);
lean_dec_ref_known(v_x_474_, 1);
v___x_494_ = lean_apply_1(v_h__5_479_, v_v_493_);
return v___x_494_;
}
case 4:
{
lean_object* v_name_495_; uint8_t v_ty_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
lean_dec(v_h__9_483_);
lean_dec(v_h__8_482_);
lean_dec(v_h__7_481_);
lean_dec(v_h__5_479_);
lean_dec(v_h__4_478_);
lean_dec(v_h__3_477_);
lean_dec(v_h__2_476_);
lean_dec(v_h__1_475_);
v_name_495_ = lean_ctor_get(v_x_474_, 0);
lean_inc_ref(v_name_495_);
v_ty_496_ = lean_ctor_get_uint8(v_x_474_, sizeof(void*)*1);
lean_dec_ref_known(v_x_474_, 1);
v___x_497_ = lean_box(v_ty_496_);
v___x_498_ = lean_apply_2(v_h__6_480_, v_name_495_, v___x_497_);
return v___x_498_;
}
case 5:
{
lean_object* v_name_499_; lean_object* v_args_500_; lean_object* v___x_501_; 
lean_dec(v_h__9_483_);
lean_dec(v_h__8_482_);
lean_dec(v_h__6_480_);
lean_dec(v_h__5_479_);
lean_dec(v_h__4_478_);
lean_dec(v_h__3_477_);
lean_dec(v_h__2_476_);
lean_dec(v_h__1_475_);
v_name_499_ = lean_ctor_get(v_x_474_, 0);
lean_inc_ref(v_name_499_);
v_args_500_ = lean_ctor_get(v_x_474_, 1);
lean_inc(v_args_500_);
lean_dec_ref_known(v_x_474_, 2);
v___x_501_ = lean_apply_2(v_h__7_481_, v_name_499_, v_args_500_);
return v___x_501_;
}
case 6:
{
uint8_t v_op_502_; lean_object* v_lhs_503_; lean_object* v_rhs_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
lean_dec(v_h__9_483_);
lean_dec(v_h__7_481_);
lean_dec(v_h__6_480_);
lean_dec(v_h__5_479_);
lean_dec(v_h__4_478_);
lean_dec(v_h__3_477_);
lean_dec(v_h__2_476_);
lean_dec(v_h__1_475_);
v_op_502_ = lean_ctor_get_uint8(v_x_474_, sizeof(void*)*2);
v_lhs_503_ = lean_ctor_get(v_x_474_, 0);
lean_inc_ref(v_lhs_503_);
v_rhs_504_ = lean_ctor_get(v_x_474_, 1);
lean_inc_ref(v_rhs_504_);
lean_dec_ref_known(v_x_474_, 2);
v___x_505_ = lean_box(v_op_502_);
v___x_506_ = lean_apply_3(v_h__8_482_, v___x_505_, v_lhs_503_, v_rhs_504_);
return v___x_506_;
}
default: 
{
uint8_t v_op_507_; lean_object* v_e_508_; lean_object* v___x_509_; lean_object* v___x_510_; 
lean_dec(v_h__8_482_);
lean_dec(v_h__7_481_);
lean_dec(v_h__6_480_);
lean_dec(v_h__5_479_);
lean_dec(v_h__4_478_);
lean_dec(v_h__3_477_);
lean_dec(v_h__2_476_);
lean_dec(v_h__1_475_);
v_op_507_ = lean_ctor_get_uint8(v_x_474_, sizeof(void*)*1);
v_e_508_ = lean_ctor_get(v_x_474_, 0);
lean_inc_ref(v_e_508_);
lean_dec_ref_known(v_x_474_, 1);
v___x_509_ = lean_box(v_op_507_);
v___x_510_ = lean_apply_2(v_h__9_483_, v___x_509_, v_e_508_);
return v___x_510_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__List_map__unattach_match__1_splitter___redArg(lean_object* v_x_511_, lean_object* v_h__1_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = lean_apply_2(v_h__1_512_, v_x_511_, lean_box(0));
return v___x_513_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__List_map__unattach_match__1_splitter(lean_object* v_00_u03b1_514_, lean_object* v_P_515_, lean_object* v_motive_516_, lean_object* v_x_517_, lean_object* v_h__1_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = lean_apply_2(v_h__1_518_, v_x_517_, lean_box(0));
return v___x_519_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__1_splitter___redArg(lean_object* v_x_520_, lean_object* v_h__1_521_, lean_object* v_h__2_522_){
_start:
{
if (lean_obj_tag(v_x_520_) == 0)
{
lean_object* v___x_523_; lean_object* v___x_524_; 
lean_dec(v_h__1_521_);
v___x_523_ = lean_box(0);
v___x_524_ = lean_apply_1(v_h__2_522_, v___x_523_);
return v___x_524_;
}
else
{
lean_object* v_val_525_; lean_object* v___x_526_; 
lean_dec(v_h__2_522_);
v_val_525_ = lean_ctor_get(v_x_520_, 0);
lean_inc(v_val_525_);
lean_dec_ref_known(v_x_520_, 1);
v___x_526_ = lean_apply_1(v_h__1_521_, v_val_525_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw_match__1_splitter(lean_object* v_motive_527_, lean_object* v_x_528_, lean_object* v_h__1_529_, lean_object* v_h__2_530_){
_start:
{
if (lean_obj_tag(v_x_528_) == 0)
{
lean_object* v___x_531_; lean_object* v___x_532_; 
lean_dec(v_h__1_529_);
v___x_531_ = lean_box(0);
v___x_532_ = lean_apply_1(v_h__2_530_, v___x_531_);
return v___x_532_;
}
else
{
lean_object* v_val_533_; lean_object* v___x_534_; 
lean_dec(v_h__2_530_);
v_val_533_ = lean_ctor_get(v_x_528_, 0);
lean_inc(v_val_533_);
lean_dec_ref_known(v_x_528_, 1);
v___x_534_ = lean_apply_1(v_h__1_529_, v_val_533_);
return v___x_534_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr(lean_object* v_exts_535_, lean_object* v_e_536_){
_start:
{
lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_537_ = lean_unsigned_to_nat(0u);
v___x_538_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExprCtx(v_exts_535_, v___x_537_, v_e_536_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr___boxed(lean_object* v_exts_539_, lean_object* v_e_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr(v_exts_539_, v_e_540_);
lean_dec(v_exts_539_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove(lean_object* v_exts_542_, lean_object* v_e_543_){
_start:
{
lean_object* v___x_544_; 
lean_inc_ref(v_e_543_);
v___x_544_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stringClone_x3f(v_e_543_);
if (lean_obj_tag(v___x_544_) == 0)
{
lean_object* v___x_545_; 
v___x_545_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr(v_exts_542_, v_e_543_);
return v___x_545_;
}
else
{
lean_object* v_val_546_; 
lean_dec_ref(v_e_543_);
v_val_546_ = lean_ctor_get(v___x_544_, 0);
lean_inc(v_val_546_);
lean_dec_ref_known(v___x_544_, 1);
return v_val_546_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove___boxed(lean_object* v_exts_547_, lean_object* v_e_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove(v_exts_547_, v_e_548_);
lean_dec(v_exts_547_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitCallArgs_spec__0(lean_object* v_exts_550_, lean_object* v_a_551_, lean_object* v_a_552_){
_start:
{
if (lean_obj_tag(v_a_551_) == 0)
{
lean_object* v___x_553_; 
v___x_553_ = l_List_reverse___redArg(v_a_552_);
return v___x_553_;
}
else
{
lean_object* v_head_554_; lean_object* v_tail_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_564_; 
v_head_554_ = lean_ctor_get(v_a_551_, 0);
v_tail_555_ = lean_ctor_get(v_a_551_, 1);
v_isSharedCheck_564_ = !lean_is_exclusive(v_a_551_);
if (v_isSharedCheck_564_ == 0)
{
v___x_557_ = v_a_551_;
v_isShared_558_ = v_isSharedCheck_564_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_tail_555_);
lean_inc(v_head_554_);
lean_dec(v_a_551_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_564_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v___x_559_; lean_object* v___x_561_; 
v___x_559_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove(v_exts_550_, v_head_554_);
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 1, v_a_552_);
lean_ctor_set(v___x_557_, 0, v___x_559_);
v___x_561_ = v___x_557_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_563_; 
v_reuseFailAlloc_563_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_563_, 0, v___x_559_);
lean_ctor_set(v_reuseFailAlloc_563_, 1, v_a_552_);
v___x_561_ = v_reuseFailAlloc_563_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
v_a_551_ = v_tail_555_;
v_a_552_ = v___x_561_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitCallArgs_spec__0___boxed(lean_object* v_exts_565_, lean_object* v_a_566_, lean_object* v_a_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitCallArgs_spec__0(v_exts_565_, v_a_566_, v_a_567_);
lean_dec(v_exts_565_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitCallArgs(lean_object* v_exts_569_, lean_object* v_args_570_){
_start:
{
lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_571_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5));
v___x_572_ = lean_box(0);
v___x_573_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitCallArgs_spec__0(v_exts_569_, v_args_570_, v___x_572_);
v___x_574_ = l_String_intercalate(v___x_571_, v___x_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitCallArgs___boxed(lean_object* v_exts_575_, lean_object* v_args_576_){
_start:
{
lean_object* v_res_577_; 
v_res_577_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitCallArgs(v_exts_575_, v_args_576_);
lean_dec(v_exts_575_);
return v_res_577_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(lean_object* v_exts_591_, lean_object* v_closeIndent_592_, lean_object* v_stmts_593_){
_start:
{
uint8_t v___x_594_; 
v___x_594_ = l_List_isEmpty___redArg(v_stmts_593_);
if (v___x_594_ == 0)
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_595_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__0));
v___x_596_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__1));
lean_inc_ref(v_closeIndent_592_);
v___x_597_ = lean_string_append(v_closeIndent_592_, v___x_596_);
v___x_598_ = lean_box(0);
v___x_599_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_blockInterior_spec__0(v_exts_591_, v___x_597_, v_stmts_593_, v___x_598_);
v___x_600_ = l_String_intercalate(v___x_595_, v___x_599_);
v___x_601_ = lean_string_append(v___x_595_, v___x_600_);
lean_dec_ref(v___x_600_);
v___x_602_ = lean_string_append(v___x_601_, v___x_595_);
v___x_603_ = lean_string_append(v___x_602_, v_closeIndent_592_);
lean_dec_ref(v_closeIndent_592_);
return v___x_603_;
}
else
{
lean_object* v___x_604_; 
lean_dec(v_stmts_593_);
lean_dec_ref(v_closeIndent_592_);
v___x_604_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
return v___x_604_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt(lean_object* v_exts_610_, lean_object* v_indent_611_, lean_object* v_x_612_){
_start:
{
switch(lean_obj_tag(v_x_612_))
{
case 0:
{
lean_object* v_name_613_; uint8_t v_ty_614_; uint8_t v_isMut_615_; lean_object* v_value_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___y_620_; 
v_name_613_ = lean_ctor_get(v_x_612_, 0);
lean_inc_ref(v_name_613_);
v_ty_614_ = lean_ctor_get_uint8(v_x_612_, sizeof(void*)*2);
v_isMut_615_ = lean_ctor_get_uint8(v_x_612_, sizeof(void*)*2 + 1);
v_value_616_ = lean_ctor_get(v_x_612_, 1);
lean_inc_ref(v_value_616_);
lean_dec_ref_known(v_x_612_, 2);
v___x_617_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__0));
v___x_618_ = lean_string_append(v_indent_611_, v___x_617_);
if (v_isMut_615_ == 0)
{
lean_object* v___x_633_; 
v___x_633_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_620_ = v___x_633_;
goto v___jp_619_;
}
else
{
lean_object* v___x_634_; 
v___x_634_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__4));
v___y_620_ = v___x_634_;
goto v___jp_619_;
}
v___jp_619_:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_621_ = lean_string_append(v___x_618_, v___y_620_);
v___x_622_ = lean_string_append(v___x_621_, v_name_613_);
lean_dec_ref(v_name_613_);
v___x_623_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__1));
v___x_624_ = lean_string_append(v___x_622_, v___x_623_);
v___x_625_ = lp_abraxas_Abraxas_Ty_rust(v_ty_614_);
v___x_626_ = lean_string_append(v___x_624_, v___x_625_);
lean_dec_ref(v___x_625_);
v___x_627_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__2));
v___x_628_ = lean_string_append(v___x_626_, v___x_627_);
v___x_629_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove(v_exts_610_, v_value_616_);
v___x_630_ = lean_string_append(v___x_628_, v___x_629_);
lean_dec_ref(v___x_629_);
v___x_631_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3));
v___x_632_ = lean_string_append(v___x_630_, v___x_631_);
return v___x_632_;
}
}
case 1:
{
lean_object* v_name_635_; lean_object* v_value_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v_name_635_ = lean_ctor_get(v_x_612_, 0);
lean_inc_ref(v_name_635_);
v_value_636_ = lean_ctor_get(v_x_612_, 1);
lean_inc_ref(v_value_636_);
lean_dec_ref_known(v_x_612_, 2);
v___x_637_ = lean_string_append(v_indent_611_, v_name_635_);
lean_dec_ref(v_name_635_);
v___x_638_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__2));
v___x_639_ = lean_string_append(v___x_637_, v___x_638_);
v___x_640_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove(v_exts_610_, v_value_636_);
v___x_641_ = lean_string_append(v___x_639_, v___x_640_);
lean_dec_ref(v___x_640_);
v___x_642_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3));
v___x_643_ = lean_string_append(v___x_641_, v___x_642_);
return v___x_643_;
}
case 2:
{
lean_object* v_value_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
v_value_644_ = lean_ctor_get(v_x_612_, 0);
lean_inc_ref(v_value_644_);
lean_dec_ref_known(v_x_612_, 1);
v___x_645_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__5));
v___x_646_ = lean_string_append(v_indent_611_, v___x_645_);
v___x_647_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr(v_exts_610_, v_value_644_);
v___x_648_ = lean_string_append(v___x_646_, v___x_647_);
lean_dec_ref(v___x_647_);
v___x_649_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__6));
v___x_650_ = lean_string_append(v___x_648_, v___x_649_);
return v___x_650_;
}
case 3:
{
lean_object* v_name_651_; lean_object* v_args_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v_name_651_ = lean_ctor_get(v_x_612_, 0);
lean_inc_ref(v_name_651_);
v_args_652_ = lean_ctor_get(v_x_612_, 1);
lean_inc(v_args_652_);
lean_dec_ref_known(v_x_612_, 2);
v___x_653_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_callTarget(v_exts_610_, v_name_651_);
lean_dec_ref(v_name_651_);
v___x_654_ = lean_string_append(v_indent_611_, v___x_653_);
lean_dec_ref(v___x_653_);
v___x_655_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0));
v___x_656_ = lean_string_append(v___x_654_, v___x_655_);
v___x_657_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitCallArgs(v_exts_610_, v_args_652_);
v___x_658_ = lean_string_append(v___x_656_, v___x_657_);
lean_dec_ref(v___x_657_);
v___x_659_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__6));
v___x_660_ = lean_string_append(v___x_658_, v___x_659_);
return v___x_660_;
}
case 4:
{
lean_object* v_value_661_; 
v_value_661_ = lean_ctor_get(v_x_612_, 0);
lean_inc(v_value_661_);
lean_dec_ref_known(v_x_612_, 1);
if (lean_obj_tag(v_value_661_) == 0)
{
lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_662_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__7));
v___x_663_ = lean_string_append(v_indent_611_, v___x_662_);
return v___x_663_;
}
else
{
lean_object* v_val_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v_val_664_ = lean_ctor_get(v_value_661_, 0);
lean_inc(v_val_664_);
lean_dec_ref_known(v_value_661_, 1);
v___x_665_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__8));
v___x_666_ = lean_string_append(v_indent_611_, v___x_665_);
v___x_667_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitMove(v_exts_610_, v_val_664_);
v___x_668_ = lean_string_append(v___x_666_, v___x_667_);
lean_dec_ref(v___x_667_);
v___x_669_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3));
v___x_670_ = lean_string_append(v___x_668_, v___x_669_);
return v___x_670_;
}
}
case 5:
{
lean_object* v_cond_671_; lean_object* v_thenBody_672_; lean_object* v_elseBody_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v_head_683_; uint8_t v___x_684_; 
v_cond_671_ = lean_ctor_get(v_x_612_, 0);
lean_inc_ref(v_cond_671_);
v_thenBody_672_ = lean_ctor_get(v_x_612_, 1);
lean_inc(v_thenBody_672_);
v_elseBody_673_ = lean_ctor_get(v_x_612_, 2);
lean_inc(v_elseBody_673_);
lean_dec_ref_known(v_x_612_, 3);
v___x_674_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__9));
lean_inc_ref_n(v_indent_611_, 2);
v___x_675_ = lean_string_append(v_indent_611_, v___x_674_);
v___x_676_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr(v_exts_610_, v_cond_671_);
v___x_677_ = lean_string_append(v___x_675_, v___x_676_);
lean_dec_ref(v___x_676_);
v___x_678_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__10));
v___x_679_ = lean_string_append(v___x_677_, v___x_678_);
v___x_680_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(v_exts_610_, v_indent_611_, v_thenBody_672_);
v___x_681_ = lean_string_append(v___x_679_, v___x_680_);
lean_dec_ref(v___x_680_);
v___x_682_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__1));
v_head_683_ = lean_string_append(v___x_681_, v___x_682_);
v___x_684_ = l_List_isEmpty___redArg(v_elseBody_673_);
if (v___x_684_ == 0)
{
lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; 
v___x_685_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__11));
v___x_686_ = lean_string_append(v_head_683_, v___x_685_);
v___x_687_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(v_exts_610_, v_indent_611_, v_elseBody_673_);
v___x_688_ = lean_string_append(v___x_686_, v___x_687_);
lean_dec_ref(v___x_687_);
v___x_689_ = lean_string_append(v___x_688_, v___x_682_);
return v___x_689_;
}
else
{
lean_dec(v_elseBody_673_);
lean_dec_ref(v_indent_611_);
return v_head_683_;
}
}
case 6:
{
lean_object* v_cond_690_; lean_object* v_body_691_; 
v_cond_690_ = lean_ctor_get(v_x_612_, 0);
lean_inc_ref(v_cond_690_);
v_body_691_ = lean_ctor_get(v_x_612_, 1);
lean_inc(v_body_691_);
lean_dec_ref_known(v_x_612_, 2);
if (lean_obj_tag(v_cond_690_) == 2)
{
uint8_t v_v_703_; 
v_v_703_ = lean_ctor_get_uint8(v_cond_690_, 0);
if (v_v_703_ == 1)
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
lean_dec_ref_known(v_cond_690_, 0);
v___x_704_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__13));
lean_inc_ref(v_indent_611_);
v___x_705_ = lean_string_append(v_indent_611_, v___x_704_);
v___x_706_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(v_exts_610_, v_indent_611_, v_body_691_);
v___x_707_ = lean_string_append(v___x_705_, v___x_706_);
lean_dec_ref(v___x_706_);
v___x_708_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__1));
v___x_709_ = lean_string_append(v___x_707_, v___x_708_);
return v___x_709_;
}
else
{
goto v___jp_692_;
}
}
else
{
goto v___jp_692_;
}
v___jp_692_:
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_693_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__12));
lean_inc_ref(v_indent_611_);
v___x_694_ = lean_string_append(v_indent_611_, v___x_693_);
v___x_695_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExpr(v_exts_610_, v_cond_690_);
v___x_696_ = lean_string_append(v___x_694_, v___x_695_);
lean_dec_ref(v___x_695_);
v___x_697_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__10));
v___x_698_ = lean_string_append(v___x_696_, v___x_697_);
v___x_699_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(v_exts_610_, v_indent_611_, v_body_691_);
v___x_700_ = lean_string_append(v___x_698_, v___x_699_);
lean_dec_ref(v___x_699_);
v___x_701_ = ((lean_object*)(lp_abraxas_WellFounded_opaqueFix_u2083___at___00__private_Abraxas_Codegen_0__Abraxas_escapeRust_spec__0___redArg___closed__1));
v___x_702_ = lean_string_append(v___x_700_, v___x_701_);
return v___x_702_;
}
}
case 7:
{
lean_object* v___x_710_; lean_object* v___x_711_; 
v___x_710_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__14));
v___x_711_ = lean_string_append(v_indent_611_, v___x_710_);
return v___x_711_;
}
default: 
{
lean_object* v___x_712_; lean_object* v___x_713_; 
v___x_712_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__15));
v___x_713_ = lean_string_append(v_indent_611_, v___x_712_);
return v___x_713_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_blockInterior_spec__0(lean_object* v_exts_714_, lean_object* v___x_715_, lean_object* v_a_716_, lean_object* v_a_717_){
_start:
{
if (lean_obj_tag(v_a_716_) == 0)
{
lean_object* v___x_718_; 
lean_dec_ref(v___x_715_);
v___x_718_ = l_List_reverse___redArg(v_a_717_);
return v___x_718_;
}
else
{
lean_object* v_head_719_; lean_object* v_tail_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_729_; 
v_head_719_ = lean_ctor_get(v_a_716_, 0);
v_tail_720_ = lean_ctor_get(v_a_716_, 1);
v_isSharedCheck_729_ = !lean_is_exclusive(v_a_716_);
if (v_isSharedCheck_729_ == 0)
{
v___x_722_ = v_a_716_;
v_isShared_723_ = v_isSharedCheck_729_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_tail_720_);
lean_inc(v_head_719_);
lean_dec(v_a_716_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_729_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; lean_object* v___x_726_; 
lean_inc_ref(v___x_715_);
v___x_724_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt(v_exts_714_, v___x_715_, v_head_719_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 1, v_a_717_);
lean_ctor_set(v___x_722_, 0, v___x_724_);
v___x_726_ = v___x_722_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v___x_724_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v_a_717_);
v___x_726_ = v_reuseFailAlloc_728_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
v_a_716_ = v_tail_720_;
v_a_717_ = v___x_726_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_blockInterior_spec__0___boxed(lean_object* v_exts_730_, lean_object* v___x_731_, lean_object* v_a_732_, lean_object* v_a_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_blockInterior_spec__0(v_exts_730_, v___x_731_, v_a_732_, v_a_733_);
lean_dec(v_exts_730_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___boxed(lean_object* v_exts_735_, lean_object* v_closeIndent_736_, lean_object* v_stmts_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(v_exts_735_, v_closeIndent_736_, v_stmts_737_);
lean_dec(v_exts_735_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___boxed(lean_object* v_exts_739_, lean_object* v_indent_740_, lean_object* v_x_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt(v_exts_739_, v_indent_740_, v_x_741_);
lean_dec(v_exts_739_);
return v_res_742_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__5_splitter___redArg(lean_object* v_x_743_, lean_object* v_h__1_744_, lean_object* v_h__2_745_, lean_object* v_h__3_746_, lean_object* v_h__4_747_, lean_object* v_h__5_748_, lean_object* v_h__6_749_, lean_object* v_h__7_750_, lean_object* v_h__8_751_, lean_object* v_h__9_752_, lean_object* v_h__10_753_){
_start:
{
switch(lean_obj_tag(v_x_743_))
{
case 0:
{
lean_object* v_name_754_; uint8_t v_ty_755_; uint8_t v_isMut_756_; lean_object* v_value_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__9_752_);
lean_dec(v_h__8_751_);
lean_dec(v_h__7_750_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__4_747_);
lean_dec(v_h__3_746_);
lean_dec(v_h__2_745_);
v_name_754_ = lean_ctor_get(v_x_743_, 0);
lean_inc_ref(v_name_754_);
v_ty_755_ = lean_ctor_get_uint8(v_x_743_, sizeof(void*)*2);
v_isMut_756_ = lean_ctor_get_uint8(v_x_743_, sizeof(void*)*2 + 1);
v_value_757_ = lean_ctor_get(v_x_743_, 1);
lean_inc_ref(v_value_757_);
lean_dec_ref_known(v_x_743_, 2);
v___x_758_ = lean_box(v_ty_755_);
v___x_759_ = lean_box(v_isMut_756_);
v___x_760_ = lean_apply_4(v_h__1_744_, v_name_754_, v___x_758_, v___x_759_, v_value_757_);
return v___x_760_;
}
case 1:
{
lean_object* v_name_761_; lean_object* v_value_762_; lean_object* v___x_763_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__9_752_);
lean_dec(v_h__8_751_);
lean_dec(v_h__7_750_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__4_747_);
lean_dec(v_h__3_746_);
lean_dec(v_h__1_744_);
v_name_761_ = lean_ctor_get(v_x_743_, 0);
lean_inc_ref(v_name_761_);
v_value_762_ = lean_ctor_get(v_x_743_, 1);
lean_inc_ref(v_value_762_);
lean_dec_ref_known(v_x_743_, 2);
v___x_763_ = lean_apply_2(v_h__2_745_, v_name_761_, v_value_762_);
return v___x_763_;
}
case 2:
{
lean_object* v_value_764_; lean_object* v___x_765_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__9_752_);
lean_dec(v_h__8_751_);
lean_dec(v_h__7_750_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__4_747_);
lean_dec(v_h__2_745_);
lean_dec(v_h__1_744_);
v_value_764_ = lean_ctor_get(v_x_743_, 0);
lean_inc_ref(v_value_764_);
lean_dec_ref_known(v_x_743_, 1);
v___x_765_ = lean_apply_1(v_h__3_746_, v_value_764_);
return v___x_765_;
}
case 3:
{
lean_object* v_name_766_; lean_object* v_args_767_; lean_object* v___x_768_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__9_752_);
lean_dec(v_h__8_751_);
lean_dec(v_h__7_750_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__3_746_);
lean_dec(v_h__2_745_);
lean_dec(v_h__1_744_);
v_name_766_ = lean_ctor_get(v_x_743_, 0);
lean_inc_ref(v_name_766_);
v_args_767_ = lean_ctor_get(v_x_743_, 1);
lean_inc(v_args_767_);
lean_dec_ref_known(v_x_743_, 2);
v___x_768_ = lean_apply_2(v_h__4_747_, v_name_766_, v_args_767_);
return v___x_768_;
}
case 4:
{
lean_object* v_value_769_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__9_752_);
lean_dec(v_h__8_751_);
lean_dec(v_h__7_750_);
lean_dec(v_h__4_747_);
lean_dec(v_h__3_746_);
lean_dec(v_h__2_745_);
lean_dec(v_h__1_744_);
v_value_769_ = lean_ctor_get(v_x_743_, 0);
lean_inc(v_value_769_);
lean_dec_ref_known(v_x_743_, 1);
if (lean_obj_tag(v_value_769_) == 0)
{
lean_object* v___x_770_; lean_object* v___x_771_; 
lean_dec(v_h__6_749_);
v___x_770_ = lean_box(0);
v___x_771_ = lean_apply_1(v_h__5_748_, v___x_770_);
return v___x_771_;
}
else
{
lean_object* v_val_772_; lean_object* v___x_773_; 
lean_dec(v_h__5_748_);
v_val_772_ = lean_ctor_get(v_value_769_, 0);
lean_inc(v_val_772_);
lean_dec_ref_known(v_value_769_, 1);
v___x_773_ = lean_apply_1(v_h__6_749_, v_val_772_);
return v___x_773_;
}
}
case 5:
{
lean_object* v_cond_774_; lean_object* v_thenBody_775_; lean_object* v_elseBody_776_; lean_object* v___x_777_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__9_752_);
lean_dec(v_h__8_751_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__4_747_);
lean_dec(v_h__3_746_);
lean_dec(v_h__2_745_);
lean_dec(v_h__1_744_);
v_cond_774_ = lean_ctor_get(v_x_743_, 0);
lean_inc_ref(v_cond_774_);
v_thenBody_775_ = lean_ctor_get(v_x_743_, 1);
lean_inc(v_thenBody_775_);
v_elseBody_776_ = lean_ctor_get(v_x_743_, 2);
lean_inc(v_elseBody_776_);
lean_dec_ref_known(v_x_743_, 3);
v___x_777_ = lean_apply_3(v_h__7_750_, v_cond_774_, v_thenBody_775_, v_elseBody_776_);
return v___x_777_;
}
case 6:
{
lean_object* v_cond_778_; lean_object* v_body_779_; lean_object* v___x_780_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__9_752_);
lean_dec(v_h__7_750_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__4_747_);
lean_dec(v_h__3_746_);
lean_dec(v_h__2_745_);
lean_dec(v_h__1_744_);
v_cond_778_ = lean_ctor_get(v_x_743_, 0);
lean_inc_ref(v_cond_778_);
v_body_779_ = lean_ctor_get(v_x_743_, 1);
lean_inc(v_body_779_);
lean_dec_ref_known(v_x_743_, 2);
v___x_780_ = lean_apply_2(v_h__8_751_, v_cond_778_, v_body_779_);
return v___x_780_;
}
case 7:
{
lean_object* v___x_781_; lean_object* v___x_782_; 
lean_dec(v_h__10_753_);
lean_dec(v_h__8_751_);
lean_dec(v_h__7_750_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__4_747_);
lean_dec(v_h__3_746_);
lean_dec(v_h__2_745_);
lean_dec(v_h__1_744_);
v___x_781_ = lean_box(0);
v___x_782_ = lean_apply_1(v_h__9_752_, v___x_781_);
return v___x_782_;
}
default: 
{
lean_object* v___x_783_; lean_object* v___x_784_; 
lean_dec(v_h__9_752_);
lean_dec(v_h__8_751_);
lean_dec(v_h__7_750_);
lean_dec(v_h__6_749_);
lean_dec(v_h__5_748_);
lean_dec(v_h__4_747_);
lean_dec(v_h__3_746_);
lean_dec(v_h__2_745_);
lean_dec(v_h__1_744_);
v___x_783_ = lean_box(0);
v___x_784_ = lean_apply_1(v_h__10_753_, v___x_783_);
return v___x_784_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__5_splitter(lean_object* v_motive_785_, lean_object* v_x_786_, lean_object* v_h__1_787_, lean_object* v_h__2_788_, lean_object* v_h__3_789_, lean_object* v_h__4_790_, lean_object* v_h__5_791_, lean_object* v_h__6_792_, lean_object* v_h__7_793_, lean_object* v_h__8_794_, lean_object* v_h__9_795_, lean_object* v_h__10_796_){
_start:
{
switch(lean_obj_tag(v_x_786_))
{
case 0:
{
lean_object* v_name_797_; uint8_t v_ty_798_; uint8_t v_isMut_799_; lean_object* v_value_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__9_795_);
lean_dec(v_h__8_794_);
lean_dec(v_h__7_793_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__4_790_);
lean_dec(v_h__3_789_);
lean_dec(v_h__2_788_);
v_name_797_ = lean_ctor_get(v_x_786_, 0);
lean_inc_ref(v_name_797_);
v_ty_798_ = lean_ctor_get_uint8(v_x_786_, sizeof(void*)*2);
v_isMut_799_ = lean_ctor_get_uint8(v_x_786_, sizeof(void*)*2 + 1);
v_value_800_ = lean_ctor_get(v_x_786_, 1);
lean_inc_ref(v_value_800_);
lean_dec_ref_known(v_x_786_, 2);
v___x_801_ = lean_box(v_ty_798_);
v___x_802_ = lean_box(v_isMut_799_);
v___x_803_ = lean_apply_4(v_h__1_787_, v_name_797_, v___x_801_, v___x_802_, v_value_800_);
return v___x_803_;
}
case 1:
{
lean_object* v_name_804_; lean_object* v_value_805_; lean_object* v___x_806_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__9_795_);
lean_dec(v_h__8_794_);
lean_dec(v_h__7_793_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__4_790_);
lean_dec(v_h__3_789_);
lean_dec(v_h__1_787_);
v_name_804_ = lean_ctor_get(v_x_786_, 0);
lean_inc_ref(v_name_804_);
v_value_805_ = lean_ctor_get(v_x_786_, 1);
lean_inc_ref(v_value_805_);
lean_dec_ref_known(v_x_786_, 2);
v___x_806_ = lean_apply_2(v_h__2_788_, v_name_804_, v_value_805_);
return v___x_806_;
}
case 2:
{
lean_object* v_value_807_; lean_object* v___x_808_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__9_795_);
lean_dec(v_h__8_794_);
lean_dec(v_h__7_793_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__4_790_);
lean_dec(v_h__2_788_);
lean_dec(v_h__1_787_);
v_value_807_ = lean_ctor_get(v_x_786_, 0);
lean_inc_ref(v_value_807_);
lean_dec_ref_known(v_x_786_, 1);
v___x_808_ = lean_apply_1(v_h__3_789_, v_value_807_);
return v___x_808_;
}
case 3:
{
lean_object* v_name_809_; lean_object* v_args_810_; lean_object* v___x_811_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__9_795_);
lean_dec(v_h__8_794_);
lean_dec(v_h__7_793_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__3_789_);
lean_dec(v_h__2_788_);
lean_dec(v_h__1_787_);
v_name_809_ = lean_ctor_get(v_x_786_, 0);
lean_inc_ref(v_name_809_);
v_args_810_ = lean_ctor_get(v_x_786_, 1);
lean_inc(v_args_810_);
lean_dec_ref_known(v_x_786_, 2);
v___x_811_ = lean_apply_2(v_h__4_790_, v_name_809_, v_args_810_);
return v___x_811_;
}
case 4:
{
lean_object* v_value_812_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__9_795_);
lean_dec(v_h__8_794_);
lean_dec(v_h__7_793_);
lean_dec(v_h__4_790_);
lean_dec(v_h__3_789_);
lean_dec(v_h__2_788_);
lean_dec(v_h__1_787_);
v_value_812_ = lean_ctor_get(v_x_786_, 0);
lean_inc(v_value_812_);
lean_dec_ref_known(v_x_786_, 1);
if (lean_obj_tag(v_value_812_) == 0)
{
lean_object* v___x_813_; lean_object* v___x_814_; 
lean_dec(v_h__6_792_);
v___x_813_ = lean_box(0);
v___x_814_ = lean_apply_1(v_h__5_791_, v___x_813_);
return v___x_814_;
}
else
{
lean_object* v_val_815_; lean_object* v___x_816_; 
lean_dec(v_h__5_791_);
v_val_815_ = lean_ctor_get(v_value_812_, 0);
lean_inc(v_val_815_);
lean_dec_ref_known(v_value_812_, 1);
v___x_816_ = lean_apply_1(v_h__6_792_, v_val_815_);
return v___x_816_;
}
}
case 5:
{
lean_object* v_cond_817_; lean_object* v_thenBody_818_; lean_object* v_elseBody_819_; lean_object* v___x_820_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__9_795_);
lean_dec(v_h__8_794_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__4_790_);
lean_dec(v_h__3_789_);
lean_dec(v_h__2_788_);
lean_dec(v_h__1_787_);
v_cond_817_ = lean_ctor_get(v_x_786_, 0);
lean_inc_ref(v_cond_817_);
v_thenBody_818_ = lean_ctor_get(v_x_786_, 1);
lean_inc(v_thenBody_818_);
v_elseBody_819_ = lean_ctor_get(v_x_786_, 2);
lean_inc(v_elseBody_819_);
lean_dec_ref_known(v_x_786_, 3);
v___x_820_ = lean_apply_3(v_h__7_793_, v_cond_817_, v_thenBody_818_, v_elseBody_819_);
return v___x_820_;
}
case 6:
{
lean_object* v_cond_821_; lean_object* v_body_822_; lean_object* v___x_823_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__9_795_);
lean_dec(v_h__7_793_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__4_790_);
lean_dec(v_h__3_789_);
lean_dec(v_h__2_788_);
lean_dec(v_h__1_787_);
v_cond_821_ = lean_ctor_get(v_x_786_, 0);
lean_inc_ref(v_cond_821_);
v_body_822_ = lean_ctor_get(v_x_786_, 1);
lean_inc(v_body_822_);
lean_dec_ref_known(v_x_786_, 2);
v___x_823_ = lean_apply_2(v_h__8_794_, v_cond_821_, v_body_822_);
return v___x_823_;
}
case 7:
{
lean_object* v___x_824_; lean_object* v___x_825_; 
lean_dec(v_h__10_796_);
lean_dec(v_h__8_794_);
lean_dec(v_h__7_793_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__4_790_);
lean_dec(v_h__3_789_);
lean_dec(v_h__2_788_);
lean_dec(v_h__1_787_);
v___x_824_ = lean_box(0);
v___x_825_ = lean_apply_1(v_h__9_795_, v___x_824_);
return v___x_825_;
}
default: 
{
lean_object* v___x_826_; lean_object* v___x_827_; 
lean_dec(v_h__9_795_);
lean_dec(v_h__8_794_);
lean_dec(v_h__7_793_);
lean_dec(v_h__6_792_);
lean_dec(v_h__5_791_);
lean_dec(v_h__4_790_);
lean_dec(v_h__3_789_);
lean_dec(v_h__2_788_);
lean_dec(v_h__1_787_);
v___x_826_ = lean_box(0);
v___x_827_ = lean_apply_1(v_h__10_796_, v___x_826_);
return v___x_827_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__1_splitter___redArg(lean_object* v_cond_828_, lean_object* v_h__1_829_, lean_object* v_h__2_830_){
_start:
{
if (lean_obj_tag(v_cond_828_) == 2)
{
uint8_t v_v_831_; 
v_v_831_ = lean_ctor_get_uint8(v_cond_828_, 0);
if (v_v_831_ == 1)
{
lean_object* v___x_832_; lean_object* v___x_833_; 
lean_dec_ref_known(v_cond_828_, 0);
lean_dec(v_h__2_830_);
v___x_832_ = lean_box(0);
v___x_833_ = lean_apply_1(v_h__1_829_, v___x_832_);
return v___x_833_;
}
else
{
lean_object* v___x_834_; 
lean_dec(v_h__1_829_);
v___x_834_ = lean_apply_2(v_h__2_830_, v_cond_828_, lean_box(0));
return v___x_834_;
}
}
else
{
lean_object* v___x_835_; 
lean_dec(v_h__1_829_);
v___x_835_ = lean_apply_2(v_h__2_830_, v_cond_828_, lean_box(0));
return v___x_835_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt_match__1_splitter(lean_object* v_motive_836_, lean_object* v_cond_837_, lean_object* v_h__1_838_, lean_object* v_h__2_839_){
_start:
{
if (lean_obj_tag(v_cond_837_) == 2)
{
uint8_t v_v_840_; 
v_v_840_ = lean_ctor_get_uint8(v_cond_837_, 0);
if (v_v_840_ == 1)
{
lean_object* v___x_841_; lean_object* v___x_842_; 
lean_dec_ref_known(v_cond_837_, 0);
lean_dec(v_h__2_839_);
v___x_841_ = lean_box(0);
v___x_842_ = lean_apply_1(v_h__1_838_, v___x_841_);
return v___x_842_;
}
else
{
lean_object* v___x_843_; 
lean_dec(v_h__1_838_);
v___x_843_ = lean_apply_2(v_h__2_839_, v_cond_837_, lean_box(0));
return v___x_843_;
}
}
else
{
lean_object* v___x_844_; 
lean_dec(v_h__1_838_);
v___x_844_ = lean_apply_2(v_h__2_839_, v_cond_837_, lean_box(0));
return v___x_844_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(lean_object* v_x_845_, lean_object* v_x_846_){
_start:
{
lean_object* v_zero_847_; uint8_t v_isZero_848_; 
v_zero_847_ = lean_unsigned_to_nat(0u);
v_isZero_848_ = lean_nat_dec_eq(v_x_845_, v_zero_847_);
if (v_isZero_848_ == 1)
{
lean_object* v___x_849_; 
lean_dec(v_x_846_);
v___x_849_ = lean_box(0);
return v___x_849_;
}
else
{
if (lean_obj_tag(v_x_846_) == 0)
{
lean_object* v___x_850_; 
v___x_850_ = lean_box(0);
return v___x_850_;
}
else
{
lean_object* v_head_851_; lean_object* v_tail_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_875_; 
v_head_851_ = lean_ctor_get(v_x_846_, 0);
v_tail_852_ = lean_ctor_get(v_x_846_, 1);
v_isSharedCheck_875_ = !lean_is_exclusive(v_x_846_);
if (v_isSharedCheck_875_ == 0)
{
v___x_854_ = v_x_846_;
v_isShared_855_ = v_isSharedCheck_875_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_tail_852_);
lean_inc(v_head_851_);
lean_dec(v_x_846_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_875_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v_one_856_; lean_object* v_n_857_; lean_object* v___y_859_; 
v_one_856_ = lean_unsigned_to_nat(1u);
v_n_857_ = lean_nat_sub(v_x_845_, v_one_856_);
switch(lean_obj_tag(v_head_851_))
{
case 1:
{
lean_object* v_name_862_; lean_object* v___x_863_; lean_object* v___x_865_; 
v_name_862_ = lean_ctor_get(v_head_851_, 0);
lean_inc_ref(v_name_862_);
lean_dec_ref_known(v_head_851_, 2);
v___x_863_ = lean_box(0);
if (v_isShared_855_ == 0)
{
lean_ctor_set(v___x_854_, 1, v___x_863_);
lean_ctor_set(v___x_854_, 0, v_name_862_);
v___x_865_ = v___x_854_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v_name_862_);
lean_ctor_set(v_reuseFailAlloc_866_, 1, v___x_863_);
v___x_865_ = v_reuseFailAlloc_866_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
v___y_859_ = v___x_865_;
goto v___jp_858_;
}
}
case 5:
{
lean_object* v_thenBody_867_; lean_object* v_elseBody_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
lean_del_object(v___x_854_);
v_thenBody_867_ = lean_ctor_get(v_head_851_, 1);
lean_inc(v_thenBody_867_);
v_elseBody_868_ = lean_ctor_get(v_head_851_, 2);
lean_inc(v_elseBody_868_);
lean_dec_ref_known(v_head_851_, 3);
v___x_869_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(v_n_857_, v_thenBody_867_);
v___x_870_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(v_n_857_, v_elseBody_868_);
v___x_871_ = l_List_appendTR___redArg(v___x_869_, v___x_870_);
v___y_859_ = v___x_871_;
goto v___jp_858_;
}
case 6:
{
lean_object* v_body_872_; lean_object* v___x_873_; 
lean_del_object(v___x_854_);
v_body_872_ = lean_ctor_get(v_head_851_, 1);
lean_inc(v_body_872_);
lean_dec_ref_known(v_head_851_, 2);
v___x_873_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(v_n_857_, v_body_872_);
v___y_859_ = v___x_873_;
goto v___jp_858_;
}
default: 
{
lean_object* v___x_874_; 
lean_del_object(v___x_854_);
lean_dec(v_head_851_);
v___x_874_ = lean_box(0);
v___y_859_ = v___x_874_;
goto v___jp_858_;
}
}
v___jp_858_:
{
lean_object* v___x_860_; lean_object* v___x_861_; 
v___x_860_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(v_n_857_, v_tail_852_);
lean_dec(v_n_857_);
v___x_861_ = l_List_appendTR___redArg(v___y_859_, v___x_860_);
return v___x_861_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel___boxed(lean_object* v_x_876_, lean_object* v_x_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(v_x_876_, v_x_877_);
lean_dec(v_x_876_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost(lean_object* v_s_879_){
_start:
{
switch(lean_obj_tag(v_s_879_))
{
case 5:
{
lean_object* v_thenBody_880_; lean_object* v_elseBody_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v_thenBody_880_ = lean_ctor_get(v_s_879_, 1);
v_elseBody_881_ = lean_ctor_get(v_s_879_, 2);
v___x_882_ = lean_unsigned_to_nat(1u);
v___x_883_ = lean_unsigned_to_nat(0u);
v___x_884_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0(v___x_883_, v_thenBody_880_);
v___x_885_ = lean_nat_add(v___x_882_, v___x_884_);
lean_dec(v___x_884_);
v___x_886_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0(v___x_883_, v_elseBody_881_);
v___x_887_ = lean_nat_add(v___x_885_, v___x_886_);
lean_dec(v___x_886_);
lean_dec(v___x_885_);
return v___x_887_;
}
case 6:
{
lean_object* v_body_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
v_body_888_ = lean_ctor_get(v_s_879_, 1);
v___x_889_ = lean_unsigned_to_nat(1u);
v___x_890_ = lean_unsigned_to_nat(0u);
v___x_891_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0(v___x_890_, v_body_888_);
v___x_892_ = lean_nat_add(v___x_889_, v___x_891_);
lean_dec(v___x_891_);
return v___x_892_;
}
default: 
{
lean_object* v___x_893_; 
v___x_893_ = lean_unsigned_to_nat(1u);
return v___x_893_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0(lean_object* v_x_894_, lean_object* v_x_895_){
_start:
{
if (lean_obj_tag(v_x_895_) == 0)
{
return v_x_894_;
}
else
{
lean_object* v_head_896_; lean_object* v_tail_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v_head_896_ = lean_ctor_get(v_x_895_, 0);
v_tail_897_ = lean_ctor_get(v_x_895_, 1);
v___x_898_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost(v_head_896_);
v___x_899_ = lean_nat_add(v_x_894_, v___x_898_);
lean_dec(v___x_898_);
lean_dec(v_x_894_);
v_x_894_ = v___x_899_;
v_x_895_ = v_tail_897_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0___boxed(lean_object* v_x_901_, lean_object* v_x_902_){
_start:
{
lean_object* v_res_903_; 
v_res_903_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0(v_x_901_, v_x_902_);
lean_dec(v_x_902_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost___boxed(lean_object* v_s_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost(v_s_904_);
lean_dec(v_s_904_);
return v_res_905_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost_match__1_splitter___redArg(lean_object* v_s_906_, lean_object* v_h__1_907_, lean_object* v_h__2_908_, lean_object* v_h__3_909_){
_start:
{
switch(lean_obj_tag(v_s_906_))
{
case 5:
{
lean_object* v_cond_910_; lean_object* v_thenBody_911_; lean_object* v_elseBody_912_; lean_object* v___x_913_; 
lean_dec(v_h__3_909_);
lean_dec(v_h__2_908_);
v_cond_910_ = lean_ctor_get(v_s_906_, 0);
lean_inc_ref(v_cond_910_);
v_thenBody_911_ = lean_ctor_get(v_s_906_, 1);
lean_inc(v_thenBody_911_);
v_elseBody_912_ = lean_ctor_get(v_s_906_, 2);
lean_inc(v_elseBody_912_);
lean_dec_ref_known(v_s_906_, 3);
v___x_913_ = lean_apply_3(v_h__1_907_, v_cond_910_, v_thenBody_911_, v_elseBody_912_);
return v___x_913_;
}
case 6:
{
lean_object* v_cond_914_; lean_object* v_body_915_; lean_object* v___x_916_; 
lean_dec(v_h__3_909_);
lean_dec(v_h__1_907_);
v_cond_914_ = lean_ctor_get(v_s_906_, 0);
lean_inc_ref(v_cond_914_);
v_body_915_ = lean_ctor_get(v_s_906_, 1);
lean_inc(v_body_915_);
lean_dec_ref_known(v_s_906_, 2);
v___x_916_ = lean_apply_2(v_h__2_908_, v_cond_914_, v_body_915_);
return v___x_916_;
}
default: 
{
lean_object* v___x_917_; 
lean_dec(v_h__2_908_);
lean_dec(v_h__1_907_);
v___x_917_ = lean_apply_3(v_h__3_909_, v_s_906_, lean_box(0), lean_box(0));
return v___x_917_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_stmtCost_match__1_splitter(lean_object* v_motive_918_, lean_object* v_s_919_, lean_object* v_h__1_920_, lean_object* v_h__2_921_, lean_object* v_h__3_922_){
_start:
{
switch(lean_obj_tag(v_s_919_))
{
case 5:
{
lean_object* v_cond_923_; lean_object* v_thenBody_924_; lean_object* v_elseBody_925_; lean_object* v___x_926_; 
lean_dec(v_h__3_922_);
lean_dec(v_h__2_921_);
v_cond_923_ = lean_ctor_get(v_s_919_, 0);
lean_inc_ref(v_cond_923_);
v_thenBody_924_ = lean_ctor_get(v_s_919_, 1);
lean_inc(v_thenBody_924_);
v_elseBody_925_ = lean_ctor_get(v_s_919_, 2);
lean_inc(v_elseBody_925_);
lean_dec_ref_known(v_s_919_, 3);
v___x_926_ = lean_apply_3(v_h__1_920_, v_cond_923_, v_thenBody_924_, v_elseBody_925_);
return v___x_926_;
}
case 6:
{
lean_object* v_cond_927_; lean_object* v_body_928_; lean_object* v___x_929_; 
lean_dec(v_h__3_922_);
lean_dec(v_h__1_920_);
v_cond_927_ = lean_ctor_get(v_s_919_, 0);
lean_inc_ref(v_cond_927_);
v_body_928_ = lean_ctor_get(v_s_919_, 1);
lean_inc(v_body_928_);
lean_dec_ref_known(v_s_919_, 2);
v___x_929_ = lean_apply_2(v_h__2_921_, v_cond_927_, v_body_928_);
return v___x_929_;
}
default: 
{
lean_object* v___x_930_; 
lean_dec(v_h__2_921_);
lean_dec(v_h__1_920_);
v___x_930_ = lean_apply_3(v_h__3_922_, v_s_919_, lean_box(0), lean_box(0));
return v___x_930_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitFn_spec__0(lean_object* v_setNames_931_, lean_object* v_a_932_, lean_object* v_a_933_){
_start:
{
if (lean_obj_tag(v_a_932_) == 0)
{
lean_object* v___x_934_; 
v___x_934_ = l_List_reverse___redArg(v_a_933_);
return v___x_934_;
}
else
{
lean_object* v_head_935_; lean_object* v_tail_936_; lean_object* v___x_938_; uint8_t v_isShared_939_; uint8_t v_isSharedCheck_956_; 
v_head_935_ = lean_ctor_get(v_a_932_, 0);
v_tail_936_ = lean_ctor_get(v_a_932_, 1);
v_isSharedCheck_956_ = !lean_is_exclusive(v_a_932_);
if (v_isSharedCheck_956_ == 0)
{
v___x_938_ = v_a_932_;
v_isShared_939_ = v_isSharedCheck_956_;
goto v_resetjp_937_;
}
else
{
lean_inc(v_tail_936_);
lean_inc(v_head_935_);
lean_dec(v_a_932_);
v___x_938_ = lean_box(0);
v_isShared_939_ = v_isSharedCheck_956_;
goto v_resetjp_937_;
}
v_resetjp_937_:
{
lean_object* v_name_940_; uint8_t v_ty_941_; lean_object* v___y_943_; uint8_t v___x_953_; 
v_name_940_ = lean_ctor_get(v_head_935_, 0);
lean_inc_ref(v_name_940_);
v_ty_941_ = lean_ctor_get_uint8(v_head_935_, sizeof(void*)*1);
lean_dec(v_head_935_);
v___x_953_ = lp_abraxas_List_elem___at___00__private_Abraxas_Codegen_0__Abraxas_callTarget_spec__0(v_name_940_, v_setNames_931_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; 
v___x_954_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_943_ = v___x_954_;
goto v___jp_942_;
}
else
{
lean_object* v___x_955_; 
v___x_955_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__4));
v___y_943_ = v___x_955_;
goto v___jp_942_;
}
v___jp_942_:
{
lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_950_; 
lean_inc_ref(v___y_943_);
v___x_944_ = lean_string_append(v___y_943_, v_name_940_);
lean_dec_ref(v_name_940_);
v___x_945_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__1));
v___x_946_ = lean_string_append(v___x_944_, v___x_945_);
v___x_947_ = lp_abraxas_Abraxas_Ty_rust(v_ty_941_);
v___x_948_ = lean_string_append(v___x_946_, v___x_947_);
lean_dec_ref(v___x_947_);
if (v_isShared_939_ == 0)
{
lean_ctor_set(v___x_938_, 1, v_a_933_);
lean_ctor_set(v___x_938_, 0, v___x_948_);
v___x_950_ = v___x_938_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v___x_948_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v_a_933_);
v___x_950_ = v_reuseFailAlloc_952_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
v_a_932_ = v_tail_936_;
v_a_933_ = v___x_950_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitFn_spec__0___boxed(lean_object* v_setNames_957_, lean_object* v_a_958_, lean_object* v_a_959_){
_start:
{
lean_object* v_res_960_; 
v_res_960_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitFn_spec__0(v_setNames_957_, v_a_958_, v_a_959_);
lean_dec(v_setNames_957_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn(lean_object* v_exts_965_, lean_object* v_fn_966_){
_start:
{
lean_object* v_name_967_; uint8_t v_pub_968_; lean_object* v_params_969_; uint8_t v_ret_970_; lean_object* v_stmts_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v_setNames_976_; lean_object* v___x_977_; lean_object* v_params_978_; lean_object* v___y_980_; lean_object* v___y_981_; lean_object* v___y_1001_; uint8_t v___x_1004_; uint8_t v___x_1005_; 
v_name_967_ = lean_ctor_get(v_fn_966_, 0);
lean_inc_ref(v_name_967_);
v_pub_968_ = lean_ctor_get_uint8(v_fn_966_, sizeof(void*)*3);
v_params_969_ = lean_ctor_get(v_fn_966_, 1);
lean_inc(v_params_969_);
v_ret_970_ = lean_ctor_get_uint8(v_fn_966_, sizeof(void*)*3 + 1);
v_stmts_971_ = lean_ctor_get(v_fn_966_, 2);
lean_inc_n(v_stmts_971_, 2);
lean_dec_ref(v_fn_966_);
v___x_972_ = lean_unsigned_to_nat(0u);
v___x_973_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_stmtCost_spec__0(v___x_972_, v_stmts_971_);
v___x_974_ = lean_unsigned_to_nat(1u);
v___x_975_ = lean_nat_add(v___x_973_, v___x_974_);
lean_dec(v___x_973_);
v_setNames_976_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_collectSetNamesFuel(v___x_975_, v_stmts_971_);
lean_dec(v___x_975_);
v___x_977_ = lean_box(0);
v_params_978_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Codegen_0__Abraxas_emitFn_spec__0(v_setNames_976_, v_params_969_, v___x_977_);
lean_dec(v_setNames_976_);
v___x_1004_ = 4;
v___x_1005_ = lp_abraxas_Abraxas_instBEqTy_beq(v_ret_970_, v___x_1004_);
if (v___x_1005_ == 0)
{
lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; 
v___x_1006_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__3));
v___x_1007_ = lp_abraxas_Abraxas_Ty_rust(v_ret_970_);
v___x_1008_ = lean_string_append(v___x_1006_, v___x_1007_);
lean_dec_ref(v___x_1007_);
v___y_1001_ = v___x_1008_;
goto v___jp_1000_;
}
else
{
lean_object* v___x_1009_; 
v___x_1009_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_1001_ = v___x_1009_;
goto v___jp_1000_;
}
v___jp_979_:
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; 
v___x_982_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__0));
lean_inc_ref(v___y_981_);
v___x_983_ = lean_string_append(v___y_981_, v___x_982_);
v___x_984_ = lean_string_append(v___x_983_, v_name_967_);
lean_dec_ref(v_name_967_);
v___x_985_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0));
v___x_986_ = lean_string_append(v___x_984_, v___x_985_);
v___x_987_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5));
v___x_988_ = l_String_intercalate(v___x_987_, v_params_978_);
v___x_989_ = lean_string_append(v___x_986_, v___x_988_);
lean_dec_ref(v___x_988_);
v___x_990_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1));
v___x_991_ = lean_string_append(v___x_989_, v___x_990_);
v___x_992_ = lean_string_append(v___x_991_, v___y_980_);
lean_dec_ref(v___y_980_);
v___x_993_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__10));
v___x_994_ = lean_string_append(v___x_992_, v___x_993_);
v___x_995_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___x_996_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior(v_exts_965_, v___x_995_, v_stmts_971_);
v___x_997_ = lean_string_append(v___x_994_, v___x_996_);
lean_dec_ref(v___x_996_);
v___x_998_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__1));
v___x_999_ = lean_string_append(v___x_997_, v___x_998_);
return v___x_999_;
}
v___jp_1000_:
{
if (v_pub_968_ == 0)
{
lean_object* v___x_1002_; 
v___x_1002_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_980_ = v___y_1001_;
v___y_981_ = v___x_1002_;
goto v___jp_979_;
}
else
{
lean_object* v___x_1003_; 
v___x_1003_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__2));
v___y_980_ = v___y_1001_;
v___y_981_ = v___x_1003_;
goto v___jp_979_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___boxed(lean_object* v_exts_1010_, lean_object* v_fn_1011_){
_start:
{
lean_object* v_res_1012_; 
v_res_1012_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn(v_exts_1010_, v_fn_1011_);
lean_dec(v_exts_1010_);
return v_res_1012_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy(uint8_t v_x_1015_){
_start:
{
switch(v_x_1015_)
{
case 1:
{
lean_object* v___x_1016_; 
v___x_1016_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__1));
return v___x_1016_;
}
case 3:
{
lean_object* v___x_1017_; 
v___x_1017_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__0));
return v___x_1017_;
}
case 4:
{
lean_object* v___x_1018_; 
v___x_1018_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__1));
return v___x_1018_;
}
default: 
{
lean_object* v___x_1019_; 
v___x_1019_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__0));
return v___x_1019_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___boxed(lean_object* v_x_1020_){
_start:
{
uint8_t v_x_43__boxed_1021_; lean_object* v_res_1022_; 
v_x_43__boxed_1021_ = lean_unbox(v_x_1020_);
v_res_1022_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy(v_x_43__boxed_1021_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy(uint8_t v_x_1025_){
_start:
{
switch(v_x_1025_)
{
case 0:
{
lean_object* v___x_1026_; 
v___x_1026_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__0));
return v___x_1026_;
}
case 1:
{
lean_object* v___x_1027_; 
v___x_1027_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFloat___closed__1));
return v___x_1027_;
}
case 2:
{
lean_object* v___x_1028_; 
v___x_1028_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__0));
return v___x_1028_;
}
case 3:
{
lean_object* v___x_1029_; 
v___x_1029_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___closed__1));
return v___x_1029_;
}
default: 
{
lean_object* v___x_1030_; 
v___x_1030_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__1));
return v___x_1030_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy___boxed(lean_object* v_x_1031_){
_start:
{
uint8_t v_x_46__boxed_1032_; lean_object* v_res_1033_; 
v_x_46__boxed_1032_ = lean_unbox(v_x_1031_);
v_res_1033_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy(v_x_46__boxed_1032_);
return v_res_1033_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam(lean_object* v_i_1035_, lean_object* v_p_1036_){
_start:
{
uint8_t v_ty_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; 
v_ty_1037_ = lean_ctor_get_uint8(v_p_1036_, sizeof(void*)*1);
v___x_1038_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam___closed__0));
v___x_1039_ = l_Nat_reprFast(v_i_1035_);
v___x_1040_ = lean_string_append(v___x_1038_, v___x_1039_);
lean_dec_ref(v___x_1039_);
v___x_1041_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__1));
v___x_1042_ = lean_string_append(v___x_1040_, v___x_1041_);
v___x_1043_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy(v_ty_1037_);
v___x_1044_ = lean_string_append(v___x_1042_, v___x_1043_);
lean_dec_ref(v___x_1043_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam___boxed(lean_object* v_i_1045_, lean_object* v_p_1046_){
_start:
{
lean_object* v_res_1047_; 
v_res_1047_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam(v_i_1045_, v_p_1046_);
lean_dec_ref(v_p_1046_);
return v_res_1047_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam(lean_object* v_i_1049_, lean_object* v_p_1050_){
_start:
{
uint8_t v_ty_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v_ty_1051_ = lean_ctor_get_uint8(v_p_1050_, sizeof(void*)*1);
v___x_1052_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam___closed__0));
v___x_1053_ = l_Nat_reprFast(v_i_1049_);
v___x_1054_ = lean_string_append(v___x_1052_, v___x_1053_);
lean_dec_ref(v___x_1053_);
v___x_1055_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__1));
v___x_1056_ = lean_string_append(v___x_1054_, v___x_1055_);
v___x_1057_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy(v_ty_1051_);
v___x_1058_ = lean_string_append(v___x_1056_, v___x_1057_);
lean_dec_ref(v___x_1057_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam___boxed(lean_object* v_i_1059_, lean_object* v_p_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam(v_i_1059_, v_p_1060_);
lean_dec_ref(v_p_1060_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg(lean_object* v_i_1066_, uint8_t v_t_1067_){
_start:
{
switch(v_t_1067_)
{
case 2:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___x_1068_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__0));
v___x_1069_ = l_Nat_reprFast(v_i_1066_);
v___x_1070_ = lean_string_append(v___x_1068_, v___x_1069_);
lean_dec_ref(v___x_1069_);
v___x_1071_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__1));
v___x_1072_ = lean_string_append(v___x_1070_, v___x_1071_);
return v___x_1072_;
}
case 3:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1073_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__2));
v___x_1074_ = l_Nat_reprFast(v_i_1066_);
v___x_1075_ = lean_string_append(v___x_1073_, v___x_1074_);
lean_dec_ref(v___x_1074_);
v___x_1076_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___closed__3));
v___x_1077_ = lean_string_append(v___x_1075_, v___x_1076_);
return v___x_1077_;
}
case 4:
{
lean_object* v___x_1078_; 
lean_dec(v_i_1066_);
v___x_1078_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy___closed__1));
return v___x_1078_;
}
default: 
{
lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1079_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam___closed__0));
v___x_1080_ = l_Nat_reprFast(v_i_1066_);
v___x_1081_ = lean_string_append(v___x_1079_, v___x_1080_);
lean_dec_ref(v___x_1080_);
return v___x_1081_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg___boxed(lean_object* v_i_1082_, lean_object* v_t_1083_){
_start:
{
uint8_t v_t_boxed_1084_; lean_object* v_res_1085_; 
v_t_boxed_1084_ = lean_unbox(v_t_1083_);
v_res_1085_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg(v_i_1082_, v_t_boxed_1084_);
return v_res_1085_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__3(lean_object* v_a_1086_, lean_object* v_a_1087_){
_start:
{
if (lean_obj_tag(v_a_1086_) == 0)
{
lean_object* v___x_1088_; 
v___x_1088_ = lean_array_to_list(v_a_1087_);
return v___x_1088_;
}
else
{
lean_object* v_head_1089_; lean_object* v_tail_1090_; uint8_t v_ty_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; 
v_head_1089_ = lean_ctor_get(v_a_1086_, 0);
v_tail_1090_ = lean_ctor_get(v_a_1086_, 1);
v_ty_1091_ = lean_ctor_get_uint8(v_head_1089_, sizeof(void*)*1);
v___x_1092_ = lean_array_get_size(v_a_1087_);
v___x_1093_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externArg(v___x_1092_, v_ty_1091_);
v___x_1094_ = lean_array_push(v_a_1087_, v___x_1093_);
v_a_1086_ = v_tail_1090_;
v_a_1087_ = v___x_1094_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__3___boxed(lean_object* v_a_1096_, lean_object* v_a_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__3(v_a_1096_, v_a_1097_);
lean_dec(v_a_1096_);
return v_res_1098_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1(lean_object* v_a_1102_, lean_object* v_a_1103_){
_start:
{
if (lean_obj_tag(v_a_1102_) == 0)
{
lean_object* v___x_1104_; 
v___x_1104_ = lean_array_to_list(v_a_1103_);
return v___x_1104_;
}
else
{
lean_object* v_head_1105_; lean_object* v_tail_1106_; lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1128_; 
v_head_1105_ = lean_ctor_get(v_a_1102_, 0);
v_tail_1106_ = lean_ctor_get(v_a_1102_, 1);
v_isSharedCheck_1128_ = !lean_is_exclusive(v_a_1102_);
if (v_isSharedCheck_1128_ == 0)
{
v___x_1108_ = v_a_1102_;
v_isShared_1109_ = v_isSharedCheck_1128_;
goto v_resetjp_1107_;
}
else
{
lean_inc(v_tail_1106_);
lean_inc(v_head_1105_);
lean_dec(v_a_1102_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1128_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v___y_1111_; uint8_t v_ty_1114_; lean_object* v___x_1115_; 
v_ty_1114_ = lean_ctor_get_uint8(v_head_1105_, sizeof(void*)*1);
lean_dec(v_head_1105_);
v___x_1115_ = lean_box(0);
if (v_ty_1114_ == 3)
{
lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1126_; 
v___x_1116_ = lean_array_get_size(v_a_1103_);
v___x_1117_ = ((lean_object*)(lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__0));
v___x_1118_ = l_Nat_reprFast(v___x_1116_);
v___x_1119_ = lean_string_append(v___x_1117_, v___x_1118_);
v___x_1120_ = ((lean_object*)(lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__1));
v___x_1121_ = lean_string_append(v___x_1119_, v___x_1120_);
v___x_1122_ = lean_string_append(v___x_1121_, v___x_1118_);
lean_dec_ref(v___x_1118_);
v___x_1123_ = ((lean_object*)(lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1___closed__2));
v___x_1124_ = lean_string_append(v___x_1122_, v___x_1123_);
if (v_isShared_1109_ == 0)
{
lean_ctor_set(v___x_1108_, 1, v___x_1115_);
lean_ctor_set(v___x_1108_, 0, v___x_1124_);
v___x_1126_ = v___x_1108_;
goto v_reusejp_1125_;
}
else
{
lean_object* v_reuseFailAlloc_1127_; 
v_reuseFailAlloc_1127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1127_, 0, v___x_1124_);
lean_ctor_set(v_reuseFailAlloc_1127_, 1, v___x_1115_);
v___x_1126_ = v_reuseFailAlloc_1127_;
goto v_reusejp_1125_;
}
v_reusejp_1125_:
{
v___y_1111_ = v___x_1126_;
goto v___jp_1110_;
}
}
else
{
lean_del_object(v___x_1108_);
v___y_1111_ = v___x_1115_;
goto v___jp_1110_;
}
v___jp_1110_:
{
lean_object* v___x_1112_; 
v___x_1112_ = lean_array_push(v_a_1103_, v___y_1111_);
v_a_1102_ = v_tail_1106_;
v_a_1103_ = v___x_1112_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__0(lean_object* v_a_1129_, lean_object* v_a_1130_){
_start:
{
if (lean_obj_tag(v_a_1129_) == 0)
{
lean_object* v___x_1131_; 
v___x_1131_ = lean_array_to_list(v_a_1130_);
return v___x_1131_;
}
else
{
lean_object* v_head_1132_; lean_object* v_tail_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v_head_1132_ = lean_ctor_get(v_a_1129_, 0);
v_tail_1133_ = lean_ctor_get(v_a_1129_, 1);
v___x_1134_ = lean_array_get_size(v_a_1130_);
v___x_1135_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapParam(v___x_1134_, v_head_1132_);
v___x_1136_ = lean_array_push(v_a_1130_, v___x_1135_);
v_a_1129_ = v_tail_1133_;
v_a_1130_ = v___x_1136_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__0___boxed(lean_object* v_a_1138_, lean_object* v_a_1139_){
_start:
{
lean_object* v_res_1140_; 
v_res_1140_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__0(v_a_1138_, v_a_1139_);
lean_dec(v_a_1138_);
return v_res_1140_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__2(lean_object* v_x_1141_, lean_object* v_x_1142_){
_start:
{
if (lean_obj_tag(v_x_1142_) == 0)
{
return v_x_1141_;
}
else
{
lean_object* v_head_1143_; lean_object* v_tail_1144_; lean_object* v___x_1145_; 
v_head_1143_ = lean_ctor_get(v_x_1142_, 0);
lean_inc(v_head_1143_);
v_tail_1144_ = lean_ctor_get(v_x_1142_, 1);
lean_inc(v_tail_1144_);
lean_dec_ref_known(v_x_1142_, 2);
v___x_1145_ = l_List_appendTR___redArg(v_x_1141_, v_head_1143_);
v_x_1141_ = v___x_1145_;
v_x_1142_ = v_tail_1144_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn(lean_object* v_idx_1180_, lean_object* v_e_1181_){
_start:
{
lean_object* v___y_1183_; lean_object* v___y_1184_; lean_object* v_name_1190_; lean_object* v_params_1191_; uint8_t v_ret_1192_; lean_object* v___x_1193_; lean_object* v_ps_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___y_1205_; uint8_t v___x_1239_; uint8_t v___x_1240_; 
v_name_1190_ = lean_ctor_get(v_e_1181_, 0);
lean_inc_ref(v_name_1190_);
v_params_1191_ = lean_ctor_get(v_e_1181_, 2);
lean_inc(v_params_1191_);
v_ret_1192_ = lean_ctor_get_uint8(v_e_1181_, sizeof(void*)*3);
lean_dec_ref(v_e_1181_);
v___x_1193_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__1));
v_ps_1194_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__0(v_params_1191_, v___x_1193_);
v___x_1195_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__2));
v___x_1196_ = lean_string_append(v___x_1195_, v_name_1190_);
lean_dec_ref(v_name_1190_);
v___x_1197_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0));
v___x_1198_ = lean_string_append(v___x_1196_, v___x_1197_);
v___x_1199_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5));
v___x_1200_ = l_String_intercalate(v___x_1199_, v_ps_1194_);
v___x_1201_ = lean_string_append(v___x_1198_, v___x_1200_);
lean_dec_ref(v___x_1200_);
v___x_1202_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1));
v___x_1203_ = lean_string_append(v___x_1201_, v___x_1202_);
v___x_1239_ = 4;
v___x_1240_ = lp_abraxas_Abraxas_instBEqTy_beq(v_ret_1192_, v___x_1239_);
if (v___x_1240_ == 0)
{
lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___x_1241_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__3));
v___x_1242_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externWrapTy(v_ret_1192_);
v___x_1243_ = lean_string_append(v___x_1241_, v___x_1242_);
lean_dec_ref(v___x_1242_);
v___y_1205_ = v___x_1243_;
goto v___jp_1204_;
}
else
{
lean_object* v___x_1244_; 
v___x_1244_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_1205_ = v___x_1244_;
goto v___jp_1204_;
}
v___jp_1182_:
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; 
v___x_1185_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__0));
v___x_1186_ = l_String_intercalate(v___x_1185_, v___y_1184_);
v___x_1187_ = lean_string_append(v___y_1183_, v___x_1186_);
lean_dec_ref(v___x_1186_);
v___x_1188_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__0));
v___x_1189_ = lean_string_append(v___x_1187_, v___x_1188_);
return v___x_1189_;
}
v___jp_1204_:
{
lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v_sig_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v_preludes_1211_; lean_object* v___x_1212_; lean_object* v_rawArgs_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v_call_1220_; 
v___x_1206_ = lean_string_append(v___x_1203_, v___y_1205_);
lean_dec_ref(v___y_1205_);
v___x_1207_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__3));
v_sig_1208_ = lean_string_append(v___x_1206_, v___x_1207_);
v___x_1209_ = lean_box(0);
lean_inc(v_params_1191_);
v___x_1210_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__1(v_params_1191_, v___x_1193_);
v_preludes_1211_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__2(v___x_1209_, v___x_1210_);
v___x_1212_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternFn_spec__3(v_params_1191_, v___x_1193_);
lean_dec(v_params_1191_);
v_rawArgs_1213_ = l_String_intercalate(v___x_1199_, v___x_1212_);
v___x_1214_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__4));
v___x_1215_ = l_Nat_reprFast(v_idx_1180_);
v___x_1216_ = lean_string_append(v___x_1214_, v___x_1215_);
lean_dec_ref(v___x_1215_);
v___x_1217_ = lean_string_append(v___x_1216_, v___x_1197_);
v___x_1218_ = lean_string_append(v___x_1217_, v_rawArgs_1213_);
lean_dec_ref(v_rawArgs_1213_);
v___x_1219_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__5));
v_call_1220_ = lean_string_append(v___x_1218_, v___x_1219_);
switch(v_ret_1192_)
{
case 2:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1221_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__6));
v___x_1222_ = lean_string_append(v___x_1221_, v_call_1220_);
lean_dec_ref(v_call_1220_);
v___x_1223_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3));
v___x_1224_ = lean_string_append(v___x_1222_, v___x_1223_);
v___x_1225_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__8));
v___x_1226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1224_);
lean_ctor_set(v___x_1226_, 1, v___x_1225_);
v___x_1227_ = l_List_appendTR___redArg(v_preludes_1211_, v___x_1226_);
v___y_1183_ = v_sig_1208_;
v___y_1184_ = v___x_1227_;
goto v___jp_1182_;
}
case 3:
{
lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; 
v___x_1228_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__6));
v___x_1229_ = lean_string_append(v___x_1228_, v_call_1220_);
lean_dec_ref(v_call_1220_);
v___x_1230_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3));
v___x_1231_ = lean_string_append(v___x_1229_, v___x_1230_);
v___x_1232_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__18));
v___x_1233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1233_, 0, v___x_1231_);
lean_ctor_set(v___x_1233_, 1, v___x_1232_);
v___x_1234_ = l_List_appendTR___redArg(v_preludes_1211_, v___x_1233_);
v___y_1183_ = v_sig_1208_;
v___y_1184_ = v___x_1234_;
goto v___jp_1182_;
}
default: 
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1235_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__19));
v___x_1236_ = lean_string_append(v___x_1235_, v_call_1220_);
lean_dec_ref(v_call_1220_);
v___x_1237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1236_);
lean_ctor_set(v___x_1237_, 1, v___x_1209_);
v___x_1238_ = l_List_appendTR___redArg(v_preludes_1211_, v___x_1237_);
v___y_1183_ = v_sig_1208_;
v___y_1184_ = v___x_1238_;
goto v___jp_1182_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__0(lean_object* v_a_1245_, lean_object* v_a_1246_){
_start:
{
if (lean_obj_tag(v_a_1245_) == 0)
{
lean_object* v___x_1247_; 
v___x_1247_ = lean_array_to_list(v_a_1246_);
return v___x_1247_;
}
else
{
lean_object* v_head_1248_; lean_object* v_tail_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; 
v_head_1248_ = lean_ctor_get(v_a_1245_, 0);
v_tail_1249_ = lean_ctor_get(v_a_1245_, 1);
v___x_1250_ = lean_array_get_size(v_a_1246_);
v___x_1251_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawParam(v___x_1250_, v_head_1248_);
v___x_1252_ = lean_array_push(v_a_1246_, v___x_1251_);
v_a_1245_ = v_tail_1249_;
v_a_1246_ = v___x_1252_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__0___boxed(lean_object* v_a_1254_, lean_object* v_a_1255_){
_start:
{
lean_object* v_res_1256_; 
v_res_1256_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__0(v_a_1254_, v_a_1255_);
lean_dec(v_a_1254_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1(lean_object* v_a_1260_, lean_object* v_a_1261_){
_start:
{
if (lean_obj_tag(v_a_1260_) == 0)
{
lean_object* v___x_1262_; 
v___x_1262_ = lean_array_to_list(v_a_1261_);
return v___x_1262_;
}
else
{
lean_object* v_head_1263_; lean_object* v_tail_1264_; lean_object* v_symbol_1265_; lean_object* v_params_1266_; uint8_t v_ret_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v_ps_1272_; lean_object* v___y_1274_; uint8_t v___x_1293_; uint8_t v___x_1294_; 
v_head_1263_ = lean_ctor_get(v_a_1260_, 0);
v_tail_1264_ = lean_ctor_get(v_a_1260_, 1);
v_symbol_1265_ = lean_ctor_get(v_head_1263_, 1);
v_params_1266_ = lean_ctor_get(v_head_1263_, 2);
v_ret_1267_ = lean_ctor_get_uint8(v_head_1263_, sizeof(void*)*3);
v___x_1268_ = lean_array_get_size(v_a_1261_);
v___x_1269_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitRaw___closed__5));
v___x_1270_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__1));
v___x_1271_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__0(v_params_1266_, v___x_1270_);
v_ps_1272_ = l_String_intercalate(v___x_1269_, v___x_1271_);
v___x_1293_ = 4;
v___x_1294_ = lp_abraxas_Abraxas_instBEqTy_beq(v_ret_1267_, v___x_1293_);
if (v___x_1294_ == 0)
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1295_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__3));
v___x_1296_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_externRawTy(v_ret_1267_);
v___x_1297_ = lean_string_append(v___x_1295_, v___x_1296_);
lean_dec_ref(v___x_1296_);
v___y_1274_ = v___x_1297_;
goto v___jp_1273_;
}
else
{
lean_object* v___x_1298_; 
v___x_1298_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
v___y_1274_ = v___x_1298_;
goto v___jp_1273_;
}
v___jp_1273_:
{
lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1275_ = ((lean_object*)(lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__0));
v___x_1276_ = lean_string_append(v___x_1275_, v_symbol_1265_);
v___x_1277_ = ((lean_object*)(lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__1));
v___x_1278_ = lean_string_append(v___x_1276_, v___x_1277_);
v___x_1279_ = ((lean_object*)(lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___closed__2));
v___x_1280_ = lean_string_append(v___x_1278_, v___x_1279_);
v___x_1281_ = l_Nat_reprFast(v___x_1268_);
v___x_1282_ = lean_string_append(v___x_1280_, v___x_1281_);
lean_dec_ref(v___x_1281_);
v___x_1283_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__0));
v___x_1284_ = lean_string_append(v___x_1282_, v___x_1283_);
v___x_1285_ = lean_string_append(v___x_1284_, v_ps_1272_);
lean_dec_ref(v_ps_1272_);
v___x_1286_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_paren___closed__1));
v___x_1287_ = lean_string_append(v___x_1285_, v___x_1286_);
v___x_1288_ = lean_string_append(v___x_1287_, v___y_1274_);
lean_dec_ref(v___y_1274_);
v___x_1289_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitStmt___closed__3));
v___x_1290_ = lean_string_append(v___x_1288_, v___x_1289_);
v___x_1291_ = lean_array_push(v_a_1261_, v___x_1290_);
v_a_1260_ = v_tail_1264_;
v_a_1261_ = v___x_1291_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1___boxed(lean_object* v_a_1299_, lean_object* v_a_1300_){
_start:
{
lean_object* v_res_1301_; 
v_res_1301_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1(v_a_1299_, v_a_1300_);
lean_dec(v_a_1299_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__2(lean_object* v_a_1302_, lean_object* v_a_1303_){
_start:
{
if (lean_obj_tag(v_a_1302_) == 0)
{
lean_object* v___x_1304_; 
v___x_1304_ = lean_array_to_list(v_a_1303_);
return v___x_1304_;
}
else
{
lean_object* v_head_1305_; lean_object* v_tail_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v_head_1305_ = lean_ctor_get(v_a_1302_, 0);
lean_inc(v_head_1305_);
v_tail_1306_ = lean_ctor_get(v_a_1302_, 1);
lean_inc(v_tail_1306_);
lean_dec_ref_known(v_a_1302_, 2);
v___x_1307_ = lean_array_get_size(v_a_1303_);
v___x_1308_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn(v___x_1307_, v_head_1305_);
v___x_1309_ = lean_array_push(v_a_1303_, v___x_1308_);
v_a_1302_ = v_tail_1306_;
v_a_1303_ = v___x_1309_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule(lean_object* v_exts_1315_){
_start:
{
uint8_t v___x_1316_; 
v___x_1316_ = l_List_isEmpty___redArg(v_exts_1315_);
if (v___x_1316_ == 0)
{
lean_object* v___x_1317_; lean_object* v_rawFns_1318_; lean_object* v_wrapFns_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1317_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternFn___closed__1));
v_rawFns_1318_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__1(v_exts_1315_, v___x_1317_);
v_wrapFns_1319_ = lp_abraxas_List_mapIdx_go___at___00__private_Abraxas_Codegen_0__Abraxas_emitExternModule_spec__2(v_exts_1315_, v___x_1317_);
v___x_1320_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__0));
v___x_1321_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__0));
v___x_1322_ = l_String_intercalate(v___x_1321_, v_rawFns_1318_);
v___x_1323_ = lean_string_append(v___x_1320_, v___x_1322_);
lean_dec_ref(v___x_1322_);
v___x_1324_ = lean_string_append(v___x_1323_, v___x_1321_);
v___x_1325_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__1));
v___x_1326_ = lean_string_append(v___x_1324_, v___x_1325_);
v___x_1327_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__2));
v___x_1328_ = lean_string_append(v___x_1326_, v___x_1327_);
v___x_1329_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule___closed__3));
v___x_1330_ = l_String_intercalate(v___x_1329_, v_wrapFns_1319_);
v___x_1331_ = lean_string_append(v___x_1328_, v___x_1330_);
lean_dec_ref(v___x_1330_);
v___x_1332_ = lean_string_append(v___x_1331_, v___x_1321_);
v___x_1333_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn___closed__1));
v___x_1334_ = lean_string_append(v___x_1332_, v___x_1333_);
return v___x_1334_;
}
else
{
lean_object* v___x_1335_; 
lean_dec(v_exts_1315_);
v___x_1335_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_escapeRust___closed__0));
return v___x_1335_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__0(lean_object* v_a_1336_, lean_object* v_a_1337_){
_start:
{
if (lean_obj_tag(v_a_1336_) == 0)
{
lean_object* v___x_1338_; 
v___x_1338_ = l_List_reverse___redArg(v_a_1337_);
return v___x_1338_;
}
else
{
lean_object* v_head_1339_; lean_object* v_tail_1340_; lean_object* v___x_1342_; uint8_t v_isShared_1343_; uint8_t v_isSharedCheck_1349_; 
v_head_1339_ = lean_ctor_get(v_a_1336_, 0);
v_tail_1340_ = lean_ctor_get(v_a_1336_, 1);
v_isSharedCheck_1349_ = !lean_is_exclusive(v_a_1336_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1342_ = v_a_1336_;
v_isShared_1343_ = v_isSharedCheck_1349_;
goto v_resetjp_1341_;
}
else
{
lean_inc(v_tail_1340_);
lean_inc(v_head_1339_);
lean_dec(v_a_1336_);
v___x_1342_ = lean_box(0);
v_isShared_1343_ = v_isSharedCheck_1349_;
goto v_resetjp_1341_;
}
v_resetjp_1341_:
{
lean_object* v_name_1344_; lean_object* v___x_1346_; 
v_name_1344_ = lean_ctor_get(v_head_1339_, 0);
lean_inc_ref(v_name_1344_);
lean_dec(v_head_1339_);
if (v_isShared_1343_ == 0)
{
lean_ctor_set(v___x_1342_, 1, v_a_1337_);
lean_ctor_set(v___x_1342_, 0, v_name_1344_);
v___x_1346_ = v___x_1342_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_name_1344_);
lean_ctor_set(v_reuseFailAlloc_1348_, 1, v_a_1337_);
v___x_1346_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
v_a_1336_ = v_tail_1340_;
v_a_1337_ = v___x_1346_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__1(lean_object* v_exts_1350_, lean_object* v_a_1351_, lean_object* v_a_1352_){
_start:
{
if (lean_obj_tag(v_a_1351_) == 0)
{
lean_object* v___x_1353_; 
v___x_1353_ = l_List_reverse___redArg(v_a_1352_);
return v___x_1353_;
}
else
{
lean_object* v_head_1354_; lean_object* v_tail_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1364_; 
v_head_1354_ = lean_ctor_get(v_a_1351_, 0);
v_tail_1355_ = lean_ctor_get(v_a_1351_, 1);
v_isSharedCheck_1364_ = !lean_is_exclusive(v_a_1351_);
if (v_isSharedCheck_1364_ == 0)
{
v___x_1357_ = v_a_1351_;
v_isShared_1358_ = v_isSharedCheck_1364_;
goto v_resetjp_1356_;
}
else
{
lean_inc(v_tail_1355_);
lean_inc(v_head_1354_);
lean_dec(v_a_1351_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1364_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
lean_object* v___x_1359_; lean_object* v___x_1361_; 
v___x_1359_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitFn(v_exts_1350_, v_head_1354_);
if (v_isShared_1358_ == 0)
{
lean_ctor_set(v___x_1357_, 1, v_a_1352_);
lean_ctor_set(v___x_1357_, 0, v___x_1359_);
v___x_1361_ = v___x_1357_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1363_; 
v_reuseFailAlloc_1363_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1363_, 0, v___x_1359_);
lean_ctor_set(v_reuseFailAlloc_1363_, 1, v_a_1352_);
v___x_1361_ = v_reuseFailAlloc_1363_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
v_a_1351_ = v_tail_1355_;
v_a_1352_ = v___x_1361_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__1___boxed(lean_object* v_exts_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__1(v_exts_1365_, v_a_1366_, v_a_1367_);
lean_dec(v_exts_1365_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_emitProgram(lean_object* v_p_1370_){
_start:
{
lean_object* v_fns_1371_; lean_object* v_externs_1372_; lean_object* v___x_1373_; lean_object* v_exts_1374_; lean_object* v_header_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v_body_1378_; lean_object* v_ffi_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; uint8_t v___x_1382_; 
v_fns_1371_ = lean_ctor_get(v_p_1370_, 1);
lean_inc(v_fns_1371_);
v_externs_1372_ = lean_ctor_get(v_p_1370_, 2);
lean_inc_n(v_externs_1372_, 2);
lean_dec_ref(v_p_1370_);
v___x_1373_ = lean_box(0);
v_exts_1374_ = lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__0(v_externs_1372_, v___x_1373_);
v_header_1375_ = ((lean_object*)(lp_abraxas_Abraxas_emitProgram___closed__0));
v___x_1376_ = ((lean_object*)(lp_abraxas___private_Abraxas_Codegen_0__Abraxas_blockInterior___closed__0));
v___x_1377_ = lp_abraxas_List_mapTR_loop___at___00Abraxas_emitProgram_spec__1(v_exts_1374_, v_fns_1371_, v___x_1373_);
lean_dec(v_exts_1374_);
v_body_1378_ = l_String_intercalate(v___x_1376_, v___x_1377_);
v_ffi_1379_ = lp_abraxas___private_Abraxas_Codegen_0__Abraxas_emitExternModule(v_externs_1372_);
v___x_1380_ = lean_string_utf8_byte_size(v_ffi_1379_);
v___x_1381_ = lean_unsigned_to_nat(0u);
v___x_1382_ = lean_nat_dec_eq(v___x_1380_, v___x_1381_);
if (v___x_1382_ == 0)
{
lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___x_1383_ = lean_string_append(v_header_1375_, v_body_1378_);
lean_dec_ref(v_body_1378_);
v___x_1384_ = lean_string_append(v___x_1383_, v___x_1376_);
v___x_1385_ = lean_string_append(v___x_1384_, v_ffi_1379_);
lean_dec_ref(v_ffi_1379_);
return v___x_1385_;
}
else
{
lean_object* v___x_1386_; 
lean_dec_ref(v_ffi_1379_);
v___x_1386_ = lean_string_append(v_header_1375_, v_body_1378_);
lean_dec_ref(v_body_1378_);
return v___x_1386_;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_AST(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_abraxas_Abraxas_Codegen(uint8_t builtin) {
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
res = initialize_abraxas_Abraxas_AST(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
