// Lean compiler output
// Module: Abraxas.Check
// Imports: public import Init public meta import Init public import Abraxas.Parse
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
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_zipWithTR_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t lp_abraxas_Abraxas_instBEqTy_beq(uint8_t, uint8_t);
lean_object* lp_abraxas_Abraxas_Ty_rust(uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_int_neg(lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
uint8_t lp_abraxas_Abraxas_instBEqBinOp_beq(uint8_t, uint8_t);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* lp_abraxas_Abraxas_Ty_fromName(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(lean_object*, lean_object*);
lean_object* lp_abraxas_Abraxas_instReprTy_repr(uint8_t, lean_object*);
lean_object* lean_string_length(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_err(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0___lam__0(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__2_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__4 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__5 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__5_value;
static const lean_string_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__6 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__6_value;
static lean_once_cell_t lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__7;
static lean_once_cell_t lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__8;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__9 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__9_value;
static const lean_ctor_object lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__10 = (const lean_object*)&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "params"};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__3_value),((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__5_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__6_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__7;
static const lean_string_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ret"};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__8_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__9_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__10;
static const lean_string_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__11_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__12;
static lean_once_cell_t lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__13;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__14 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__14_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__11_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__15 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__15_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSig_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSig_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprSig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprSig_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprSig___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprSig___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprSig = (const lean_object*)&lp_abraxas_Abraxas_instReprSig___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instInhabitedSig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(4, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_abraxas_Abraxas_instInhabitedSig___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedSig___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instInhabitedSig = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedSig___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_sigsOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookup_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookup_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookup(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookup___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookupSig_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookupSig_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookupSig(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookupSig___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawExprSize_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawExprSize_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__List_map__unattach_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__List_map__unattach_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNames(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Check_0__Abraxas_isZeroFloatText_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Check_0__Abraxas_isZeroFloatText_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "E"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "e"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__2_value;
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___boxed(lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sub"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mul"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "div"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mod"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "eq"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ne"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "lt"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__7_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "le"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gt"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__9_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ge"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__10_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "and"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__11_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "or"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__12_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___boxed(lean_object*);
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0;
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteral(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteral___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst___boxed(lean_object*);
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__0;
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__1;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min;
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max___closed__0;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max;
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_inI32Range(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_inI32Range___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_rawBlockDiverges_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_rawBlockDiverges_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSpan(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSpan___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_instBEqOption_beq___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_instBEqOption_beq___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0013"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "argument type mismatch in call to '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "': expected "};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__2_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", got "};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__3_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0020"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "internal expression nesting limit exceeded"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0008"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__2_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "undefined variable '"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__3 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__3_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "bind it first with <var name=\"...\">"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__5_value;
static const lean_closure_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__6_value;
static const lean_array_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__7_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "cannot use '"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "' as an expression: it returns unit"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__9_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0014"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__10_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "function '"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__11_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "' expects "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__12_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " argument(s), got "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__13 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__13_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0019"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__14 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__14_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown function '"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__15 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__15_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0021"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__16 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__16_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "static i32 overflow in <"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__17 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__17_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ">: "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__18 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__18_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = " is outside i32 range"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__19 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__19_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "type mismatch in <"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__20 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__20_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " and "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__21 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__21_value;
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__22;
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__23;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = ">: -2147483648 / -1"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__24 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__24_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0017"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__25 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__25_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "static division by zero in <"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__26 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__26_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ">"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__27 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__27_value;
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__28;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "static i32 overflow in <neg> of -2147483648"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__29 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__29_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "<neg> requires i32 or f64, got "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__30 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__30_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "<not> requires bool, got "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__31 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__31_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkCallArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkCallArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkStmts_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkStmts_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__0_value;
static const lean_ctor_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__0_value),((lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__0_value)}};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "internal statement nesting limit exceeded"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__2_value;
static lean_once_cell_t lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__3;
static const lean_ctor_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 4}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__4 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__4_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "<var> cannot bind a unit-returning expression"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__5 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__5_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "return type mismatch: expected "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__6 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__6_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0007"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "variable '"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__8 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__8_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "' is already in scope"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__9 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__9_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "cannot assign "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__10 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__10_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " to '"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__11 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__11_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "' of type "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__12 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__12_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "<print> cannot print a unit value"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__13 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__13_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0015"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__14 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__14_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "function returns "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__15 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__15_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "; bare <return/> is only valid in unit functions"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__16 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__16_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "unit function cannot return a value; use <return/>"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__17 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__17_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "<if> condition must be bool, got "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__18 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__18_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "<while> condition must be bool, got "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__19 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__19_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0016"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__20 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__20_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "<break/> is only valid inside <while>"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__21 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__21_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "<continue/> is only valid inside <while>"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__22 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__22_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "unreachable statement(s) after a guaranteed <return>"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__23 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__23_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkBlock(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkBlock___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "unit"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__0_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "parameter '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__1 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__1_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "' cannot have type unit"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__2 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__2_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "allowed parameter types: i32, f64, bool, string"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__3 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__3_value;
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "duplicate parameter '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__4 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__4_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__0_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "' returns "};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__1 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__1_value;
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = " but may fall through without returning"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__2 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__2_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "external parameter '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExtern___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "duplicate function or external name '"};
static const lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExtern___closed__0 = (const lean_object*)&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExtern___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExtern(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "main"};
static const lean_object* lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3___closed__0 = (const lean_object*)&lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00Abraxas_checkProgram_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00Abraxas_checkProgram_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "duplicate function '"};
static const lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg___closed__0 = (const lean_object*)&lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_checkProgram___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0009"};
static const lean_object* lp_abraxas_Abraxas_checkProgram___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_checkProgram___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_checkProgram___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "missing entry point <fn name=\"main\">"};
static const lean_object* lp_abraxas_Abraxas_checkProgram___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_checkProgram___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_checkProgram___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Abraxas programs must define main"};
static const lean_object* lp_abraxas_Abraxas_checkProgram___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_checkProgram___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_checkProgram___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "entry point main must have no parameters and return unit"};
static const lean_object* lp_abraxas_Abraxas_checkProgram___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_checkProgram___closed__3_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_checkProgram(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(lean_object* v_span_1_, lean_object* v_code_2_, lean_object* v_msg_3_, lean_object* v_hint_4_){
_start:
{
uint8_t v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_5_ = 0;
v___x_6_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_6_, 0, v_code_2_);
lean_ctor_set(v___x_6_, 1, v_span_1_);
lean_ctor_set(v___x_6_, 2, v_msg_3_);
lean_ctor_set(v___x_6_, 3, v_hint_4_);
lean_ctor_set_uint8(v___x_6_, sizeof(void*)*4, v___x_5_);
v___x_7_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7_, 0, v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_err(lean_object* v_00_u03b1_8_, lean_object* v_span_9_, lean_object* v_code_10_, lean_object* v_msg_11_, lean_object* v_hint_12_){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_9_, v_code_10_, v_msg_11_, v_hint_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0___lam__0(uint8_t v___y_14_){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_15_ = lean_unsigned_to_nat(0u);
v___x_16_ = lp_abraxas_Abraxas_instReprTy_repr(v___y_14_, v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0___lam__0___boxed(lean_object* v___y_17_){
_start:
{
uint8_t v___y_292__boxed_18_; lean_object* v_res_19_; 
v___y_292__boxed_18_ = lean_unbox(v___y_17_);
v_res_19_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0___lam__0(v___y_292__boxed_18_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_20_, lean_object* v_x_21_, lean_object* v_x_22_){
_start:
{
if (lean_obj_tag(v_x_22_) == 0)
{
lean_dec(v_x_20_);
return v_x_21_;
}
else
{
lean_object* v_head_23_; lean_object* v_tail_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_36_; 
v_head_23_ = lean_ctor_get(v_x_22_, 0);
v_tail_24_ = lean_ctor_get(v_x_22_, 1);
v_isSharedCheck_36_ = !lean_is_exclusive(v_x_22_);
if (v_isSharedCheck_36_ == 0)
{
v___x_26_ = v_x_22_;
v_isShared_27_ = v_isSharedCheck_36_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_tail_24_);
lean_inc(v_head_23_);
lean_dec(v_x_22_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_36_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v___x_29_; 
lean_inc(v_x_20_);
if (v_isShared_27_ == 0)
{
lean_ctor_set_tag(v___x_26_, 5);
lean_ctor_set(v___x_26_, 1, v_x_20_);
lean_ctor_set(v___x_26_, 0, v_x_21_);
v___x_29_ = v___x_26_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_35_; 
v_reuseFailAlloc_35_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_35_, 0, v_x_21_);
lean_ctor_set(v_reuseFailAlloc_35_, 1, v_x_20_);
v___x_29_ = v_reuseFailAlloc_35_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
lean_object* v___x_30_; uint8_t v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v___x_30_ = lean_unsigned_to_nat(0u);
v___x_31_ = lean_unbox(v_head_23_);
lean_dec(v_head_23_);
v___x_32_ = lp_abraxas_Abraxas_instReprTy_repr(v___x_31_, v___x_30_);
v___x_33_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_33_, 0, v___x_29_);
lean_ctor_set(v___x_33_, 1, v___x_32_);
v_x_21_ = v___x_33_;
v_x_22_ = v_tail_24_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0_spec__1(lean_object* v_x_37_, lean_object* v_x_38_, lean_object* v_x_39_){
_start:
{
if (lean_obj_tag(v_x_39_) == 0)
{
lean_dec(v_x_37_);
return v_x_38_;
}
else
{
lean_object* v_head_40_; lean_object* v_tail_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_53_; 
v_head_40_ = lean_ctor_get(v_x_39_, 0);
v_tail_41_ = lean_ctor_get(v_x_39_, 1);
v_isSharedCheck_53_ = !lean_is_exclusive(v_x_39_);
if (v_isSharedCheck_53_ == 0)
{
v___x_43_ = v_x_39_;
v_isShared_44_ = v_isSharedCheck_53_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_tail_41_);
lean_inc(v_head_40_);
lean_dec(v_x_39_);
v___x_43_ = lean_box(0);
v_isShared_44_ = v_isSharedCheck_53_;
goto v_resetjp_42_;
}
v_resetjp_42_:
{
lean_object* v___x_46_; 
lean_inc(v_x_37_);
if (v_isShared_44_ == 0)
{
lean_ctor_set_tag(v___x_43_, 5);
lean_ctor_set(v___x_43_, 1, v_x_37_);
lean_ctor_set(v___x_43_, 0, v_x_38_);
v___x_46_ = v___x_43_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_52_; 
v_reuseFailAlloc_52_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_52_, 0, v_x_38_);
lean_ctor_set(v_reuseFailAlloc_52_, 1, v_x_37_);
v___x_46_ = v_reuseFailAlloc_52_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
lean_object* v___x_47_; uint8_t v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_47_ = lean_unsigned_to_nat(0u);
v___x_48_ = lean_unbox(v_head_40_);
lean_dec(v_head_40_);
v___x_49_ = lp_abraxas_Abraxas_instReprTy_repr(v___x_48_, v___x_47_);
v___x_50_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_46_);
lean_ctor_set(v___x_50_, 1, v___x_49_);
v___x_51_ = lp_abraxas_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0_spec__1_spec__2(v_x_37_, v___x_50_, v_tail_41_);
return v___x_51_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0(lean_object* v_x_54_, lean_object* v_x_55_){
_start:
{
if (lean_obj_tag(v_x_54_) == 0)
{
lean_object* v___x_56_; 
lean_dec(v_x_55_);
v___x_56_ = lean_box(0);
return v___x_56_;
}
else
{
lean_object* v_tail_57_; 
v_tail_57_ = lean_ctor_get(v_x_54_, 1);
if (lean_obj_tag(v_tail_57_) == 0)
{
lean_object* v_head_58_; uint8_t v___x_59_; lean_object* v___x_60_; 
lean_dec(v_x_55_);
v_head_58_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_head_58_);
lean_dec_ref_known(v_x_54_, 2);
v___x_59_ = lean_unbox(v_head_58_);
lean_dec(v_head_58_);
v___x_60_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0___lam__0(v___x_59_);
return v___x_60_;
}
else
{
lean_object* v_head_61_; uint8_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
lean_inc(v_tail_57_);
v_head_61_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_head_61_);
lean_dec_ref_known(v_x_54_, 2);
v___x_62_ = lean_unbox(v_head_61_);
lean_dec(v_head_61_);
v___x_63_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0___lam__0(v___x_62_);
v___x_64_ = lp_abraxas_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0_spec__1(v_x_55_, v___x_63_, v_tail_57_);
return v___x_64_;
}
}
}
}
static lean_object* _init_lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__2));
v___x_77_ = lean_string_length(v___x_76_);
return v___x_77_;
}
}
static lean_object* _init_lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__7, &lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__7_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__7);
v___x_79_ = lean_nat_to_int(v___x_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg(lean_object* v_a_84_){
_start:
{
if (lean_obj_tag(v_a_84_) == 0)
{
lean_object* v___x_85_; 
v___x_85_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__1));
return v___x_85_;
}
else
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; lean_object* v___x_95_; 
v___x_86_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__5));
v___x_87_ = lp_abraxas_Std_Format_joinSep___at___00List_repr___at___00Abraxas_instReprSig_repr_spec__0_spec__0(v_a_84_, v___x_86_);
v___x_88_ = lean_obj_once(&lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__8, &lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__8_once, _init_lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__8);
v___x_89_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__9));
v___x_90_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
lean_ctor_set(v___x_90_, 1, v___x_87_);
v___x_91_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__10));
v___x_92_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_88_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = 0;
v___x_95_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_95_, 0, v___x_93_);
lean_ctor_set_uint8(v___x_95_, sizeof(void*)*1, v___x_94_);
return v___x_95_;
}
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_109_ = lean_unsigned_to_nat(10u);
v___x_110_ = lean_nat_to_int(v___x_109_);
return v___x_110_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_114_ = lean_unsigned_to_nat(7u);
v___x_115_ = lean_nat_to_int(v___x_114_);
return v___x_115_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_117_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__0));
v___x_118_ = lean_string_length(v___x_117_);
return v___x_118_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; 
v___x_119_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__12, &lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__12_once, _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__12);
v___x_120_ = lean_nat_to_int(v___x_119_);
return v___x_120_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSig_repr___redArg(lean_object* v_x_125_){
_start:
{
lean_object* v_params_126_; uint8_t v_ret_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_161_; 
v_params_126_ = lean_ctor_get(v_x_125_, 0);
v_ret_127_ = lean_ctor_get_uint8(v_x_125_, sizeof(void*)*1);
v_isSharedCheck_161_ = !lean_is_exclusive(v_x_125_);
if (v_isSharedCheck_161_ == 0)
{
v___x_129_ = v_x_125_;
v_isShared_130_ = v_isSharedCheck_161_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_params_126_);
lean_dec(v_x_125_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_161_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; uint8_t v___x_137_; lean_object* v___x_139_; 
v___x_131_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__5));
v___x_132_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__6));
v___x_133_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__7);
v___x_134_ = lean_unsigned_to_nat(0u);
v___x_135_ = lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg(v_params_126_);
v___x_136_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_133_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = 0;
if (v_isShared_130_ == 0)
{
lean_ctor_set_tag(v___x_129_, 6);
lean_ctor_set(v___x_129_, 0, v___x_136_);
v___x_139_ = v___x_129_;
goto v_reusejp_138_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_136_);
v___x_139_ = v_reuseFailAlloc_160_;
goto v_reusejp_138_;
}
v_reusejp_138_:
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
lean_ctor_set_uint8(v___x_139_, sizeof(void*)*1, v___x_137_);
v___x_140_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_140_, 0, v___x_132_);
lean_ctor_set(v___x_140_, 1, v___x_139_);
v___x_141_ = ((lean_object*)(lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg___closed__4));
v___x_142_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_140_);
lean_ctor_set(v___x_142_, 1, v___x_141_);
v___x_143_ = lean_box(1);
v___x_144_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_142_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
v___x_145_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__9));
v___x_146_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_146_, 0, v___x_144_);
lean_ctor_set(v___x_146_, 1, v___x_145_);
v___x_147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
lean_ctor_set(v___x_147_, 1, v___x_131_);
v___x_148_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__10, &lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__10_once, _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__10);
v___x_149_ = lp_abraxas_Abraxas_instReprTy_repr(v_ret_127_, v___x_134_);
v___x_150_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_150_, 0, v___x_148_);
lean_ctor_set(v___x_150_, 1, v___x_149_);
v___x_151_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_151_, 0, v___x_150_);
lean_ctor_set_uint8(v___x_151_, sizeof(void*)*1, v___x_137_);
v___x_152_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_152_, 0, v___x_147_);
lean_ctor_set(v___x_152_, 1, v___x_151_);
v___x_153_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__13, &lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__13_once, _init_lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__13);
v___x_154_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__14));
v___x_155_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_155_, 0, v___x_154_);
lean_ctor_set(v___x_155_, 1, v___x_152_);
v___x_156_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSig_repr___redArg___closed__15));
v___x_157_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_157_, 0, v___x_155_);
lean_ctor_set(v___x_157_, 1, v___x_156_);
v___x_158_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_153_);
lean_ctor_set(v___x_158_, 1, v___x_157_);
v___x_159_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_159_, 0, v___x_158_);
lean_ctor_set_uint8(v___x_159_, sizeof(void*)*1, v___x_137_);
return v___x_159_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSig_repr(lean_object* v_x_162_, lean_object* v_prec_163_){
_start:
{
lean_object* v___x_164_; 
v___x_164_ = lp_abraxas_Abraxas_instReprSig_repr___redArg(v_x_162_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSig_repr___boxed(lean_object* v_x_165_, lean_object* v_prec_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = lp_abraxas_Abraxas_instReprSig_repr(v_x_165_, v_prec_166_);
lean_dec(v_prec_166_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0(lean_object* v_a_168_, lean_object* v_n_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___redArg(v_a_168_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0___boxed(lean_object* v_a_171_, lean_object* v_n_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = lp_abraxas_List_repr___at___00Abraxas_instReprSig_repr_spec__0(v_a_171_, v_n_172_);
lean_dec(v_n_172_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__0(lean_object* v_a_180_, lean_object* v_a_181_){
_start:
{
if (lean_obj_tag(v_a_180_) == 0)
{
lean_object* v___x_182_; 
v___x_182_ = l_List_reverse___redArg(v_a_181_);
return v___x_182_;
}
else
{
lean_object* v_head_183_; lean_object* v_tail_184_; lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_200_; 
v_head_183_ = lean_ctor_get(v_a_180_, 0);
v_tail_184_ = lean_ctor_get(v_a_180_, 1);
v_isSharedCheck_200_ = !lean_is_exclusive(v_a_180_);
if (v_isSharedCheck_200_ == 0)
{
v___x_186_ = v_a_180_;
v_isShared_187_ = v_isSharedCheck_200_;
goto v_resetjp_185_;
}
else
{
lean_inc(v_tail_184_);
lean_inc(v_head_183_);
lean_dec(v_a_180_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_200_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
uint8_t v___y_189_; lean_object* v_tyName_195_; lean_object* v___x_196_; 
v_tyName_195_ = lean_ctor_get(v_head_183_, 1);
lean_inc_ref(v_tyName_195_);
lean_dec(v_head_183_);
v___x_196_ = lp_abraxas_Abraxas_Ty_fromName(v_tyName_195_);
lean_dec_ref(v_tyName_195_);
if (lean_obj_tag(v___x_196_) == 0)
{
uint8_t v___x_197_; 
v___x_197_ = 4;
v___y_189_ = v___x_197_;
goto v___jp_188_;
}
else
{
lean_object* v_val_198_; uint8_t v___x_199_; 
v_val_198_ = lean_ctor_get(v___x_196_, 0);
lean_inc(v_val_198_);
lean_dec_ref_known(v___x_196_, 1);
v___x_199_ = lean_unbox(v_val_198_);
lean_dec(v_val_198_);
v___y_189_ = v___x_199_;
goto v___jp_188_;
}
v___jp_188_:
{
lean_object* v___x_190_; lean_object* v___x_192_; 
v___x_190_ = lean_box(v___y_189_);
if (v_isShared_187_ == 0)
{
lean_ctor_set(v___x_186_, 1, v_a_181_);
lean_ctor_set(v___x_186_, 0, v___x_190_);
v___x_192_ = v___x_186_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_190_);
lean_ctor_set(v_reuseFailAlloc_194_, 1, v_a_181_);
v___x_192_ = v_reuseFailAlloc_194_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
v_a_180_ = v_tail_184_;
v_a_181_ = v___x_192_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__1(lean_object* v_a_201_, lean_object* v_a_202_){
_start:
{
if (lean_obj_tag(v_a_201_) == 0)
{
lean_object* v___x_203_; 
v___x_203_ = l_List_reverse___redArg(v_a_202_);
return v___x_203_;
}
else
{
lean_object* v_head_204_; lean_object* v_tail_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_226_; 
v_head_204_ = lean_ctor_get(v_a_201_, 0);
v_tail_205_ = lean_ctor_get(v_a_201_, 1);
v_isSharedCheck_226_ = !lean_is_exclusive(v_a_201_);
if (v_isSharedCheck_226_ == 0)
{
v___x_207_ = v_a_201_;
v_isShared_208_ = v_isSharedCheck_226_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_tail_205_);
lean_inc(v_head_204_);
lean_dec(v_a_201_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_226_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v_name_209_; lean_object* v_params_210_; lean_object* v_retName_211_; lean_object* v___x_212_; lean_object* v___x_213_; uint8_t v___y_215_; lean_object* v___x_222_; 
v_name_209_ = lean_ctor_get(v_head_204_, 0);
lean_inc_ref(v_name_209_);
v_params_210_ = lean_ctor_get(v_head_204_, 1);
lean_inc(v_params_210_);
v_retName_211_ = lean_ctor_get(v_head_204_, 2);
lean_inc_ref(v_retName_211_);
lean_dec(v_head_204_);
v___x_212_ = lean_box(0);
v___x_213_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__0(v_params_210_, v___x_212_);
v___x_222_ = lp_abraxas_Abraxas_Ty_fromName(v_retName_211_);
lean_dec_ref(v_retName_211_);
if (lean_obj_tag(v___x_222_) == 0)
{
uint8_t v___x_223_; 
v___x_223_ = 4;
v___y_215_ = v___x_223_;
goto v___jp_214_;
}
else
{
lean_object* v_val_224_; uint8_t v___x_225_; 
v_val_224_ = lean_ctor_get(v___x_222_, 0);
lean_inc(v_val_224_);
lean_dec_ref_known(v___x_222_, 1);
v___x_225_ = lean_unbox(v_val_224_);
lean_dec(v_val_224_);
v___y_215_ = v___x_225_;
goto v___jp_214_;
}
v___jp_214_:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_219_; 
v___x_216_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_216_, 0, v___x_213_);
lean_ctor_set_uint8(v___x_216_, sizeof(void*)*1, v___y_215_);
v___x_217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_217_, 0, v_name_209_);
lean_ctor_set(v___x_217_, 1, v___x_216_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v_a_202_);
lean_ctor_set(v___x_207_, 0, v___x_217_);
v___x_219_ = v___x_207_;
goto v_reusejp_218_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_217_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v_a_202_);
v___x_219_ = v_reuseFailAlloc_221_;
goto v_reusejp_218_;
}
v_reusejp_218_:
{
v_a_201_ = v_tail_205_;
v_a_202_ = v___x_219_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__2(lean_object* v_a_227_, lean_object* v_a_228_){
_start:
{
if (lean_obj_tag(v_a_227_) == 0)
{
lean_object* v___x_229_; 
v___x_229_ = l_List_reverse___redArg(v_a_228_);
return v___x_229_;
}
else
{
lean_object* v_head_230_; lean_object* v_tail_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_252_; 
v_head_230_ = lean_ctor_get(v_a_227_, 0);
v_tail_231_ = lean_ctor_get(v_a_227_, 1);
v_isSharedCheck_252_ = !lean_is_exclusive(v_a_227_);
if (v_isSharedCheck_252_ == 0)
{
v___x_233_ = v_a_227_;
v_isShared_234_ = v_isSharedCheck_252_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_tail_231_);
lean_inc(v_head_230_);
lean_dec(v_a_227_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_252_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v_name_235_; lean_object* v_params_236_; lean_object* v_retName_237_; lean_object* v___x_238_; lean_object* v___x_239_; uint8_t v___y_241_; lean_object* v___x_248_; 
v_name_235_ = lean_ctor_get(v_head_230_, 0);
lean_inc_ref(v_name_235_);
v_params_236_ = lean_ctor_get(v_head_230_, 2);
lean_inc(v_params_236_);
v_retName_237_ = lean_ctor_get(v_head_230_, 3);
lean_inc_ref(v_retName_237_);
lean_dec(v_head_230_);
v___x_238_ = lean_box(0);
v___x_239_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__0(v_params_236_, v___x_238_);
v___x_248_ = lp_abraxas_Abraxas_Ty_fromName(v_retName_237_);
lean_dec_ref(v_retName_237_);
if (lean_obj_tag(v___x_248_) == 0)
{
uint8_t v___x_249_; 
v___x_249_ = 4;
v___y_241_ = v___x_249_;
goto v___jp_240_;
}
else
{
lean_object* v_val_250_; uint8_t v___x_251_; 
v_val_250_ = lean_ctor_get(v___x_248_, 0);
lean_inc(v_val_250_);
lean_dec_ref_known(v___x_248_, 1);
v___x_251_ = lean_unbox(v_val_250_);
lean_dec(v_val_250_);
v___y_241_ = v___x_251_;
goto v___jp_240_;
}
v___jp_240_:
{
lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_245_; 
v___x_242_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_242_, 0, v___x_239_);
lean_ctor_set_uint8(v___x_242_, sizeof(void*)*1, v___y_241_);
v___x_243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_243_, 0, v_name_235_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
if (v_isShared_234_ == 0)
{
lean_ctor_set(v___x_233_, 1, v_a_228_);
lean_ctor_set(v___x_233_, 0, v___x_243_);
v___x_245_ = v___x_233_;
goto v_reusejp_244_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v___x_243_);
lean_ctor_set(v_reuseFailAlloc_247_, 1, v_a_228_);
v___x_245_ = v_reuseFailAlloc_247_;
goto v_reusejp_244_;
}
v_reusejp_244_:
{
v_a_227_ = v_tail_231_;
v_a_228_ = v___x_245_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_sigsOf(lean_object* v_fns_253_, lean_object* v_exts_254_){
_start:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_255_ = lean_box(0);
v___x_256_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__1(v_fns_253_, v___x_255_);
v___x_257_ = lp_abraxas_List_mapTR_loop___at___00__private_Abraxas_Check_0__Abraxas_sigsOf_spec__2(v_exts_254_, v___x_255_);
v___x_258_ = l_List_appendTR___redArg(v___x_256_, v___x_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookup_spec__0(lean_object* v_name_259_, lean_object* v_x_260_){
_start:
{
if (lean_obj_tag(v_x_260_) == 0)
{
lean_object* v___x_261_; 
v___x_261_ = lean_box(0);
return v___x_261_;
}
else
{
lean_object* v_head_262_; lean_object* v_tail_263_; lean_object* v_fst_264_; uint8_t v___x_265_; 
v_head_262_ = lean_ctor_get(v_x_260_, 0);
v_tail_263_ = lean_ctor_get(v_x_260_, 1);
v_fst_264_ = lean_ctor_get(v_head_262_, 0);
v___x_265_ = lean_string_dec_eq(v_fst_264_, v_name_259_);
if (v___x_265_ == 0)
{
v_x_260_ = v_tail_263_;
goto _start;
}
else
{
lean_object* v___x_267_; 
lean_inc(v_head_262_);
v___x_267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_267_, 0, v_head_262_);
return v___x_267_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookup_spec__0___boxed(lean_object* v_name_268_, lean_object* v_x_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookup_spec__0(v_name_268_, v_x_269_);
lean_dec(v_x_269_);
lean_dec_ref(v_name_268_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookup(lean_object* v_scope_271_, lean_object* v_name_272_){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookup_spec__0(v_name_272_, v_scope_271_);
if (lean_obj_tag(v___x_273_) == 0)
{
lean_object* v___x_274_; 
v___x_274_ = lean_box(0);
return v___x_274_;
}
else
{
lean_object* v_val_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_283_; 
v_val_275_ = lean_ctor_get(v___x_273_, 0);
v_isSharedCheck_283_ = !lean_is_exclusive(v___x_273_);
if (v_isSharedCheck_283_ == 0)
{
v___x_277_ = v___x_273_;
v_isShared_278_ = v_isSharedCheck_283_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_val_275_);
lean_dec(v___x_273_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_283_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v_snd_279_; lean_object* v___x_281_; 
v_snd_279_ = lean_ctor_get(v_val_275_, 1);
lean_inc(v_snd_279_);
lean_dec(v_val_275_);
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 0, v_snd_279_);
v___x_281_ = v___x_277_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v_snd_279_);
v___x_281_ = v_reuseFailAlloc_282_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
return v___x_281_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookup___boxed(lean_object* v_scope_284_, lean_object* v_name_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_lookup(v_scope_284_, v_name_285_);
lean_dec_ref(v_name_285_);
lean_dec(v_scope_284_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookupSig_spec__0(lean_object* v_name_287_, lean_object* v_x_288_){
_start:
{
if (lean_obj_tag(v_x_288_) == 0)
{
lean_object* v___x_289_; 
v___x_289_ = lean_box(0);
return v___x_289_;
}
else
{
lean_object* v_head_290_; lean_object* v_tail_291_; lean_object* v_fst_292_; uint8_t v___x_293_; 
v_head_290_ = lean_ctor_get(v_x_288_, 0);
v_tail_291_ = lean_ctor_get(v_x_288_, 1);
v_fst_292_ = lean_ctor_get(v_head_290_, 0);
v___x_293_ = lean_string_dec_eq(v_fst_292_, v_name_287_);
if (v___x_293_ == 0)
{
v_x_288_ = v_tail_291_;
goto _start;
}
else
{
lean_object* v___x_295_; 
lean_inc(v_head_290_);
v___x_295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_295_, 0, v_head_290_);
return v___x_295_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookupSig_spec__0___boxed(lean_object* v_name_296_, lean_object* v_x_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookupSig_spec__0(v_name_296_, v_x_297_);
lean_dec(v_x_297_);
lean_dec_ref(v_name_296_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookupSig(lean_object* v_sigs_299_, lean_object* v_name_300_){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = lp_abraxas_List_find_x3f___at___00__private_Abraxas_Check_0__Abraxas_lookupSig_spec__0(v_name_300_, v_sigs_299_);
if (lean_obj_tag(v___x_301_) == 0)
{
lean_object* v___x_302_; 
v___x_302_ = lean_box(0);
return v___x_302_;
}
else
{
lean_object* v_val_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_311_; 
v_val_303_ = lean_ctor_get(v___x_301_, 0);
v_isSharedCheck_311_ = !lean_is_exclusive(v___x_301_);
if (v_isSharedCheck_311_ == 0)
{
v___x_305_ = v___x_301_;
v_isShared_306_ = v_isSharedCheck_311_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_val_303_);
lean_dec(v___x_301_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_311_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v_snd_307_; lean_object* v___x_309_; 
v_snd_307_ = lean_ctor_get(v_val_303_, 1);
lean_inc(v_snd_307_);
lean_dec(v_val_303_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v_snd_307_);
v___x_309_ = v___x_305_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v_snd_307_);
v___x_309_ = v_reuseFailAlloc_310_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
return v___x_309_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_lookupSig___boxed(lean_object* v_sigs_312_, lean_object* v_name_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_lookupSig(v_sigs_312_, v_name_313_);
lean_dec_ref(v_name_313_);
lean_dec(v_sigs_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(lean_object* v_e_315_){
_start:
{
switch(lean_obj_tag(v_e_315_))
{
case 5:
{
lean_object* v_args_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v_args_316_ = lean_ctor_get(v_e_315_, 1);
v___x_317_ = lean_unsigned_to_nat(1u);
v___x_318_ = lean_unsigned_to_nat(0u);
v___x_319_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawExprSize_spec__0(v___x_318_, v_args_316_);
v___x_320_ = lean_nat_add(v___x_317_, v___x_319_);
lean_dec(v___x_319_);
return v___x_320_;
}
case 7:
{
lean_object* v_e_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; 
v_e_321_ = lean_ctor_get(v_e_315_, 0);
v___x_322_ = lean_unsigned_to_nat(1u);
v___x_323_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_e_321_);
v___x_324_ = lean_nat_add(v___x_322_, v___x_323_);
lean_dec(v___x_323_);
return v___x_324_;
}
case 6:
{
lean_object* v_lhs_325_; lean_object* v_rhs_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v_lhs_325_ = lean_ctor_get(v_e_315_, 0);
v_rhs_326_ = lean_ctor_get(v_e_315_, 1);
v___x_327_ = lean_unsigned_to_nat(1u);
v___x_328_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_lhs_325_);
v___x_329_ = lean_nat_add(v___x_327_, v___x_328_);
lean_dec(v___x_328_);
v___x_330_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_rhs_326_);
v___x_331_ = lean_nat_add(v___x_329_, v___x_330_);
lean_dec(v___x_330_);
lean_dec(v___x_329_);
return v___x_331_;
}
default: 
{
lean_object* v___x_332_; 
v___x_332_ = lean_unsigned_to_nat(1u);
return v___x_332_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawExprSize_spec__0(lean_object* v_x_333_, lean_object* v_x_334_){
_start:
{
if (lean_obj_tag(v_x_334_) == 0)
{
return v_x_333_;
}
else
{
lean_object* v_head_335_; lean_object* v_tail_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v_head_335_ = lean_ctor_get(v_x_334_, 0);
v_tail_336_ = lean_ctor_get(v_x_334_, 1);
v___x_337_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_head_335_);
v___x_338_ = lean_nat_add(v_x_333_, v___x_337_);
lean_dec(v___x_337_);
lean_dec(v_x_333_);
v_x_333_ = v___x_338_;
v_x_334_ = v_tail_336_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawExprSize_spec__0___boxed(lean_object* v_x_340_, lean_object* v_x_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawExprSize_spec__0(v_x_340_, v_x_341_);
lean_dec(v_x_341_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize___boxed(lean_object* v_e_343_){
_start:
{
lean_object* v_res_344_; 
v_res_344_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_e_343_);
lean_dec_ref(v_e_343_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize_match__1_splitter___redArg(lean_object* v_e_345_, lean_object* v_h__1_346_, lean_object* v_h__2_347_, lean_object* v_h__3_348_, lean_object* v_h__4_349_){
_start:
{
switch(lean_obj_tag(v_e_345_))
{
case 5:
{
lean_object* v_name_350_; lean_object* v_args_351_; lean_object* v_span_352_; lean_object* v___x_353_; 
lean_dec(v_h__4_349_);
lean_dec(v_h__3_348_);
lean_dec(v_h__2_347_);
v_name_350_ = lean_ctor_get(v_e_345_, 0);
lean_inc_ref(v_name_350_);
v_args_351_ = lean_ctor_get(v_e_345_, 1);
lean_inc(v_args_351_);
v_span_352_ = lean_ctor_get(v_e_345_, 2);
lean_inc_ref(v_span_352_);
lean_dec_ref_known(v_e_345_, 3);
v___x_353_ = lean_apply_3(v_h__1_346_, v_name_350_, v_args_351_, v_span_352_);
return v___x_353_;
}
case 7:
{
uint8_t v_op_354_; lean_object* v_e_355_; lean_object* v_span_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
lean_dec(v_h__4_349_);
lean_dec(v_h__3_348_);
lean_dec(v_h__1_346_);
v_op_354_ = lean_ctor_get_uint8(v_e_345_, sizeof(void*)*2);
v_e_355_ = lean_ctor_get(v_e_345_, 0);
lean_inc_ref(v_e_355_);
v_span_356_ = lean_ctor_get(v_e_345_, 1);
lean_inc_ref(v_span_356_);
lean_dec_ref_known(v_e_345_, 2);
v___x_357_ = lean_box(v_op_354_);
v___x_358_ = lean_apply_3(v_h__2_347_, v___x_357_, v_e_355_, v_span_356_);
return v___x_358_;
}
case 6:
{
uint8_t v_op_359_; lean_object* v_lhs_360_; lean_object* v_rhs_361_; lean_object* v_span_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
lean_dec(v_h__4_349_);
lean_dec(v_h__2_347_);
lean_dec(v_h__1_346_);
v_op_359_ = lean_ctor_get_uint8(v_e_345_, sizeof(void*)*3);
v_lhs_360_ = lean_ctor_get(v_e_345_, 0);
lean_inc_ref(v_lhs_360_);
v_rhs_361_ = lean_ctor_get(v_e_345_, 1);
lean_inc_ref(v_rhs_361_);
v_span_362_ = lean_ctor_get(v_e_345_, 2);
lean_inc_ref(v_span_362_);
lean_dec_ref_known(v_e_345_, 3);
v___x_363_ = lean_box(v_op_359_);
v___x_364_ = lean_apply_4(v_h__3_348_, v___x_363_, v_lhs_360_, v_rhs_361_, v_span_362_);
return v___x_364_;
}
default: 
{
lean_object* v___x_365_; 
lean_dec(v_h__3_348_);
lean_dec(v_h__2_347_);
lean_dec(v_h__1_346_);
v___x_365_ = lean_apply_4(v_h__4_349_, v_e_345_, lean_box(0), lean_box(0), lean_box(0));
return v___x_365_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize_match__1_splitter(lean_object* v_motive_366_, lean_object* v_e_367_, lean_object* v_h__1_368_, lean_object* v_h__2_369_, lean_object* v_h__3_370_, lean_object* v_h__4_371_){
_start:
{
switch(lean_obj_tag(v_e_367_))
{
case 5:
{
lean_object* v_name_372_; lean_object* v_args_373_; lean_object* v_span_374_; lean_object* v___x_375_; 
lean_dec(v_h__4_371_);
lean_dec(v_h__3_370_);
lean_dec(v_h__2_369_);
v_name_372_ = lean_ctor_get(v_e_367_, 0);
lean_inc_ref(v_name_372_);
v_args_373_ = lean_ctor_get(v_e_367_, 1);
lean_inc(v_args_373_);
v_span_374_ = lean_ctor_get(v_e_367_, 2);
lean_inc_ref(v_span_374_);
lean_dec_ref_known(v_e_367_, 3);
v___x_375_ = lean_apply_3(v_h__1_368_, v_name_372_, v_args_373_, v_span_374_);
return v___x_375_;
}
case 7:
{
uint8_t v_op_376_; lean_object* v_e_377_; lean_object* v_span_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
lean_dec(v_h__4_371_);
lean_dec(v_h__3_370_);
lean_dec(v_h__1_368_);
v_op_376_ = lean_ctor_get_uint8(v_e_367_, sizeof(void*)*2);
v_e_377_ = lean_ctor_get(v_e_367_, 0);
lean_inc_ref(v_e_377_);
v_span_378_ = lean_ctor_get(v_e_367_, 1);
lean_inc_ref(v_span_378_);
lean_dec_ref_known(v_e_367_, 2);
v___x_379_ = lean_box(v_op_376_);
v___x_380_ = lean_apply_3(v_h__2_369_, v___x_379_, v_e_377_, v_span_378_);
return v___x_380_;
}
case 6:
{
uint8_t v_op_381_; lean_object* v_lhs_382_; lean_object* v_rhs_383_; lean_object* v_span_384_; lean_object* v___x_385_; lean_object* v___x_386_; 
lean_dec(v_h__4_371_);
lean_dec(v_h__2_369_);
lean_dec(v_h__1_368_);
v_op_381_ = lean_ctor_get_uint8(v_e_367_, sizeof(void*)*3);
v_lhs_382_ = lean_ctor_get(v_e_367_, 0);
lean_inc_ref(v_lhs_382_);
v_rhs_383_ = lean_ctor_get(v_e_367_, 1);
lean_inc_ref(v_rhs_383_);
v_span_384_ = lean_ctor_get(v_e_367_, 2);
lean_inc_ref(v_span_384_);
lean_dec_ref_known(v_e_367_, 3);
v___x_385_ = lean_box(v_op_381_);
v___x_386_ = lean_apply_4(v_h__3_370_, v___x_385_, v_lhs_382_, v_rhs_383_, v_span_384_);
return v___x_386_;
}
default: 
{
lean_object* v___x_387_; 
lean_dec(v_h__3_370_);
lean_dec(v_h__2_369_);
lean_dec(v_h__1_368_);
v___x_387_ = lean_apply_4(v_h__4_371_, v_e_367_, lean_box(0), lean_box(0), lean_box(0));
return v___x_387_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__List_map__unattach_match__1_splitter___redArg(lean_object* v_x_388_, lean_object* v_h__1_389_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = lean_apply_2(v_h__1_389_, v_x_388_, lean_box(0));
return v___x_390_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__List_map__unattach_match__1_splitter(lean_object* v_00_u03b1_391_, lean_object* v_P_392_, lean_object* v_motive_393_, lean_object* v_x_394_, lean_object* v_h__1_395_){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = lean_apply_2(v_h__1_395_, v_x_394_, lean_box(0));
return v___x_396_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize(lean_object* v_s_397_){
_start:
{
switch(lean_obj_tag(v_s_397_))
{
case 5:
{
lean_object* v_thenBody_398_; lean_object* v_elseBody_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v_thenBody_398_ = lean_ctor_get(v_s_397_, 1);
v_elseBody_399_ = lean_ctor_get(v_s_397_, 2);
v___x_400_ = lean_unsigned_to_nat(1u);
v___x_401_ = lean_unsigned_to_nat(0u);
v___x_402_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0(v___x_401_, v_thenBody_398_);
v___x_403_ = lean_nat_add(v___x_400_, v___x_402_);
lean_dec(v___x_402_);
v___x_404_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0(v___x_401_, v_elseBody_399_);
v___x_405_ = lean_nat_add(v___x_403_, v___x_404_);
lean_dec(v___x_404_);
lean_dec(v___x_403_);
return v___x_405_;
}
case 6:
{
lean_object* v_body_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; 
v_body_406_ = lean_ctor_get(v_s_397_, 1);
v___x_407_ = lean_unsigned_to_nat(1u);
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_409_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0(v___x_408_, v_body_406_);
v___x_410_ = lean_nat_add(v___x_407_, v___x_409_);
lean_dec(v___x_409_);
return v___x_410_;
}
default: 
{
lean_object* v___x_411_; 
v___x_411_ = lean_unsigned_to_nat(1u);
return v___x_411_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0(lean_object* v_x_412_, lean_object* v_x_413_){
_start:
{
if (lean_obj_tag(v_x_413_) == 0)
{
return v_x_412_;
}
else
{
lean_object* v_head_414_; lean_object* v_tail_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v_head_414_ = lean_ctor_get(v_x_413_, 0);
v_tail_415_ = lean_ctor_get(v_x_413_, 1);
v___x_416_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize(v_head_414_);
v___x_417_ = lean_nat_add(v_x_412_, v___x_416_);
lean_dec(v___x_416_);
lean_dec(v_x_412_);
v_x_412_ = v___x_417_;
v_x_413_ = v_tail_415_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0___boxed(lean_object* v_x_419_, lean_object* v_x_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0(v_x_419_, v_x_420_);
lean_dec(v_x_420_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize___boxed(lean_object* v_s_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize(v_s_422_);
lean_dec_ref(v_s_422_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize_match__1_splitter___redArg(lean_object* v_s_424_, lean_object* v_h__1_425_, lean_object* v_h__2_426_, lean_object* v_h__3_427_){
_start:
{
switch(lean_obj_tag(v_s_424_))
{
case 5:
{
lean_object* v_cond_428_; lean_object* v_thenBody_429_; lean_object* v_elseBody_430_; lean_object* v_span_431_; lean_object* v___x_432_; 
lean_dec(v_h__3_427_);
lean_dec(v_h__2_426_);
v_cond_428_ = lean_ctor_get(v_s_424_, 0);
lean_inc_ref(v_cond_428_);
v_thenBody_429_ = lean_ctor_get(v_s_424_, 1);
lean_inc(v_thenBody_429_);
v_elseBody_430_ = lean_ctor_get(v_s_424_, 2);
lean_inc(v_elseBody_430_);
v_span_431_ = lean_ctor_get(v_s_424_, 3);
lean_inc_ref(v_span_431_);
lean_dec_ref_known(v_s_424_, 4);
v___x_432_ = lean_apply_4(v_h__1_425_, v_cond_428_, v_thenBody_429_, v_elseBody_430_, v_span_431_);
return v___x_432_;
}
case 6:
{
lean_object* v_cond_433_; lean_object* v_body_434_; lean_object* v_span_435_; lean_object* v___x_436_; 
lean_dec(v_h__3_427_);
lean_dec(v_h__1_425_);
v_cond_433_ = lean_ctor_get(v_s_424_, 0);
lean_inc_ref(v_cond_433_);
v_body_434_ = lean_ctor_get(v_s_424_, 1);
lean_inc(v_body_434_);
v_span_435_ = lean_ctor_get(v_s_424_, 2);
lean_inc_ref(v_span_435_);
lean_dec_ref_known(v_s_424_, 3);
v___x_436_ = lean_apply_3(v_h__2_426_, v_cond_433_, v_body_434_, v_span_435_);
return v___x_436_;
}
default: 
{
lean_object* v___x_437_; 
lean_dec(v_h__2_426_);
lean_dec(v_h__1_425_);
v___x_437_ = lean_apply_3(v_h__3_427_, v_s_424_, lean_box(0), lean_box(0));
return v___x_437_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSize_match__1_splitter(lean_object* v_motive_438_, lean_object* v_s_439_, lean_object* v_h__1_440_, lean_object* v_h__2_441_, lean_object* v_h__3_442_){
_start:
{
switch(lean_obj_tag(v_s_439_))
{
case 5:
{
lean_object* v_cond_443_; lean_object* v_thenBody_444_; lean_object* v_elseBody_445_; lean_object* v_span_446_; lean_object* v___x_447_; 
lean_dec(v_h__3_442_);
lean_dec(v_h__2_441_);
v_cond_443_ = lean_ctor_get(v_s_439_, 0);
lean_inc_ref(v_cond_443_);
v_thenBody_444_ = lean_ctor_get(v_s_439_, 1);
lean_inc(v_thenBody_444_);
v_elseBody_445_ = lean_ctor_get(v_s_439_, 2);
lean_inc(v_elseBody_445_);
v_span_446_ = lean_ctor_get(v_s_439_, 3);
lean_inc_ref(v_span_446_);
lean_dec_ref_known(v_s_439_, 4);
v___x_447_ = lean_apply_4(v_h__1_440_, v_cond_443_, v_thenBody_444_, v_elseBody_445_, v_span_446_);
return v___x_447_;
}
case 6:
{
lean_object* v_cond_448_; lean_object* v_body_449_; lean_object* v_span_450_; lean_object* v___x_451_; 
lean_dec(v_h__3_442_);
lean_dec(v_h__1_440_);
v_cond_448_ = lean_ctor_get(v_s_439_, 0);
lean_inc_ref(v_cond_448_);
v_body_449_ = lean_ctor_get(v_s_439_, 1);
lean_inc(v_body_449_);
v_span_450_ = lean_ctor_get(v_s_439_, 2);
lean_inc_ref(v_span_450_);
lean_dec_ref_known(v_s_439_, 3);
v___x_451_ = lean_apply_3(v_h__2_441_, v_cond_448_, v_body_449_, v_span_450_);
return v___x_451_;
}
default: 
{
lean_object* v___x_452_; 
lean_dec(v_h__2_441_);
lean_dec(v_h__1_440_);
v___x_452_ = lean_apply_3(v_h__3_442_, v_s_439_, lean_box(0), lean_box(0));
return v___x_452_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize(lean_object* v_ss_453_){
_start:
{
lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_454_ = lean_unsigned_to_nat(0u);
v___x_455_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_rawStmtSize_spec__0(v___x_454_, v_ss_453_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize___boxed(lean_object* v_ss_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize(v_ss_456_);
lean_dec(v_ss_456_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(lean_object* v_x_458_, lean_object* v_x_459_){
_start:
{
lean_object* v_zero_460_; uint8_t v_isZero_461_; 
v_zero_460_ = lean_unsigned_to_nat(0u);
v_isZero_461_ = lean_nat_dec_eq(v_x_458_, v_zero_460_);
if (v_isZero_461_ == 1)
{
lean_object* v___x_462_; 
lean_dec(v_x_459_);
v___x_462_ = lean_box(0);
return v___x_462_;
}
else
{
if (lean_obj_tag(v_x_459_) == 0)
{
lean_object* v___x_463_; 
v___x_463_ = lean_box(0);
return v___x_463_;
}
else
{
lean_object* v_head_464_; lean_object* v_tail_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_488_; 
v_head_464_ = lean_ctor_get(v_x_459_, 0);
v_tail_465_ = lean_ctor_get(v_x_459_, 1);
v_isSharedCheck_488_ = !lean_is_exclusive(v_x_459_);
if (v_isSharedCheck_488_ == 0)
{
v___x_467_ = v_x_459_;
v_isShared_468_ = v_isSharedCheck_488_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_tail_465_);
lean_inc(v_head_464_);
lean_dec(v_x_459_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_488_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v_one_469_; lean_object* v_n_470_; lean_object* v___y_472_; 
v_one_469_ = lean_unsigned_to_nat(1u);
v_n_470_ = lean_nat_sub(v_x_458_, v_one_469_);
switch(lean_obj_tag(v_head_464_))
{
case 1:
{
lean_object* v_name_475_; lean_object* v___x_476_; lean_object* v___x_478_; 
v_name_475_ = lean_ctor_get(v_head_464_, 0);
lean_inc_ref(v_name_475_);
lean_dec_ref_known(v_head_464_, 3);
v___x_476_ = lean_box(0);
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 1, v___x_476_);
lean_ctor_set(v___x_467_, 0, v_name_475_);
v___x_478_ = v___x_467_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_name_475_);
lean_ctor_set(v_reuseFailAlloc_479_, 1, v___x_476_);
v___x_478_ = v_reuseFailAlloc_479_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
v___y_472_ = v___x_478_;
goto v___jp_471_;
}
}
case 5:
{
lean_object* v_thenBody_480_; lean_object* v_elseBody_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
lean_del_object(v___x_467_);
v_thenBody_480_ = lean_ctor_get(v_head_464_, 1);
lean_inc(v_thenBody_480_);
v_elseBody_481_ = lean_ctor_get(v_head_464_, 2);
lean_inc(v_elseBody_481_);
lean_dec_ref_known(v_head_464_, 4);
v___x_482_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(v_n_470_, v_thenBody_480_);
v___x_483_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(v_n_470_, v_elseBody_481_);
v___x_484_ = l_List_appendTR___redArg(v___x_482_, v___x_483_);
v___y_472_ = v___x_484_;
goto v___jp_471_;
}
case 6:
{
lean_object* v_body_485_; lean_object* v___x_486_; 
lean_del_object(v___x_467_);
v_body_485_ = lean_ctor_get(v_head_464_, 1);
lean_inc(v_body_485_);
lean_dec_ref_known(v_head_464_, 3);
v___x_486_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(v_n_470_, v_body_485_);
v___y_472_ = v___x_486_;
goto v___jp_471_;
}
default: 
{
lean_object* v___x_487_; 
lean_del_object(v___x_467_);
lean_dec(v_head_464_);
v___x_487_ = lean_box(0);
v___y_472_ = v___x_487_;
goto v___jp_471_;
}
}
v___jp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_473_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(v_n_470_, v_tail_465_);
lean_dec(v_n_470_);
v___x_474_ = l_List_appendTR___redArg(v___y_472_, v___x_473_);
return v___x_474_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel___boxed(lean_object* v_x_489_, lean_object* v_x_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(v_x_489_, v_x_490_);
lean_dec(v_x_489_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNames(lean_object* v_stmts_492_){
_start:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v___x_493_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize(v_stmts_492_);
v___x_494_ = lean_unsigned_to_nat(1u);
v___x_495_ = lean_nat_add(v___x_493_, v___x_494_);
lean_dec(v___x_493_);
v___x_496_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNamesFuel(v___x_495_, v_stmts_492_);
lean_dec(v___x_495_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Check_0__Abraxas_isZeroFloatText_spec__0(lean_object* v_s_497_, lean_object* v_pos_498_){
_start:
{
lean_object* v_str_499_; lean_object* v_startInclusive_500_; lean_object* v_endExclusive_501_; lean_object* v___x_502_; lean_object* v___x_511_; lean_object* v___x_512_; uint8_t v_decide_513_; 
v_str_499_ = lean_ctor_get(v_s_497_, 0);
v_startInclusive_500_ = lean_ctor_get(v_s_497_, 1);
v_endExclusive_501_ = lean_ctor_get(v_s_497_, 2);
v___x_502_ = lean_nat_add(v_startInclusive_500_, v_pos_498_);
v___x_511_ = lean_unsigned_to_nat(0u);
v___x_512_ = lean_nat_sub(v_endExclusive_501_, v___x_502_);
v_decide_513_ = lean_nat_dec_eq(v___x_511_, v___x_512_);
lean_dec(v___x_512_);
if (v_decide_513_ == 0)
{
uint32_t v___x_514_; uint32_t v___x_515_; uint8_t v___x_516_; 
v___x_514_ = lean_string_utf8_get_fast(v_str_499_, v___x_502_);
v___x_515_ = 48;
v___x_516_ = lean_uint32_dec_eq(v___x_514_, v___x_515_);
if (v___x_516_ == 0)
{
uint32_t v___x_517_; uint8_t v___x_518_; 
v___x_517_ = 46;
v___x_518_ = lean_uint32_dec_eq(v___x_514_, v___x_517_);
if (v___x_518_ == 0)
{
lean_dec(v___x_502_);
return v_pos_498_;
}
else
{
goto v___jp_503_;
}
}
else
{
goto v___jp_503_;
}
}
else
{
lean_dec(v___x_502_);
return v_pos_498_;
}
v___jp_503_:
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_504_ = lean_string_utf8_next_fast(v_str_499_, v___x_502_);
v___x_505_ = lean_nat_sub(v___x_504_, v___x_502_);
lean_dec(v___x_502_);
v___x_506_ = lean_nat_add(v_pos_498_, v___x_505_);
lean_dec(v___x_505_);
v___x_507_ = lean_unsigned_to_nat(1u);
v___x_508_ = lean_nat_add(v_pos_498_, v___x_507_);
v___x_509_ = lean_nat_dec_le(v___x_508_, v___x_506_);
lean_dec(v___x_508_);
if (v___x_509_ == 0)
{
lean_dec(v___x_506_);
return v_pos_498_;
}
else
{
lean_dec(v_pos_498_);
v_pos_498_ = v___x_506_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Check_0__Abraxas_isZeroFloatText_spec__0___boxed(lean_object* v_s_519_, lean_object* v_pos_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Check_0__Abraxas_isZeroFloatText_spec__0(v_s_519_, v_pos_520_);
lean_dec_ref(v_s_519_);
return v_res_521_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText(lean_object* v_t_525_){
_start:
{
lean_object* v___x_526_; lean_object* v___y_528_; lean_object* v___y_536_; lean_object* v___y_542_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v_t_550_; lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_526_ = lean_unsigned_to_nat(0u);
v___x_547_ = lean_string_utf8_byte_size(v_t_525_);
v___x_548_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_548_, 0, v_t_525_);
lean_ctor_set(v___x_548_, 1, v___x_526_);
lean_ctor_set(v___x_548_, 2, v___x_547_);
v___x_549_ = l_String_Slice_trimAscii(v___x_548_);
v_t_550_ = l_String_Slice_toString(v___x_549_);
lean_dec_ref(v___x_549_);
v___x_551_ = lean_string_utf8_byte_size(v_t_550_);
v___x_552_ = lean_unsigned_to_nat(1u);
v___x_553_ = lean_nat_dec_le(v___x_552_, v___x_551_);
if (v___x_553_ == 0)
{
v___y_542_ = v_t_550_;
goto v___jp_541_;
}
else
{
lean_object* v___x_554_; uint8_t v___x_555_; 
v___x_554_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__2));
v___x_555_ = lean_string_memcmp(v_t_550_, v___x_554_, v___x_526_, v___x_526_, v___x_552_);
if (v___x_555_ == 0)
{
v___y_542_ = v_t_550_;
goto v___jp_541_;
}
else
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; 
lean_inc_ref(v_t_550_);
v___x_556_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_556_, 0, v_t_550_);
lean_ctor_set(v___x_556_, 1, v___x_526_);
lean_ctor_set(v___x_556_, 2, v___x_551_);
v___x_557_ = l_String_Slice_Pos_nextn(v___x_556_, v___x_526_, v___x_552_);
lean_dec_ref_known(v___x_556_, 3);
v___x_558_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_558_, 0, v_t_550_);
lean_ctor_set(v___x_558_, 1, v___x_557_);
lean_ctor_set(v___x_558_, 2, v___x_551_);
v___x_559_ = l_String_Slice_toString(v___x_558_);
lean_dec_ref_known(v___x_558_, 3);
v___y_542_ = v___x_559_;
goto v___jp_541_;
}
}
v___jp_527_:
{
lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_529_ = lean_string_utf8_byte_size(v___y_528_);
v___x_530_ = lean_nat_dec_eq(v___x_529_, v___x_526_);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; lean_object* v___x_532_; uint8_t v_decide_533_; 
v___x_531_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_531_, 0, v___y_528_);
lean_ctor_set(v___x_531_, 1, v___x_526_);
lean_ctor_set(v___x_531_, 2, v___x_529_);
v___x_532_ = lp_abraxas_String_Slice_Pos_skipWhile___at___00__private_Abraxas_Check_0__Abraxas_isZeroFloatText_spec__0(v___x_531_, v___x_526_);
lean_dec_ref_known(v___x_531_, 3);
v_decide_533_ = lean_nat_dec_eq(v___x_532_, v___x_529_);
lean_dec(v___x_532_);
return v_decide_533_;
}
else
{
uint8_t v___x_534_; 
lean_dec_ref(v___y_528_);
v___x_534_ = 0;
return v___x_534_;
}
}
v___jp_535_:
{
lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_537_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__0));
v___x_538_ = lean_box(0);
v___x_539_ = l_String_splitOnAux(v___y_536_, v___x_537_, v___x_526_, v___x_526_, v___x_526_, v___x_538_);
if (lean_obj_tag(v___x_539_) == 0)
{
v___y_528_ = v___y_536_;
goto v___jp_527_;
}
else
{
lean_object* v_head_540_; 
lean_dec_ref(v___y_536_);
v_head_540_ = lean_ctor_get(v___x_539_, 0);
lean_inc(v_head_540_);
lean_dec_ref_known(v___x_539_, 2);
v___y_528_ = v_head_540_;
goto v___jp_527_;
}
}
v___jp_541_:
{
lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_543_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___closed__1));
v___x_544_ = lean_box(0);
v___x_545_ = l_String_splitOnAux(v___y_542_, v___x_543_, v___x_526_, v___x_526_, v___x_526_, v___x_544_);
if (lean_obj_tag(v___x_545_) == 0)
{
v___y_536_ = v___y_542_;
goto v___jp_535_;
}
else
{
lean_object* v_head_546_; 
lean_dec_ref(v___y_542_);
v_head_546_ = lean_ctor_get(v___x_545_, 0);
lean_inc(v_head_546_);
lean_dec_ref_known(v___x_545_, 2);
v___y_536_ = v_head_546_;
goto v___jp_535_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText___boxed(lean_object* v_t_560_){
_start:
{
uint8_t v_res_561_; lean_object* v_r_562_; 
v_res_561_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText(v_t_560_);
v_r_562_ = lean_box(v_res_561_);
return v_r_562_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName(uint8_t v_x_576_){
_start:
{
switch(v_x_576_)
{
case 0:
{
lean_object* v___x_577_; 
v___x_577_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__0));
return v___x_577_;
}
case 1:
{
lean_object* v___x_578_; 
v___x_578_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__1));
return v___x_578_;
}
case 2:
{
lean_object* v___x_579_; 
v___x_579_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__2));
return v___x_579_;
}
case 3:
{
lean_object* v___x_580_; 
v___x_580_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__3));
return v___x_580_;
}
case 4:
{
lean_object* v___x_581_; 
v___x_581_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__4));
return v___x_581_;
}
case 5:
{
lean_object* v___x_582_; 
v___x_582_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__5));
return v___x_582_;
}
case 6:
{
lean_object* v___x_583_; 
v___x_583_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__6));
return v___x_583_;
}
case 7:
{
lean_object* v___x_584_; 
v___x_584_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__7));
return v___x_584_;
}
case 8:
{
lean_object* v___x_585_; 
v___x_585_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__8));
return v___x_585_;
}
case 9:
{
lean_object* v___x_586_; 
v___x_586_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__9));
return v___x_586_;
}
case 10:
{
lean_object* v___x_587_; 
v___x_587_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__10));
return v___x_587_;
}
case 11:
{
lean_object* v___x_588_; 
v___x_588_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__11));
return v___x_588_;
}
default: 
{
lean_object* v___x_589_; 
v___x_589_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___closed__12));
return v___x_589_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_binName___boxed(lean_object* v_x_590_){
_start:
{
uint8_t v_x_121__boxed_591_; lean_object* v_res_592_; 
v_x_121__boxed_591_ = lean_unbox(v_x_590_);
v_res_592_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_binName(v_x_121__boxed_591_);
return v_res_592_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0(void){
_start:
{
lean_object* v_zero_593_; lean_object* v___x_594_; 
v_zero_593_ = lean_unsigned_to_nat(0u);
v___x_594_ = lean_nat_to_int(v_zero_593_);
return v___x_594_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel(lean_object* v_x_595_, lean_object* v_x_596_){
_start:
{
lean_object* v_zero_597_; uint8_t v_isZero_598_; 
v_zero_597_ = lean_unsigned_to_nat(0u);
v_isZero_598_ = lean_nat_dec_eq(v_x_595_, v_zero_597_);
if (v_isZero_598_ == 1)
{
uint8_t v___x_599_; 
lean_dec_ref(v_x_596_);
lean_dec(v_x_595_);
v___x_599_ = 0;
return v___x_599_;
}
else
{
switch(lean_obj_tag(v_x_596_))
{
case 0:
{
lean_object* v_v_600_; lean_object* v___x_601_; uint8_t v___x_602_; 
lean_dec(v_x_595_);
v_v_600_ = lean_ctor_get(v_x_596_, 0);
lean_inc(v_v_600_);
lean_dec_ref_known(v_x_596_, 2);
v___x_601_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0, &lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0);
v___x_602_ = lean_int_dec_eq(v_v_600_, v___x_601_);
lean_dec(v_v_600_);
return v___x_602_;
}
case 1:
{
lean_object* v_text_603_; uint8_t v___x_604_; 
lean_dec(v_x_595_);
v_text_603_ = lean_ctor_get(v_x_596_, 0);
lean_inc_ref(v_text_603_);
lean_dec_ref_known(v_x_596_, 2);
v___x_604_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroFloatText(v_text_603_);
return v___x_604_;
}
case 7:
{
uint8_t v_op_605_; 
v_op_605_ = lean_ctor_get_uint8(v_x_596_, sizeof(void*)*2);
if (v_op_605_ == 0)
{
lean_object* v_e_606_; lean_object* v_one_607_; lean_object* v_n_608_; 
v_e_606_ = lean_ctor_get(v_x_596_, 0);
lean_inc_ref(v_e_606_);
lean_dec_ref_known(v_x_596_, 2);
v_one_607_ = lean_unsigned_to_nat(1u);
v_n_608_ = lean_nat_sub(v_x_595_, v_one_607_);
lean_dec(v_x_595_);
v_x_595_ = v_n_608_;
v_x_596_ = v_e_606_;
goto _start;
}
else
{
lean_dec_ref_known(v_x_596_, 2);
lean_dec(v_x_595_);
return v_isZero_598_;
}
}
default: 
{
lean_dec_ref(v_x_596_);
lean_dec(v_x_595_);
return v_isZero_598_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___boxed(lean_object* v_x_610_, lean_object* v_x_611_){
_start:
{
uint8_t v_res_612_; lean_object* v_r_613_; 
v_res_612_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel(v_x_610_, v_x_611_);
v_r_613_ = lean_box(v_res_612_);
return v_r_613_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteral(lean_object* v_e_614_){
_start:
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; uint8_t v___x_618_; 
v___x_615_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_e_614_);
v___x_616_ = lean_unsigned_to_nat(1u);
v___x_617_ = lean_nat_add(v___x_615_, v___x_616_);
lean_dec(v___x_615_);
v___x_618_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel(v___x_617_, v_e_614_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteral___boxed(lean_object* v_e_619_){
_start:
{
uint8_t v_res_620_; lean_object* v_r_621_; 
v_res_620_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteral(v_e_619_);
v_r_621_ = lean_box(v_res_620_);
return v_r_621_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel(lean_object* v_x_622_, lean_object* v_x_623_){
_start:
{
lean_object* v_zero_624_; uint8_t v_isZero_625_; 
v_zero_624_ = lean_unsigned_to_nat(0u);
v_isZero_625_ = lean_nat_dec_eq(v_x_622_, v_zero_624_);
if (v_isZero_625_ == 1)
{
lean_object* v___x_626_; 
v___x_626_ = lean_box(0);
return v___x_626_;
}
else
{
lean_object* v_one_627_; lean_object* v_n_628_; 
v_one_627_ = lean_unsigned_to_nat(1u);
v_n_628_ = lean_nat_sub(v_x_622_, v_one_627_);
switch(lean_obj_tag(v_x_623_))
{
case 0:
{
lean_object* v_v_629_; lean_object* v___x_630_; 
lean_dec(v_n_628_);
v_v_629_ = lean_ctor_get(v_x_623_, 0);
lean_inc(v_v_629_);
v___x_630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_630_, 0, v_v_629_);
return v___x_630_;
}
case 7:
{
uint8_t v_op_631_; 
v_op_631_ = lean_ctor_get_uint8(v_x_623_, sizeof(void*)*2);
if (v_op_631_ == 0)
{
lean_object* v_e_632_; lean_object* v___x_633_; 
v_e_632_ = lean_ctor_get(v_x_623_, 0);
v___x_633_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel(v_n_628_, v_e_632_);
lean_dec(v_n_628_);
if (lean_obj_tag(v___x_633_) == 0)
{
return v___x_633_;
}
else
{
lean_object* v_val_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_642_; 
v_val_634_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_642_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_642_ == 0)
{
v___x_636_ = v___x_633_;
v_isShared_637_ = v_isSharedCheck_642_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_val_634_);
lean_dec(v___x_633_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_642_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___x_638_; lean_object* v___x_640_; 
v___x_638_ = lean_int_neg(v_val_634_);
lean_dec(v_val_634_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 0, v___x_638_);
v___x_640_ = v___x_636_;
goto v_reusejp_639_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v___x_638_);
v___x_640_ = v_reuseFailAlloc_641_;
goto v_reusejp_639_;
}
v_reusejp_639_:
{
return v___x_640_;
}
}
}
}
else
{
lean_object* v___x_643_; 
lean_dec(v_n_628_);
v___x_643_ = lean_box(0);
return v___x_643_;
}
}
case 6:
{
uint8_t v_op_644_; lean_object* v_lhs_645_; lean_object* v_rhs_646_; 
v_op_644_ = lean_ctor_get_uint8(v_x_623_, sizeof(void*)*3);
v_lhs_645_ = lean_ctor_get(v_x_623_, 0);
v_rhs_646_ = lean_ctor_get(v_x_623_, 1);
switch(v_op_644_)
{
case 0:
{
goto v___jp_647_;
}
case 1:
{
goto v___jp_647_;
}
case 2:
{
goto v___jp_647_;
}
default: 
{
lean_object* v___x_680_; 
lean_dec(v_n_628_);
v___x_680_ = lean_box(0);
return v___x_680_;
}
}
v___jp_647_:
{
lean_object* v___x_648_; 
v___x_648_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel(v_n_628_, v_lhs_645_);
if (lean_obj_tag(v___x_648_) == 1)
{
lean_object* v_val_649_; lean_object* v___x_650_; 
v_val_649_ = lean_ctor_get(v___x_648_, 0);
lean_inc(v_val_649_);
lean_dec_ref_known(v___x_648_, 1);
v___x_650_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel(v_n_628_, v_rhs_646_);
lean_dec(v_n_628_);
if (lean_obj_tag(v___x_650_) == 1)
{
switch(v_op_644_)
{
case 0:
{
lean_object* v_val_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_659_; 
v_val_651_ = lean_ctor_get(v___x_650_, 0);
v_isSharedCheck_659_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_659_ == 0)
{
v___x_653_ = v___x_650_;
v_isShared_654_ = v_isSharedCheck_659_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_val_651_);
lean_dec(v___x_650_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_659_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_655_; lean_object* v___x_657_; 
v___x_655_ = lean_int_add(v_val_649_, v_val_651_);
lean_dec(v_val_651_);
lean_dec(v_val_649_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 0, v___x_655_);
v___x_657_ = v___x_653_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v___x_655_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
case 1:
{
lean_object* v_val_660_; lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_668_; 
v_val_660_ = lean_ctor_get(v___x_650_, 0);
v_isSharedCheck_668_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_668_ == 0)
{
v___x_662_ = v___x_650_;
v_isShared_663_ = v_isSharedCheck_668_;
goto v_resetjp_661_;
}
else
{
lean_inc(v_val_660_);
lean_dec(v___x_650_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_668_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v___x_664_; lean_object* v___x_666_; 
v___x_664_ = lean_int_sub(v_val_649_, v_val_660_);
lean_dec(v_val_660_);
lean_dec(v_val_649_);
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 0, v___x_664_);
v___x_666_ = v___x_662_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v___x_664_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
return v___x_666_;
}
}
}
default: 
{
lean_object* v_val_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_677_; 
v_val_669_ = lean_ctor_get(v___x_650_, 0);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_677_ == 0)
{
v___x_671_ = v___x_650_;
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_val_669_);
lean_dec(v___x_650_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_673_; lean_object* v___x_675_; 
v___x_673_ = lean_int_mul(v_val_649_, v_val_669_);
lean_dec(v_val_669_);
lean_dec(v_val_649_);
if (v_isShared_672_ == 0)
{
lean_ctor_set(v___x_671_, 0, v___x_673_);
v___x_675_ = v___x_671_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v___x_673_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
}
}
else
{
lean_object* v___x_678_; 
lean_dec(v___x_650_);
lean_dec(v_val_649_);
v___x_678_ = lean_box(0);
return v___x_678_;
}
}
else
{
lean_object* v___x_679_; 
lean_dec(v___x_648_);
lean_dec(v_n_628_);
v___x_679_ = lean_box(0);
return v___x_679_;
}
}
}
default: 
{
lean_object* v___x_681_; 
lean_dec(v_n_628_);
v___x_681_ = lean_box(0);
return v___x_681_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel___boxed(lean_object* v_x_682_, lean_object* v_x_683_){
_start:
{
lean_object* v_res_684_; 
v_res_684_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel(v_x_682_, v_x_683_);
lean_dec_ref(v_x_683_);
lean_dec(v_x_682_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst(lean_object* v_e_685_){
_start:
{
lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; 
v___x_686_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_e_685_);
v___x_687_ = lean_unsigned_to_nat(1u);
v___x_688_ = lean_nat_add(v___x_686_, v___x_687_);
lean_dec(v___x_686_);
v___x_689_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConstFuel(v___x_688_, v_e_685_);
lean_dec(v___x_688_);
return v___x_689_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst___boxed(lean_object* v_e_690_){
_start:
{
lean_object* v_res_691_; 
v_res_691_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst(v_e_690_);
lean_dec_ref(v_e_690_);
return v_res_691_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__0(void){
_start:
{
lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_692_ = lean_unsigned_to_nat(2147483648u);
v___x_693_ = lean_nat_to_int(v___x_692_);
return v___x_693_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__1(void){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_694_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__0, &lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__0_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__0);
v___x_695_ = lean_int_neg(v___x_694_);
return v___x_695_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min(void){
_start:
{
lean_object* v___x_696_; 
v___x_696_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__1, &lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__1_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min___closed__1);
return v___x_696_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max___closed__0(void){
_start:
{
lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_unsigned_to_nat(2147483647u);
v___x_698_ = lean_nat_to_int(v___x_697_);
return v___x_698_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max(void){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max___closed__0, &lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max___closed__0_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max___closed__0);
return v___x_699_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_inI32Range(lean_object* v_v_700_){
_start:
{
lean_object* v___x_701_; uint8_t v___x_702_; 
v___x_701_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min;
v___x_702_ = lean_int_dec_le(v___x_701_, v_v_700_);
if (v___x_702_ == 0)
{
return v___x_702_;
}
else
{
lean_object* v___x_703_; uint8_t v___x_704_; 
v___x_703_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max;
v___x_704_ = lean_int_dec_le(v_v_700_, v___x_703_);
return v___x_704_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_inI32Range___boxed(lean_object* v_v_705_){
_start:
{
uint8_t v_res_706_; lean_object* v_r_707_; 
v_res_706_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_inI32Range(v_v_705_);
lean_dec(v_v_705_);
v_r_707_ = lean_box(v_res_706_);
return v_r_707_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_rawBlockDiverges_spec__0(lean_object* v_n_708_, lean_object* v_x_709_){
_start:
{
if (lean_obj_tag(v_x_709_) == 0)
{
uint8_t v___x_710_; 
v___x_710_ = 0;
return v___x_710_;
}
else
{
lean_object* v_head_711_; 
v_head_711_ = lean_ctor_get(v_x_709_, 0);
switch(lean_obj_tag(v_head_711_))
{
case 4:
{
uint8_t v___x_712_; 
v___x_712_ = 1;
return v___x_712_;
}
case 5:
{
lean_object* v_tail_713_; lean_object* v_thenBody_714_; lean_object* v_elseBody_715_; uint8_t v___x_716_; 
v_tail_713_ = lean_ctor_get(v_x_709_, 1);
v_thenBody_714_ = lean_ctor_get(v_head_711_, 1);
v_elseBody_715_ = lean_ctor_get(v_head_711_, 2);
v___x_716_ = l_List_isEmpty___redArg(v_thenBody_714_);
if (v___x_716_ == 0)
{
uint8_t v___x_717_; 
v___x_717_ = l_List_isEmpty___redArg(v_elseBody_715_);
if (v___x_717_ == 0)
{
uint8_t v___x_718_; 
v___x_718_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges(v_n_708_, v_thenBody_714_);
if (v___x_718_ == 0)
{
v_x_709_ = v_tail_713_;
goto _start;
}
else
{
uint8_t v___x_720_; 
v___x_720_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges(v_n_708_, v_elseBody_715_);
if (v___x_720_ == 0)
{
v_x_709_ = v_tail_713_;
goto _start;
}
else
{
return v___x_720_;
}
}
}
else
{
v_x_709_ = v_tail_713_;
goto _start;
}
}
else
{
v_x_709_ = v_tail_713_;
goto _start;
}
}
default: 
{
lean_object* v_tail_724_; 
v_tail_724_ = lean_ctor_get(v_x_709_, 1);
v_x_709_ = v_tail_724_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges(lean_object* v_fuel_726_, lean_object* v_ss_727_){
_start:
{
lean_object* v_zero_728_; uint8_t v_isZero_729_; 
v_zero_728_ = lean_unsigned_to_nat(0u);
v_isZero_729_ = lean_nat_dec_eq(v_fuel_726_, v_zero_728_);
if (v_isZero_729_ == 1)
{
uint8_t v___x_730_; 
v___x_730_ = 0;
return v___x_730_;
}
else
{
lean_object* v_one_731_; lean_object* v_n_732_; uint8_t v___x_733_; 
v_one_731_ = lean_unsigned_to_nat(1u);
v_n_732_ = lean_nat_sub(v_fuel_726_, v_one_731_);
v___x_733_ = lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_rawBlockDiverges_spec__0(v_n_732_, v_ss_727_);
lean_dec(v_n_732_);
return v___x_733_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges___boxed(lean_object* v_fuel_734_, lean_object* v_ss_735_){
_start:
{
uint8_t v_res_736_; lean_object* v_r_737_; 
v_res_736_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges(v_fuel_734_, v_ss_735_);
lean_dec(v_ss_735_);
lean_dec(v_fuel_734_);
v_r_737_ = lean_box(v_res_736_);
return v_r_737_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_rawBlockDiverges_spec__0___boxed(lean_object* v_n_738_, lean_object* v_x_739_){
_start:
{
uint8_t v_res_740_; lean_object* v_r_741_; 
v_res_740_ = lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_rawBlockDiverges_spec__0(v_n_738_, v_x_739_);
lean_dec(v_x_739_);
lean_dec(v_n_738_);
v_r_741_ = lean_box(v_res_740_);
return v_r_741_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSpan(lean_object* v_x_742_){
_start:
{
switch(lean_obj_tag(v_x_742_))
{
case 2:
{
lean_object* v_span_743_; 
v_span_743_ = lean_ctor_get(v_x_742_, 1);
lean_inc_ref(v_span_743_);
return v_span_743_;
}
case 4:
{
lean_object* v_span_744_; 
v_span_744_ = lean_ctor_get(v_x_742_, 1);
lean_inc_ref(v_span_744_);
return v_span_744_;
}
case 5:
{
lean_object* v_span_745_; 
v_span_745_ = lean_ctor_get(v_x_742_, 3);
lean_inc_ref(v_span_745_);
return v_span_745_;
}
case 7:
{
lean_object* v_span_746_; 
v_span_746_ = lean_ctor_get(v_x_742_, 0);
lean_inc_ref(v_span_746_);
return v_span_746_;
}
case 8:
{
lean_object* v_span_747_; 
v_span_747_ = lean_ctor_get(v_x_742_, 0);
lean_inc_ref(v_span_747_);
return v_span_747_;
}
default: 
{
lean_object* v_span_748_; 
v_span_748_ = lean_ctor_get(v_x_742_, 2);
lean_inc_ref(v_span_748_);
return v_span_748_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSpan___boxed(lean_object* v_x_749_){
_start:
{
lean_object* v_res_750_; 
v_res_750_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtSpan(v_x_749_);
lean_dec_ref(v_x_749_);
return v_res_750_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_instBEqOption_beq___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__1(lean_object* v_x_751_, lean_object* v_x_752_){
_start:
{
if (lean_obj_tag(v_x_751_) == 0)
{
if (lean_obj_tag(v_x_752_) == 0)
{
uint8_t v___x_753_; 
v___x_753_ = 1;
return v___x_753_;
}
else
{
uint8_t v___x_754_; 
v___x_754_ = 0;
return v___x_754_;
}
}
else
{
if (lean_obj_tag(v_x_752_) == 0)
{
uint8_t v___x_755_; 
v___x_755_ = 0;
return v___x_755_;
}
else
{
lean_object* v_val_756_; lean_object* v_val_757_; uint8_t v___x_758_; 
v_val_756_ = lean_ctor_get(v_x_751_, 0);
v_val_757_ = lean_ctor_get(v_x_752_, 0);
v___x_758_ = lean_int_dec_eq(v_val_756_, v_val_757_);
return v___x_758_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_instBEqOption_beq___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__1___boxed(lean_object* v_x_759_, lean_object* v_x_760_){
_start:
{
uint8_t v_res_761_; lean_object* v_r_762_; 
v_res_761_ = lp_abraxas_instBEqOption_beq___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__1(v_x_759_, v_x_760_);
lean_dec(v_x_760_);
lean_dec(v_x_759_);
v_r_762_ = lean_box(v_res_761_);
return v_r_762_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__0(lean_object* v_fst_763_, uint8_t v_snd_764_){
_start:
{
lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_765_ = lean_box(v_snd_764_);
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v_fst_763_);
lean_ctor_set(v___x_766_, 1, v___x_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__0___boxed(lean_object* v_fst_767_, lean_object* v_snd_768_){
_start:
{
uint8_t v_snd_boxed_769_; lean_object* v_res_770_; 
v_snd_boxed_769_ = lean_unbox(v_snd_768_);
v_res_770_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__0(v_fst_767_, v_snd_boxed_769_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1(uint8_t v___y_771_, uint8_t v___x_772_, lean_object* v_00___773_){
_start:
{
if (v___y_771_ == 0)
{
lean_object* v___x_774_; 
v___x_774_ = lean_box(0);
return v___x_774_;
}
else
{
lean_object* v___x_775_; lean_object* v___x_776_; 
v___x_775_ = lean_box(v___x_772_);
v___x_776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_776_, 0, v___x_775_);
return v___x_776_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1___boxed(lean_object* v___y_777_, lean_object* v___x_778_, lean_object* v_00___779_){
_start:
{
uint8_t v___y_6377__boxed_780_; uint8_t v___x_6378__boxed_781_; lean_object* v_res_782_; 
v___y_6377__boxed_780_ = lean_unbox(v___y_777_);
v___x_6378__boxed_781_ = lean_unbox(v___x_778_);
v_res_782_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1(v___y_6377__boxed_780_, v___x_6378__boxed_781_, v_00___779_);
return v_res_782_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__22(void){
_start:
{
lean_object* v_one_811_; lean_object* v___x_812_; 
v_one_811_ = lean_unsigned_to_nat(1u);
v___x_812_ = lean_nat_to_int(v_one_811_);
return v___x_812_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__23(void){
_start:
{
lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_813_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__22, &lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__22_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__22);
v___x_814_ = lean_int_neg(v___x_813_);
return v___x_814_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__28(void){
_start:
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0, &lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteralFuel___closed__0);
v___x_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_820_, 0, v___x_819_);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(lean_object* v_x_824_, lean_object* v_x_825_, lean_object* v_x_826_, lean_object* v_x_827_){
_start:
{
lean_object* v___y_829_; lean_object* v_zero_834_; uint8_t v_isZero_835_; 
v_zero_834_ = lean_unsigned_to_nat(0u);
v_isZero_835_ = lean_nat_dec_eq(v_x_824_, v_zero_834_);
if (v_isZero_835_ == 1)
{
switch(lean_obj_tag(v_x_827_))
{
case 2:
{
lean_object* v_span_836_; 
v_span_836_ = lean_ctor_get(v_x_827_, 0);
lean_inc_ref(v_span_836_);
lean_dec_ref_known(v_x_827_, 1);
v___y_829_ = v_span_836_;
goto v___jp_828_;
}
case 5:
{
lean_object* v_span_837_; 
v_span_837_ = lean_ctor_get(v_x_827_, 2);
lean_inc_ref(v_span_837_);
lean_dec_ref_known(v_x_827_, 3);
v___y_829_ = v_span_837_;
goto v___jp_828_;
}
case 6:
{
lean_object* v_span_838_; 
v_span_838_ = lean_ctor_get(v_x_827_, 2);
lean_inc_ref(v_span_838_);
lean_dec_ref_known(v_x_827_, 3);
v___y_829_ = v_span_838_;
goto v___jp_828_;
}
default: 
{
lean_object* v_span_839_; 
v_span_839_ = lean_ctor_get(v_x_827_, 1);
lean_inc_ref(v_span_839_);
lean_dec_ref(v_x_827_);
v___y_829_ = v_span_839_;
goto v___jp_828_;
}
}
}
else
{
lean_object* v_one_840_; lean_object* v_n_841_; 
v_one_840_ = lean_unsigned_to_nat(1u);
v_n_841_ = lean_nat_sub(v_x_824_, v_one_840_);
switch(lean_obj_tag(v_x_827_))
{
case 0:
{
lean_object* v_v_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_853_; 
lean_dec(v_n_841_);
v_v_842_ = lean_ctor_get(v_x_827_, 0);
v_isSharedCheck_853_ = !lean_is_exclusive(v_x_827_);
if (v_isSharedCheck_853_ == 0)
{
lean_object* v_unused_854_; 
v_unused_854_ = lean_ctor_get(v_x_827_, 1);
lean_dec(v_unused_854_);
v___x_844_ = v_x_827_;
v_isShared_845_ = v_isSharedCheck_853_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_v_842_);
lean_dec(v_x_827_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_853_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
uint8_t v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_850_; 
v___x_846_ = 0;
v___x_847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_847_, 0, v_v_842_);
v___x_848_ = lean_box(v___x_846_);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 1, v___x_847_);
lean_ctor_set(v___x_844_, 0, v___x_848_);
v___x_850_ = v___x_844_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v___x_848_);
lean_ctor_set(v_reuseFailAlloc_852_, 1, v___x_847_);
v___x_850_ = v_reuseFailAlloc_852_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
lean_object* v___x_851_; 
v___x_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_851_, 0, v___x_850_);
return v___x_851_;
}
}
}
case 1:
{
lean_object* v_text_855_; lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_866_; 
lean_dec(v_n_841_);
v_text_855_ = lean_ctor_get(v_x_827_, 0);
v_isSharedCheck_866_ = !lean_is_exclusive(v_x_827_);
if (v_isSharedCheck_866_ == 0)
{
lean_object* v_unused_867_; 
v_unused_867_ = lean_ctor_get(v_x_827_, 1);
lean_dec(v_unused_867_);
v___x_857_ = v_x_827_;
v_isShared_858_ = v_isSharedCheck_866_;
goto v_resetjp_856_;
}
else
{
lean_inc(v_text_855_);
lean_dec(v_x_827_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_866_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
uint8_t v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_863_; 
v___x_859_ = 1;
v___x_860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_860_, 0, v_text_855_);
v___x_861_ = lean_box(v___x_859_);
if (v_isShared_858_ == 0)
{
lean_ctor_set_tag(v___x_857_, 0);
lean_ctor_set(v___x_857_, 1, v___x_860_);
lean_ctor_set(v___x_857_, 0, v___x_861_);
v___x_863_ = v___x_857_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v___x_861_);
lean_ctor_set(v_reuseFailAlloc_865_, 1, v___x_860_);
v___x_863_ = v_reuseFailAlloc_865_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
lean_object* v___x_864_; 
v___x_864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_864_, 0, v___x_863_);
return v___x_864_;
}
}
}
case 2:
{
uint8_t v_v_868_; uint8_t v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
lean_dec(v_n_841_);
v_v_868_ = lean_ctor_get_uint8(v_x_827_, sizeof(void*)*1);
lean_dec_ref_known(v_x_827_, 1);
v___x_869_ = 2;
v___x_870_ = lean_alloc_ctor(2, 0, 1);
lean_ctor_set_uint8(v___x_870_, 0, v_v_868_);
v___x_871_ = lean_box(v___x_869_);
v___x_872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_872_, 0, v___x_871_);
lean_ctor_set(v___x_872_, 1, v___x_870_);
v___x_873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_873_, 0, v___x_872_);
return v___x_873_;
}
case 3:
{
lean_object* v_v_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_885_; 
lean_dec(v_n_841_);
v_v_874_ = lean_ctor_get(v_x_827_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v_x_827_);
if (v_isSharedCheck_885_ == 0)
{
lean_object* v_unused_886_; 
v_unused_886_ = lean_ctor_get(v_x_827_, 1);
lean_dec(v_unused_886_);
v___x_876_ = v_x_827_;
v_isShared_877_ = v_isSharedCheck_885_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_v_874_);
lean_dec(v_x_827_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_885_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
uint8_t v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_882_; 
v___x_878_ = 3;
v___x_879_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_879_, 0, v_v_874_);
v___x_880_ = lean_box(v___x_878_);
if (v_isShared_877_ == 0)
{
lean_ctor_set_tag(v___x_876_, 0);
lean_ctor_set(v___x_876_, 1, v___x_879_);
lean_ctor_set(v___x_876_, 0, v___x_880_);
v___x_882_ = v___x_876_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_880_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v___x_879_);
v___x_882_ = v_reuseFailAlloc_884_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
lean_object* v___x_883_; 
v___x_883_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_883_, 0, v___x_882_);
return v___x_883_;
}
}
}
case 4:
{
lean_object* v_name_887_; lean_object* v_span_888_; lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_913_; 
lean_dec(v_n_841_);
v_name_887_ = lean_ctor_get(v_x_827_, 0);
v_span_888_ = lean_ctor_get(v_x_827_, 1);
v_isSharedCheck_913_ = !lean_is_exclusive(v_x_827_);
if (v_isSharedCheck_913_ == 0)
{
v___x_890_ = v_x_827_;
v_isShared_891_ = v_isSharedCheck_913_;
goto v_resetjp_889_;
}
else
{
lean_inc(v_span_888_);
lean_inc(v_name_887_);
lean_dec(v_x_827_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_913_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
lean_object* v___x_892_; 
v___x_892_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_lookup(v_x_826_, v_name_887_);
if (lean_obj_tag(v___x_892_) == 0)
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
lean_del_object(v___x_890_);
v___x_893_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__2));
v___x_894_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__3));
v___x_895_ = lean_string_append(v___x_894_, v_name_887_);
lean_dec_ref(v_name_887_);
v___x_896_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_897_ = lean_string_append(v___x_895_, v___x_896_);
v___x_898_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__5));
v___x_899_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_888_, v___x_893_, v___x_897_, v___x_898_);
return v___x_899_;
}
else
{
lean_object* v_val_900_; lean_object* v___x_902_; uint8_t v_isShared_903_; uint8_t v_isSharedCheck_912_; 
lean_dec_ref(v_span_888_);
v_val_900_ = lean_ctor_get(v___x_892_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v___x_892_);
if (v_isSharedCheck_912_ == 0)
{
v___x_902_ = v___x_892_;
v_isShared_903_ = v_isSharedCheck_912_;
goto v_resetjp_901_;
}
else
{
lean_inc(v_val_900_);
lean_dec(v___x_892_);
v___x_902_ = lean_box(0);
v_isShared_903_ = v_isSharedCheck_912_;
goto v_resetjp_901_;
}
v_resetjp_901_:
{
lean_object* v___x_904_; uint8_t v___x_905_; lean_object* v___x_907_; 
v___x_904_ = lean_alloc_ctor(4, 1, 1);
lean_ctor_set(v___x_904_, 0, v_name_887_);
v___x_905_ = lean_unbox(v_val_900_);
lean_ctor_set_uint8(v___x_904_, sizeof(void*)*1, v___x_905_);
if (v_isShared_891_ == 0)
{
lean_ctor_set_tag(v___x_890_, 0);
lean_ctor_set(v___x_890_, 1, v___x_904_);
lean_ctor_set(v___x_890_, 0, v_val_900_);
v___x_907_ = v___x_890_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v_val_900_);
lean_ctor_set(v_reuseFailAlloc_911_, 1, v___x_904_);
v___x_907_ = v_reuseFailAlloc_911_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
lean_object* v___x_909_; 
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 0, v___x_907_);
v___x_909_ = v___x_902_;
goto v_reusejp_908_;
}
else
{
lean_object* v_reuseFailAlloc_910_; 
v_reuseFailAlloc_910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_910_, 0, v___x_907_);
v___x_909_ = v_reuseFailAlloc_910_;
goto v_reusejp_908_;
}
v_reusejp_908_:
{
return v___x_909_;
}
}
}
}
}
}
case 5:
{
lean_object* v_name_914_; lean_object* v_args_915_; lean_object* v_span_916_; lean_object* v___y_918_; uint8_t v___y_919_; lean_object* v___f_924_; lean_object* v_params_926_; uint8_t v_ret_927_; lean_object* v_sig_959_; lean_object* v___x_986_; 
v_name_914_ = lean_ctor_get(v_x_827_, 0);
lean_inc_ref(v_name_914_);
v_args_915_ = lean_ctor_get(v_x_827_, 1);
lean_inc(v_args_915_);
v_span_916_ = lean_ctor_get(v_x_827_, 2);
lean_inc_ref(v_span_916_);
lean_dec_ref_known(v_x_827_, 3);
v___f_924_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__6));
v___x_986_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_lookupSig(v_x_825_, v_name_914_);
if (lean_obj_tag(v___x_986_) == 0)
{
lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v_a_994_; lean_object* v___x_996_; uint8_t v_isShared_997_; uint8_t v_isSharedCheck_1001_; 
lean_dec(v_args_915_);
lean_dec(v_n_841_);
v___x_987_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__14));
v___x_988_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__15));
v___x_989_ = lean_string_append(v___x_988_, v_name_914_);
lean_dec_ref(v_name_914_);
v___x_990_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_991_ = lean_string_append(v___x_989_, v___x_990_);
v___x_992_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_993_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_916_, v___x_987_, v___x_991_, v___x_992_);
v_a_994_ = lean_ctor_get(v___x_993_, 0);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_993_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_996_ = v___x_993_;
v_isShared_997_ = v_isSharedCheck_1001_;
goto v_resetjp_995_;
}
else
{
lean_inc(v_a_994_);
lean_dec(v___x_993_);
v___x_996_ = lean_box(0);
v_isShared_997_ = v_isSharedCheck_1001_;
goto v_resetjp_995_;
}
v_resetjp_995_:
{
lean_object* v___x_999_; 
if (v_isShared_997_ == 0)
{
v___x_999_ = v___x_996_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v_a_994_);
v___x_999_ = v_reuseFailAlloc_1000_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
return v___x_999_;
}
}
}
else
{
lean_object* v_val_1002_; 
v_val_1002_ = lean_ctor_get(v___x_986_, 0);
lean_inc(v_val_1002_);
lean_dec_ref_known(v___x_986_, 1);
v_sig_959_ = v_val_1002_;
goto v___jp_958_;
}
v___jp_917_:
{
lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; 
v___x_920_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_920_, 0, v_name_914_);
lean_ctor_set(v___x_920_, 1, v___y_918_);
v___x_921_ = lean_box(v___y_919_);
v___x_922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_922_, 0, v___x_921_);
lean_ctor_set(v___x_922_, 1, v___x_920_);
v___x_923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_923_, 0, v___x_922_);
return v___x_923_;
}
v___jp_925_:
{
lean_object* v_checked_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
v_checked_928_ = lean_box(0);
v___x_929_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__7));
v___x_930_ = l___private_Init_Data_List_Impl_0__List_zipWithTR_go___redArg(v___f_924_, v_args_915_, v_params_926_, v___x_929_);
lean_inc_ref(v_span_916_);
v___x_931_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg(v_n_841_, v_x_825_, v_x_826_, v_name_914_, v_span_916_, v___x_930_, v_checked_928_);
lean_dec(v___x_930_);
lean_dec(v_n_841_);
if (lean_obj_tag(v___x_931_) == 0)
{
lean_object* v_a_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_939_; 
lean_dec_ref(v_span_916_);
lean_dec_ref(v_name_914_);
v_a_932_ = lean_ctor_get(v___x_931_, 0);
v_isSharedCheck_939_ = !lean_is_exclusive(v___x_931_);
if (v_isSharedCheck_939_ == 0)
{
v___x_934_ = v___x_931_;
v_isShared_935_ = v_isSharedCheck_939_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_a_932_);
lean_dec(v___x_931_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_939_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___x_937_; 
if (v_isShared_935_ == 0)
{
v___x_937_ = v___x_934_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v_a_932_);
v___x_937_ = v_reuseFailAlloc_938_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
return v___x_937_;
}
}
}
else
{
lean_object* v_a_940_; uint8_t v___x_941_; uint8_t v___x_942_; 
v_a_940_ = lean_ctor_get(v___x_931_, 0);
lean_inc(v_a_940_);
lean_dec_ref_known(v___x_931_, 1);
v___x_941_ = 4;
v___x_942_ = lp_abraxas_Abraxas_instBEqTy_beq(v_ret_927_, v___x_941_);
if (v___x_942_ == 0)
{
lean_dec_ref(v_span_916_);
v___y_918_ = v_a_940_;
v___y_919_ = v_ret_927_;
goto v___jp_917_;
}
else
{
lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v_a_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_957_; 
lean_dec(v_a_940_);
v___x_943_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_944_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__8));
v___x_945_ = lean_string_append(v___x_944_, v_name_914_);
lean_dec_ref(v_name_914_);
v___x_946_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__9));
v___x_947_ = lean_string_append(v___x_945_, v___x_946_);
v___x_948_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_949_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_916_, v___x_943_, v___x_947_, v___x_948_);
v_a_950_ = lean_ctor_get(v___x_949_, 0);
v_isSharedCheck_957_ = !lean_is_exclusive(v___x_949_);
if (v_isSharedCheck_957_ == 0)
{
v___x_952_ = v___x_949_;
v_isShared_953_ = v_isSharedCheck_957_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_a_950_);
lean_dec(v___x_949_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_957_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
lean_object* v___x_955_; 
if (v_isShared_953_ == 0)
{
v___x_955_ = v___x_952_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_956_; 
v_reuseFailAlloc_956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_956_, 0, v_a_950_);
v___x_955_ = v_reuseFailAlloc_956_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
return v___x_955_;
}
}
}
}
}
v___jp_958_:
{
lean_object* v_params_960_; uint8_t v_ret_961_; lean_object* v___x_962_; lean_object* v___x_963_; uint8_t v___x_964_; 
v_params_960_ = lean_ctor_get(v_sig_959_, 0);
lean_inc(v_params_960_);
v_ret_961_ = lean_ctor_get_uint8(v_sig_959_, sizeof(void*)*1);
lean_dec_ref(v_sig_959_);
v___x_962_ = l_List_lengthTR___redArg(v_args_915_);
v___x_963_ = l_List_lengthTR___redArg(v_params_960_);
v___x_964_ = lean_nat_dec_eq(v___x_962_, v___x_963_);
if (v___x_964_ == 0)
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v_a_978_; lean_object* v___x_980_; uint8_t v_isShared_981_; uint8_t v_isSharedCheck_985_; 
lean_dec(v_params_960_);
lean_dec(v_args_915_);
lean_dec(v_n_841_);
v___x_965_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__10));
v___x_966_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__11));
v___x_967_ = lean_string_append(v___x_966_, v_name_914_);
lean_dec_ref(v_name_914_);
v___x_968_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__12));
v___x_969_ = lean_string_append(v___x_967_, v___x_968_);
v___x_970_ = l_Nat_reprFast(v___x_963_);
v___x_971_ = lean_string_append(v___x_969_, v___x_970_);
lean_dec_ref(v___x_970_);
v___x_972_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__13));
v___x_973_ = lean_string_append(v___x_971_, v___x_972_);
v___x_974_ = l_Nat_reprFast(v___x_962_);
v___x_975_ = lean_string_append(v___x_973_, v___x_974_);
lean_dec_ref(v___x_974_);
v___x_976_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_977_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_916_, v___x_965_, v___x_975_, v___x_976_);
v_a_978_ = lean_ctor_get(v___x_977_, 0);
v_isSharedCheck_985_ = !lean_is_exclusive(v___x_977_);
if (v_isSharedCheck_985_ == 0)
{
v___x_980_ = v___x_977_;
v_isShared_981_ = v_isSharedCheck_985_;
goto v_resetjp_979_;
}
else
{
lean_inc(v_a_978_);
lean_dec(v___x_977_);
v___x_980_ = lean_box(0);
v_isShared_981_ = v_isSharedCheck_985_;
goto v_resetjp_979_;
}
v_resetjp_979_:
{
lean_object* v___x_983_; 
if (v_isShared_981_ == 0)
{
v___x_983_ = v___x_980_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v_a_978_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
}
else
{
lean_dec(v___x_963_);
lean_dec(v___x_962_);
v_params_926_ = v_params_960_;
v_ret_927_ = v_ret_961_;
goto v___jp_925_;
}
}
}
case 6:
{
uint8_t v_op_1003_; lean_object* v_lhs_1004_; lean_object* v_rhs_1005_; lean_object* v_span_1006_; lean_object* v___x_1007_; 
v_op_1003_ = lean_ctor_get_uint8(v_x_827_, sizeof(void*)*3);
v_lhs_1004_ = lean_ctor_get(v_x_827_, 0);
lean_inc_ref_n(v_lhs_1004_, 2);
v_rhs_1005_ = lean_ctor_get(v_x_827_, 1);
lean_inc_ref(v_rhs_1005_);
v_span_1006_ = lean_ctor_get(v_x_827_, 2);
lean_inc_ref(v_span_1006_);
lean_dec_ref_known(v_x_827_, 3);
v___x_1007_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(v_n_841_, v_x_825_, v_x_826_, v_lhs_1004_);
if (lean_obj_tag(v___x_1007_) == 0)
{
lean_dec_ref(v_span_1006_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
lean_dec(v_n_841_);
return v___x_1007_;
}
else
{
lean_object* v_a_1008_; lean_object* v_fst_1009_; lean_object* v_snd_1010_; lean_object* v___x_1011_; 
v_a_1008_ = lean_ctor_get(v___x_1007_, 0);
lean_inc(v_a_1008_);
lean_dec_ref_known(v___x_1007_, 1);
v_fst_1009_ = lean_ctor_get(v_a_1008_, 0);
lean_inc(v_fst_1009_);
v_snd_1010_ = lean_ctor_get(v_a_1008_, 1);
lean_inc(v_snd_1010_);
lean_dec(v_a_1008_);
lean_inc_ref(v_rhs_1005_);
v___x_1011_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(v_n_841_, v_x_825_, v_x_826_, v_rhs_1005_);
lean_dec(v_n_841_);
if (lean_obj_tag(v___x_1011_) == 0)
{
lean_dec(v_snd_1010_);
lean_dec(v_fst_1009_);
lean_dec_ref(v_span_1006_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
return v___x_1011_;
}
else
{
lean_object* v_a_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1209_; 
v_a_1012_ = lean_ctor_get(v___x_1011_, 0);
v_isSharedCheck_1209_ = !lean_is_exclusive(v___x_1011_);
if (v_isSharedCheck_1209_ == 0)
{
v___x_1014_ = v___x_1011_;
v_isShared_1015_ = v_isSharedCheck_1209_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_a_1012_);
lean_dec(v___x_1011_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1209_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v_fst_1016_; lean_object* v_snd_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1208_; 
v_fst_1016_ = lean_ctor_get(v_a_1012_, 0);
v_snd_1017_ = lean_ctor_get(v_a_1012_, 1);
v_isSharedCheck_1208_ = !lean_is_exclusive(v_a_1012_);
if (v_isSharedCheck_1208_ == 0)
{
v___x_1019_ = v_a_1012_;
v_isShared_1020_ = v_isSharedCheck_1208_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_snd_1017_);
lean_inc(v_fst_1016_);
lean_dec(v_a_1012_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1208_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
uint8_t v___y_1022_; uint8_t v___y_1032_; lean_object* v___y_1033_; uint8_t v___x_1072_; uint8_t v___x_1073_; uint8_t v___x_1074_; uint8_t v___x_1075_; uint8_t v___x_1076_; uint8_t v___x_1077_; uint8_t v___y_1079_; uint8_t v___y_1080_; uint8_t v___y_1114_; uint8_t v___y_1126_; uint8_t v___y_1144_; uint8_t v_val_1150_; lean_object* v___y_1156_; uint8_t v___y_1160_; uint8_t v___y_1161_; lean_object* v___y_1162_; lean_object* v___y_1163_; uint8_t v___y_1164_; uint8_t v___y_1183_; uint8_t v___y_1184_; uint8_t v___y_1197_; uint8_t v___y_1198_; 
v___x_1072_ = lean_unbox(v_fst_1009_);
v___x_1073_ = lean_unbox(v_fst_1016_);
v___x_1074_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1072_, v___x_1073_);
v___x_1075_ = 0;
v___x_1076_ = lean_unbox(v_fst_1009_);
v___x_1077_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1076_, v___x_1075_);
if (v___x_1077_ == 0)
{
uint8_t v___x_1205_; uint8_t v___x_1206_; uint8_t v___x_1207_; 
v___x_1205_ = 1;
v___x_1206_ = lean_unbox(v_fst_1009_);
v___x_1207_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1206_, v___x_1205_);
if (v___x_1207_ == 0)
{
v___y_1197_ = v___x_1207_;
v___y_1198_ = v___x_1207_;
goto v___jp_1196_;
}
else
{
v___y_1197_ = v___x_1207_;
v___y_1198_ = v___x_1074_;
goto v___jp_1196_;
}
}
else
{
v___y_1197_ = v___x_1077_;
v___y_1198_ = v___x_1074_;
goto v___jp_1196_;
}
v___jp_1021_:
{
lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1026_; 
v___x_1023_ = lean_alloc_ctor(6, 2, 1);
lean_ctor_set(v___x_1023_, 0, v_snd_1010_);
lean_ctor_set(v___x_1023_, 1, v_snd_1017_);
lean_ctor_set_uint8(v___x_1023_, sizeof(void*)*2, v_op_1003_);
v___x_1024_ = lean_box(v___y_1022_);
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 1, v___x_1023_);
lean_ctor_set(v___x_1019_, 0, v___x_1024_);
v___x_1026_ = v___x_1019_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v___x_1024_);
lean_ctor_set(v_reuseFailAlloc_1030_, 1, v___x_1023_);
v___x_1026_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
lean_object* v___x_1028_; 
if (v_isShared_1015_ == 0)
{
lean_ctor_set(v___x_1014_, 0, v___x_1026_);
v___x_1028_ = v___x_1014_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v___x_1026_);
v___x_1028_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
return v___x_1028_;
}
}
}
v___jp_1031_:
{
uint8_t v___x_1034_; 
v___x_1034_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_inI32Range(v___y_1033_);
if (v___x_1034_ == 0)
{
lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v_a_1047_; lean_object* v___x_1049_; uint8_t v_isShared_1050_; uint8_t v_isSharedCheck_1054_; 
lean_del_object(v___x_1019_);
lean_dec(v_snd_1017_);
lean_del_object(v___x_1014_);
lean_dec(v_snd_1010_);
v___x_1035_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__16));
v___x_1036_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__17));
v___x_1037_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_binName(v_op_1003_);
v___x_1038_ = lean_string_append(v___x_1036_, v___x_1037_);
lean_dec_ref(v___x_1037_);
v___x_1039_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__18));
v___x_1040_ = lean_string_append(v___x_1038_, v___x_1039_);
v___x_1041_ = l_Int_repr(v___y_1033_);
lean_dec(v___y_1033_);
v___x_1042_ = lean_string_append(v___x_1040_, v___x_1041_);
lean_dec_ref(v___x_1041_);
v___x_1043_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__19));
v___x_1044_ = lean_string_append(v___x_1042_, v___x_1043_);
v___x_1045_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1046_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1006_, v___x_1035_, v___x_1044_, v___x_1045_);
v_a_1047_ = lean_ctor_get(v___x_1046_, 0);
v_isSharedCheck_1054_ = !lean_is_exclusive(v___x_1046_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1049_ = v___x_1046_;
v_isShared_1050_ = v_isSharedCheck_1054_;
goto v_resetjp_1048_;
}
else
{
lean_inc(v_a_1047_);
lean_dec(v___x_1046_);
v___x_1049_ = lean_box(0);
v_isShared_1050_ = v_isSharedCheck_1054_;
goto v_resetjp_1048_;
}
v_resetjp_1048_:
{
lean_object* v___x_1052_; 
if (v_isShared_1050_ == 0)
{
v___x_1052_ = v___x_1049_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_a_1047_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
return v___x_1052_;
}
}
}
else
{
lean_dec(v___y_1033_);
lean_dec_ref(v_span_1006_);
v___y_1022_ = v___y_1032_;
goto v___jp_1021_;
}
}
v___jp_1055_:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; uint8_t v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; uint8_t v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1056_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1057_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__20));
v___x_1058_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_binName(v_op_1003_);
v___x_1059_ = lean_string_append(v___x_1057_, v___x_1058_);
lean_dec_ref(v___x_1058_);
v___x_1060_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__18));
v___x_1061_ = lean_string_append(v___x_1059_, v___x_1060_);
v___x_1062_ = lean_unbox(v_fst_1009_);
lean_dec(v_fst_1009_);
v___x_1063_ = lp_abraxas_Abraxas_Ty_rust(v___x_1062_);
v___x_1064_ = lean_string_append(v___x_1061_, v___x_1063_);
lean_dec_ref(v___x_1063_);
v___x_1065_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__21));
v___x_1066_ = lean_string_append(v___x_1064_, v___x_1065_);
v___x_1067_ = lean_unbox(v_fst_1016_);
lean_dec(v_fst_1016_);
v___x_1068_ = lp_abraxas_Abraxas_Ty_rust(v___x_1067_);
v___x_1069_ = lean_string_append(v___x_1066_, v___x_1068_);
lean_dec_ref(v___x_1068_);
v___x_1070_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1071_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1006_, v___x_1056_, v___x_1069_, v___x_1070_);
return v___x_1071_;
}
v___jp_1078_:
{
if (v___x_1077_ == 0)
{
lean_dec_ref(v_span_1006_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
v___y_1022_ = v___y_1080_;
goto v___jp_1021_;
}
else
{
lean_object* v___x_1081_; 
v___x_1081_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst(v_lhs_1004_);
lean_dec_ref(v_lhs_1004_);
if (lean_obj_tag(v___x_1081_) == 1)
{
lean_object* v_val_1082_; lean_object* v___x_1083_; 
v_val_1082_ = lean_ctor_get(v___x_1081_, 0);
lean_inc(v_val_1082_);
lean_dec_ref_known(v___x_1081_, 1);
v___x_1083_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst(v_rhs_1005_);
lean_dec_ref(v_rhs_1005_);
if (lean_obj_tag(v___x_1083_) == 1)
{
if (v___y_1079_ == 0)
{
lean_object* v_val_1084_; uint8_t v___x_1085_; uint8_t v___x_1086_; 
v_val_1084_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_val_1084_);
lean_dec_ref_known(v___x_1083_, 1);
v___x_1085_ = 0;
v___x_1086_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1085_);
if (v___x_1086_ == 0)
{
uint8_t v___x_1087_; uint8_t v___x_1088_; 
v___x_1087_ = 1;
v___x_1088_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1087_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; 
v___x_1089_ = lean_int_mul(v_val_1082_, v_val_1084_);
lean_dec(v_val_1084_);
lean_dec(v_val_1082_);
v___y_1032_ = v___y_1080_;
v___y_1033_ = v___x_1089_;
goto v___jp_1031_;
}
else
{
lean_object* v___x_1090_; 
v___x_1090_ = lean_int_sub(v_val_1082_, v_val_1084_);
lean_dec(v_val_1084_);
lean_dec(v_val_1082_);
v___y_1032_ = v___y_1080_;
v___y_1033_ = v___x_1090_;
goto v___jp_1031_;
}
}
else
{
lean_object* v___x_1091_; 
v___x_1091_ = lean_int_add(v_val_1082_, v_val_1084_);
lean_dec(v_val_1084_);
lean_dec(v_val_1082_);
v___y_1032_ = v___y_1080_;
v___y_1033_ = v___x_1091_;
goto v___jp_1031_;
}
}
else
{
lean_object* v_val_1092_; lean_object* v___x_1093_; uint8_t v___x_1094_; 
v_val_1092_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_val_1092_);
lean_dec_ref_known(v___x_1083_, 1);
v___x_1093_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min;
v___x_1094_ = lean_int_dec_eq(v_val_1082_, v___x_1093_);
lean_dec(v_val_1082_);
if (v___x_1094_ == 0)
{
lean_dec(v_val_1092_);
lean_dec_ref(v_span_1006_);
v___y_1022_ = v___y_1080_;
goto v___jp_1021_;
}
else
{
lean_object* v___x_1095_; uint8_t v___x_1096_; 
v___x_1095_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__23, &lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__23_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__23);
v___x_1096_ = lean_int_dec_eq(v_val_1092_, v___x_1095_);
lean_dec(v_val_1092_);
if (v___x_1096_ == 0)
{
lean_dec_ref(v_span_1006_);
v___y_1022_ = v___y_1080_;
goto v___jp_1021_;
}
else
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v_a_1105_; lean_object* v___x_1107_; uint8_t v_isShared_1108_; uint8_t v_isSharedCheck_1112_; 
lean_del_object(v___x_1019_);
lean_dec(v_snd_1017_);
lean_del_object(v___x_1014_);
lean_dec(v_snd_1010_);
v___x_1097_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__16));
v___x_1098_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__17));
v___x_1099_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_binName(v_op_1003_);
v___x_1100_ = lean_string_append(v___x_1098_, v___x_1099_);
lean_dec_ref(v___x_1099_);
v___x_1101_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__24));
v___x_1102_ = lean_string_append(v___x_1100_, v___x_1101_);
v___x_1103_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1104_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1006_, v___x_1097_, v___x_1102_, v___x_1103_);
v_a_1105_ = lean_ctor_get(v___x_1104_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1104_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1107_ = v___x_1104_;
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
else
{
lean_inc(v_a_1105_);
lean_dec(v___x_1104_);
v___x_1107_ = lean_box(0);
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
v_resetjp_1106_:
{
lean_object* v___x_1110_; 
if (v_isShared_1108_ == 0)
{
v___x_1110_ = v___x_1107_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v_a_1105_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
}
}
}
else
{
lean_dec(v___x_1083_);
lean_dec(v_val_1082_);
lean_dec_ref(v_span_1006_);
v___y_1022_ = v___y_1080_;
goto v___jp_1021_;
}
}
else
{
lean_dec(v___x_1081_);
lean_dec_ref(v_span_1006_);
lean_dec_ref(v_rhs_1005_);
v___y_1022_ = v___y_1080_;
goto v___jp_1021_;
}
}
}
v___jp_1113_:
{
uint8_t v___x_1115_; uint8_t v___x_1116_; 
v___x_1115_ = 3;
v___x_1116_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1115_);
if (v___x_1116_ == 0)
{
uint8_t v___x_1117_; uint8_t v___x_1118_; 
v___x_1117_ = 4;
v___x_1118_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1117_);
if (v___x_1118_ == 0)
{
uint8_t v___x_1119_; uint8_t v___x_1120_; 
v___x_1119_ = 0;
v___x_1120_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1119_);
if (v___x_1120_ == 0)
{
uint8_t v___x_1121_; uint8_t v___x_1122_; 
v___x_1121_ = 1;
v___x_1122_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1121_);
if (v___x_1122_ == 0)
{
uint8_t v___x_1123_; uint8_t v___x_1124_; 
v___x_1123_ = 2;
v___x_1124_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1123_);
if (v___x_1124_ == 0)
{
lean_dec_ref(v_span_1006_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
v___y_1022_ = v___y_1114_;
goto v___jp_1021_;
}
else
{
v___y_1079_ = v___x_1118_;
v___y_1080_ = v___y_1114_;
goto v___jp_1078_;
}
}
else
{
v___y_1079_ = v___x_1118_;
v___y_1080_ = v___y_1114_;
goto v___jp_1078_;
}
}
else
{
v___y_1079_ = v___x_1118_;
v___y_1080_ = v___y_1114_;
goto v___jp_1078_;
}
}
else
{
v___y_1079_ = v___x_1118_;
v___y_1080_ = v___y_1114_;
goto v___jp_1078_;
}
}
else
{
v___y_1079_ = v___x_1116_;
v___y_1080_ = v___y_1114_;
goto v___jp_1078_;
}
}
v___jp_1125_:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v_a_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1142_; 
v___x_1127_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__25));
v___x_1128_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__26));
v___x_1129_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_binName(v_op_1003_);
v___x_1130_ = lean_string_append(v___x_1128_, v___x_1129_);
lean_dec_ref(v___x_1129_);
v___x_1131_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__27));
v___x_1132_ = lean_string_append(v___x_1130_, v___x_1131_);
v___x_1133_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1134_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1006_, v___x_1127_, v___x_1132_, v___x_1133_);
v_a_1135_ = lean_ctor_get(v___x_1134_, 0);
v_isSharedCheck_1142_ = !lean_is_exclusive(v___x_1134_);
if (v_isSharedCheck_1142_ == 0)
{
v___x_1137_ = v___x_1134_;
v_isShared_1138_ = v_isSharedCheck_1142_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_a_1135_);
lean_dec(v___x_1134_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1142_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
lean_object* v___x_1140_; 
if (v_isShared_1138_ == 0)
{
v___x_1140_ = v___x_1137_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_a_1135_);
v___x_1140_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
return v___x_1140_;
}
}
}
v___jp_1143_:
{
uint8_t v___x_1145_; 
lean_inc_ref(v_rhs_1005_);
v___x_1145_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_isZeroLiteral(v_rhs_1005_);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; lean_object* v___x_1147_; uint8_t v___x_1148_; 
v___x_1146_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst(v_rhs_1005_);
v___x_1147_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__28, &lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__28_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__28);
v___x_1148_ = lp_abraxas_instBEqOption_beq___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__1(v___x_1146_, v___x_1147_);
lean_dec(v___x_1146_);
if (v___x_1148_ == 0)
{
v___y_1114_ = v___y_1144_;
goto v___jp_1113_;
}
else
{
lean_del_object(v___x_1019_);
lean_dec(v_snd_1017_);
lean_del_object(v___x_1014_);
lean_dec(v_snd_1010_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
v___y_1126_ = v___y_1144_;
goto v___jp_1125_;
}
}
else
{
lean_del_object(v___x_1019_);
lean_dec(v_snd_1017_);
lean_del_object(v___x_1014_);
lean_dec(v_snd_1010_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
v___y_1126_ = v___y_1144_;
goto v___jp_1125_;
}
}
v___jp_1149_:
{
uint8_t v___x_1151_; uint8_t v___x_1152_; 
v___x_1151_ = 3;
v___x_1152_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1151_);
if (v___x_1152_ == 0)
{
uint8_t v___x_1153_; uint8_t v___x_1154_; 
v___x_1153_ = 4;
v___x_1154_ = lp_abraxas_Abraxas_instBEqBinOp_beq(v_op_1003_, v___x_1153_);
if (v___x_1154_ == 0)
{
v___y_1114_ = v_val_1150_;
goto v___jp_1113_;
}
else
{
v___y_1144_ = v_val_1150_;
goto v___jp_1143_;
}
}
else
{
v___y_1144_ = v_val_1150_;
goto v___jp_1143_;
}
}
v___jp_1155_:
{
if (lean_obj_tag(v___y_1156_) == 0)
{
lean_del_object(v___x_1019_);
lean_dec(v_snd_1017_);
lean_del_object(v___x_1014_);
lean_dec(v_snd_1010_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
goto v___jp_1055_;
}
else
{
lean_object* v_val_1157_; uint8_t v___x_1158_; 
lean_dec(v_fst_1016_);
lean_dec(v_fst_1009_);
v_val_1157_ = lean_ctor_get(v___y_1156_, 0);
lean_inc(v_val_1157_);
lean_dec_ref_known(v___y_1156_, 1);
v___x_1158_ = lean_unbox(v_val_1157_);
lean_dec(v_val_1157_);
v_val_1150_ = v___x_1158_;
goto v___jp_1149_;
}
}
v___jp_1159_:
{
switch(v_op_1003_)
{
case 5:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; 
lean_dec_ref(v___y_1163_);
v___x_1165_ = lean_box(0);
v___x_1166_ = lean_apply_1(v___y_1162_, v___x_1165_);
v___y_1156_ = v___x_1166_;
goto v___jp_1155_;
}
case 6:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
lean_dec_ref(v___y_1163_);
v___x_1167_ = lean_box(0);
v___x_1168_ = lean_apply_1(v___y_1162_, v___x_1167_);
v___y_1156_ = v___x_1168_;
goto v___jp_1155_;
}
case 7:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
lean_dec_ref(v___y_1162_);
v___x_1169_ = lean_box(0);
v___x_1170_ = lean_apply_1(v___y_1163_, v___x_1169_);
v___y_1156_ = v___x_1170_;
goto v___jp_1155_;
}
case 8:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; 
lean_dec_ref(v___y_1162_);
v___x_1171_ = lean_box(0);
v___x_1172_ = lean_apply_1(v___y_1163_, v___x_1171_);
v___y_1156_ = v___x_1172_;
goto v___jp_1155_;
}
case 9:
{
lean_object* v___x_1173_; lean_object* v___x_1174_; 
lean_dec_ref(v___y_1162_);
v___x_1173_ = lean_box(0);
v___x_1174_ = lean_apply_1(v___y_1163_, v___x_1173_);
v___y_1156_ = v___x_1174_;
goto v___jp_1155_;
}
case 10:
{
lean_object* v___x_1175_; lean_object* v___x_1176_; 
lean_dec_ref(v___y_1162_);
v___x_1175_ = lean_box(0);
v___x_1176_ = lean_apply_1(v___y_1163_, v___x_1175_);
v___y_1156_ = v___x_1176_;
goto v___jp_1155_;
}
case 11:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
lean_dec_ref(v___y_1163_);
lean_dec_ref(v___y_1162_);
v___x_1177_ = lean_box(0);
v___x_1178_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1(v___y_1164_, v___y_1160_, v___x_1177_);
v___y_1156_ = v___x_1178_;
goto v___jp_1155_;
}
case 12:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; 
lean_dec_ref(v___y_1163_);
lean_dec_ref(v___y_1162_);
v___x_1179_ = lean_box(0);
v___x_1180_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1(v___y_1164_, v___y_1160_, v___x_1179_);
v___y_1156_ = v___x_1180_;
goto v___jp_1155_;
}
default: 
{
lean_dec_ref(v___y_1163_);
lean_dec_ref(v___y_1162_);
if (v___y_1161_ == 0)
{
lean_del_object(v___x_1019_);
lean_dec(v_snd_1017_);
lean_del_object(v___x_1014_);
lean_dec(v_snd_1010_);
lean_dec_ref(v_rhs_1005_);
lean_dec_ref(v_lhs_1004_);
goto v___jp_1055_;
}
else
{
uint8_t v___x_1181_; 
lean_dec(v_fst_1016_);
v___x_1181_ = lean_unbox(v_fst_1009_);
lean_dec(v_fst_1009_);
v_val_1150_ = v___x_1181_;
goto v___jp_1149_;
}
}
}
}
v___jp_1182_:
{
uint8_t v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___f_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___f_1191_; uint8_t v___x_1192_; uint8_t v___x_1193_; 
v___x_1185_ = 2;
v___x_1186_ = lean_box(v___y_1184_);
v___x_1187_ = lean_box(v___x_1185_);
v___f_1188_ = lean_alloc_closure((void*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1___boxed), 3, 2);
lean_closure_set(v___f_1188_, 0, v___x_1186_);
lean_closure_set(v___f_1188_, 1, v___x_1187_);
v___x_1189_ = lean_box(v___y_1183_);
v___x_1190_ = lean_box(v___x_1185_);
v___f_1191_ = lean_alloc_closure((void*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___lam__1___boxed), 3, 2);
lean_closure_set(v___f_1191_, 0, v___x_1189_);
lean_closure_set(v___f_1191_, 1, v___x_1190_);
v___x_1192_ = lean_unbox(v_fst_1009_);
v___x_1193_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1192_, v___x_1185_);
if (v___x_1193_ == 0)
{
v___y_1160_ = v___x_1185_;
v___y_1161_ = v___y_1183_;
v___y_1162_ = v___f_1188_;
v___y_1163_ = v___f_1191_;
v___y_1164_ = v___x_1193_;
goto v___jp_1159_;
}
else
{
uint8_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1194_ = lean_unbox(v_fst_1016_);
v___x_1195_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1194_, v___x_1185_);
v___y_1160_ = v___x_1185_;
v___y_1161_ = v___y_1183_;
v___y_1162_ = v___f_1188_;
v___y_1163_ = v___f_1191_;
v___y_1164_ = v___x_1195_;
goto v___jp_1159_;
}
}
v___jp_1196_:
{
if (v___x_1074_ == 0)
{
v___y_1183_ = v___y_1198_;
v___y_1184_ = v___x_1074_;
goto v___jp_1182_;
}
else
{
if (v___y_1197_ == 0)
{
uint8_t v___x_1199_; uint8_t v___x_1200_; uint8_t v___x_1201_; 
v___x_1199_ = 2;
v___x_1200_ = lean_unbox(v_fst_1009_);
v___x_1201_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1200_, v___x_1199_);
if (v___x_1201_ == 0)
{
uint8_t v___x_1202_; uint8_t v___x_1203_; uint8_t v___x_1204_; 
v___x_1202_ = 3;
v___x_1203_ = lean_unbox(v_fst_1009_);
v___x_1204_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1203_, v___x_1202_);
v___y_1183_ = v___y_1198_;
v___y_1184_ = v___x_1204_;
goto v___jp_1182_;
}
else
{
v___y_1183_ = v___y_1198_;
v___y_1184_ = v___x_1201_;
goto v___jp_1182_;
}
}
else
{
v___y_1183_ = v___y_1198_;
v___y_1184_ = v___y_1197_;
goto v___jp_1182_;
}
}
}
}
}
}
}
}
default: 
{
uint8_t v_op_1210_; lean_object* v_e_1211_; lean_object* v_span_1212_; lean_object* v___x_1213_; 
v_op_1210_ = lean_ctor_get_uint8(v_x_827_, sizeof(void*)*2);
v_e_1211_ = lean_ctor_get(v_x_827_, 0);
lean_inc_ref_n(v_e_1211_, 2);
v_span_1212_ = lean_ctor_get(v_x_827_, 1);
lean_inc_ref(v_span_1212_);
lean_dec_ref_known(v_x_827_, 2);
v___x_1213_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(v_n_841_, v_x_825_, v_x_826_, v_e_1211_);
lean_dec(v_n_841_);
if (lean_obj_tag(v___x_1213_) == 0)
{
lean_dec_ref(v_span_1212_);
lean_dec_ref(v_e_1211_);
return v___x_1213_;
}
else
{
lean_object* v_a_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1270_; 
v_a_1214_ = lean_ctor_get(v___x_1213_, 0);
v_isSharedCheck_1270_ = !lean_is_exclusive(v___x_1213_);
if (v_isSharedCheck_1270_ == 0)
{
v___x_1216_ = v___x_1213_;
v_isShared_1217_ = v_isSharedCheck_1270_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_a_1214_);
lean_dec(v___x_1213_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1270_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v_fst_1218_; lean_object* v_snd_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1269_; 
v_fst_1218_ = lean_ctor_get(v_a_1214_, 0);
v_snd_1219_ = lean_ctor_get(v_a_1214_, 1);
v_isSharedCheck_1269_ = !lean_is_exclusive(v_a_1214_);
if (v_isSharedCheck_1269_ == 0)
{
v___x_1221_ = v_a_1214_;
v_isShared_1222_ = v_isSharedCheck_1269_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_snd_1219_);
lean_inc(v_fst_1218_);
lean_dec(v_a_1214_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1269_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
if (v_op_1210_ == 0)
{
uint8_t v___x_1231_; 
v___x_1231_ = lean_unbox(v_fst_1218_);
switch(v___x_1231_)
{
case 0:
{
lean_object* v___x_1232_; 
v___x_1232_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_evalIntConst(v_e_1211_);
lean_dec_ref(v_e_1211_);
if (lean_obj_tag(v___x_1232_) == 1)
{
lean_object* v_val_1233_; lean_object* v___x_1234_; uint8_t v___x_1235_; 
v_val_1233_ = lean_ctor_get(v___x_1232_, 0);
lean_inc(v_val_1233_);
lean_dec_ref_known(v___x_1232_, 1);
v___x_1234_ = lean_int_neg(v_val_1233_);
lean_dec(v_val_1233_);
v___x_1235_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_inI32Range(v___x_1234_);
lean_dec(v___x_1234_);
if (v___x_1235_ == 0)
{
lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v_a_1240_; lean_object* v___x_1242_; uint8_t v_isShared_1243_; uint8_t v_isSharedCheck_1247_; 
lean_del_object(v___x_1221_);
lean_dec(v_snd_1219_);
lean_dec(v_fst_1218_);
lean_del_object(v___x_1216_);
v___x_1236_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__16));
v___x_1237_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__29));
v___x_1238_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1239_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1212_, v___x_1236_, v___x_1237_, v___x_1238_);
v_a_1240_ = lean_ctor_get(v___x_1239_, 0);
v_isSharedCheck_1247_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1247_ == 0)
{
v___x_1242_ = v___x_1239_;
v_isShared_1243_ = v_isSharedCheck_1247_;
goto v_resetjp_1241_;
}
else
{
lean_inc(v_a_1240_);
lean_dec(v___x_1239_);
v___x_1242_ = lean_box(0);
v_isShared_1243_ = v_isSharedCheck_1247_;
goto v_resetjp_1241_;
}
v_resetjp_1241_:
{
lean_object* v___x_1245_; 
if (v_isShared_1243_ == 0)
{
v___x_1245_ = v___x_1242_;
goto v_reusejp_1244_;
}
else
{
lean_object* v_reuseFailAlloc_1246_; 
v_reuseFailAlloc_1246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1246_, 0, v_a_1240_);
v___x_1245_ = v_reuseFailAlloc_1246_;
goto v_reusejp_1244_;
}
v_reusejp_1244_:
{
return v___x_1245_;
}
}
}
else
{
lean_dec_ref(v_span_1212_);
goto v___jp_1223_;
}
}
else
{
lean_dec(v___x_1232_);
lean_dec_ref(v_span_1212_);
goto v___jp_1223_;
}
}
case 1:
{
lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
lean_del_object(v___x_1221_);
lean_del_object(v___x_1216_);
lean_dec_ref(v_span_1212_);
lean_dec_ref(v_e_1211_);
v___x_1248_ = lean_alloc_ctor(7, 1, 1);
lean_ctor_set(v___x_1248_, 0, v_snd_1219_);
lean_ctor_set_uint8(v___x_1248_, sizeof(void*)*1, v_op_1210_);
v___x_1249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1249_, 0, v_fst_1218_);
lean_ctor_set(v___x_1249_, 1, v___x_1248_);
v___x_1250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1250_, 0, v___x_1249_);
return v___x_1250_;
}
default: 
{
lean_object* v___x_1251_; lean_object* v___x_1252_; uint8_t v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
lean_del_object(v___x_1221_);
lean_dec(v_snd_1219_);
lean_del_object(v___x_1216_);
lean_dec_ref(v_e_1211_);
v___x_1251_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1252_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__30));
v___x_1253_ = lean_unbox(v_fst_1218_);
lean_dec(v_fst_1218_);
v___x_1254_ = lp_abraxas_Abraxas_Ty_rust(v___x_1253_);
v___x_1255_ = lean_string_append(v___x_1252_, v___x_1254_);
lean_dec_ref(v___x_1254_);
v___x_1256_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1257_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1212_, v___x_1251_, v___x_1255_, v___x_1256_);
return v___x_1257_;
}
}
}
else
{
uint8_t v___x_1258_; 
lean_del_object(v___x_1221_);
lean_del_object(v___x_1216_);
lean_dec_ref(v_e_1211_);
v___x_1258_ = lean_unbox(v_fst_1218_);
if (v___x_1258_ == 2)
{
lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; 
lean_dec_ref(v_span_1212_);
v___x_1259_ = lean_alloc_ctor(7, 1, 1);
lean_ctor_set(v___x_1259_, 0, v_snd_1219_);
lean_ctor_set_uint8(v___x_1259_, sizeof(void*)*1, v_op_1210_);
v___x_1260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1260_, 0, v_fst_1218_);
lean_ctor_set(v___x_1260_, 1, v___x_1259_);
v___x_1261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1261_, 0, v___x_1260_);
return v___x_1261_;
}
else
{
lean_object* v___x_1262_; lean_object* v___x_1263_; uint8_t v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
lean_dec(v_snd_1219_);
v___x_1262_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1263_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__31));
v___x_1264_ = lean_unbox(v_fst_1218_);
lean_dec(v_fst_1218_);
v___x_1265_ = lp_abraxas_Abraxas_Ty_rust(v___x_1264_);
v___x_1266_ = lean_string_append(v___x_1263_, v___x_1265_);
lean_dec_ref(v___x_1265_);
v___x_1267_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1268_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1212_, v___x_1262_, v___x_1266_, v___x_1267_);
return v___x_1268_;
}
}
v___jp_1223_:
{
lean_object* v___x_1224_; lean_object* v___x_1226_; 
v___x_1224_ = lean_alloc_ctor(7, 1, 1);
lean_ctor_set(v___x_1224_, 0, v_snd_1219_);
lean_ctor_set_uint8(v___x_1224_, sizeof(void*)*1, v_op_1210_);
if (v_isShared_1222_ == 0)
{
lean_ctor_set(v___x_1221_, 1, v___x_1224_);
v___x_1226_ = v___x_1221_;
goto v_reusejp_1225_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v_fst_1218_);
lean_ctor_set(v_reuseFailAlloc_1230_, 1, v___x_1224_);
v___x_1226_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1225_;
}
v_reusejp_1225_:
{
lean_object* v___x_1228_; 
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 0, v___x_1226_);
v___x_1228_ = v___x_1216_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v___x_1226_);
v___x_1228_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
return v___x_1228_;
}
}
}
}
}
}
}
}
}
v___jp_828_:
{
lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; 
v___x_830_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__0));
v___x_831_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__1));
v___x_832_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_833_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v___y_829_, v___x_830_, v___x_831_, v___x_832_);
return v___x_833_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg(lean_object* v_n_1271_, lean_object* v_x_1272_, lean_object* v_x_1273_, lean_object* v_name_1274_, lean_object* v_span_1275_, lean_object* v_as_x27_1276_, lean_object* v_b_1277_){
_start:
{
if (lean_obj_tag(v_as_x27_1276_) == 0)
{
lean_object* v___x_1278_; 
lean_dec_ref(v_span_1275_);
v___x_1278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1278_, 0, v_b_1277_);
return v___x_1278_;
}
else
{
lean_object* v_head_1279_; lean_object* v_tail_1280_; lean_object* v_fst_1281_; lean_object* v_snd_1282_; lean_object* v___x_1283_; 
v_head_1279_ = lean_ctor_get(v_as_x27_1276_, 0);
v_tail_1280_ = lean_ctor_get(v_as_x27_1276_, 1);
v_fst_1281_ = lean_ctor_get(v_head_1279_, 0);
v_snd_1282_ = lean_ctor_get(v_head_1279_, 1);
lean_inc(v_fst_1281_);
v___x_1283_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(v_n_1271_, v_x_1272_, v_x_1273_, v_fst_1281_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_a_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1291_; 
lean_dec(v_b_1277_);
lean_dec_ref(v_span_1275_);
v_a_1284_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1291_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1291_ == 0)
{
v___x_1286_ = v___x_1283_;
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_a_1284_);
lean_dec(v___x_1283_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v___x_1289_; 
if (v_isShared_1287_ == 0)
{
v___x_1289_ = v___x_1286_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v_a_1284_);
v___x_1289_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
return v___x_1289_;
}
}
}
else
{
lean_object* v_a_1292_; lean_object* v_fst_1293_; lean_object* v_snd_1294_; lean_object* v___x_1296_; uint8_t v_isShared_1297_; uint8_t v_isSharedCheck_1331_; 
v_a_1292_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_a_1292_);
lean_dec_ref_known(v___x_1283_, 1);
v_fst_1293_ = lean_ctor_get(v_a_1292_, 0);
v_snd_1294_ = lean_ctor_get(v_a_1292_, 1);
v_isSharedCheck_1331_ = !lean_is_exclusive(v_a_1292_);
if (v_isSharedCheck_1331_ == 0)
{
v___x_1296_ = v_a_1292_;
v_isShared_1297_ = v_isSharedCheck_1331_;
goto v_resetjp_1295_;
}
else
{
lean_inc(v_snd_1294_);
lean_inc(v_fst_1293_);
lean_dec(v_a_1292_);
v___x_1296_ = lean_box(0);
v_isShared_1297_ = v_isSharedCheck_1331_;
goto v_resetjp_1295_;
}
v_resetjp_1295_:
{
lean_object* v_checked_1298_; uint8_t v___x_1305_; uint8_t v___x_1306_; uint8_t v___x_1307_; 
v_checked_1298_ = lean_box(0);
v___x_1305_ = lean_unbox(v_fst_1293_);
v___x_1306_ = lean_unbox(v_snd_1282_);
v___x_1307_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1305_, v___x_1306_);
if (v___x_1307_ == 0)
{
lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; uint8_t v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; uint8_t v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v_a_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1330_; 
lean_del_object(v___x_1296_);
lean_dec(v_snd_1294_);
lean_dec(v_b_1277_);
v___x_1308_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1309_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__1));
v___x_1310_ = lean_string_append(v___x_1309_, v_name_1274_);
v___x_1311_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__2));
v___x_1312_ = lean_string_append(v___x_1310_, v___x_1311_);
v___x_1313_ = lean_unbox(v_snd_1282_);
v___x_1314_ = lp_abraxas_Abraxas_Ty_rust(v___x_1313_);
v___x_1315_ = lean_string_append(v___x_1312_, v___x_1314_);
lean_dec_ref(v___x_1314_);
v___x_1316_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__3));
v___x_1317_ = lean_string_append(v___x_1315_, v___x_1316_);
v___x_1318_ = lean_unbox(v_fst_1293_);
lean_dec(v_fst_1293_);
v___x_1319_ = lp_abraxas_Abraxas_Ty_rust(v___x_1318_);
v___x_1320_ = lean_string_append(v___x_1317_, v___x_1319_);
lean_dec_ref(v___x_1319_);
v___x_1321_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1322_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1275_, v___x_1308_, v___x_1320_, v___x_1321_);
v_a_1323_ = lean_ctor_get(v___x_1322_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1322_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1325_ = v___x_1322_;
v_isShared_1326_ = v_isSharedCheck_1330_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_a_1323_);
lean_dec(v___x_1322_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1330_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1328_; 
if (v_isShared_1326_ == 0)
{
v___x_1328_ = v___x_1325_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v_a_1323_);
v___x_1328_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
return v___x_1328_;
}
}
}
else
{
lean_dec(v_fst_1293_);
goto v___jp_1299_;
}
v___jp_1299_:
{
lean_object* v___x_1301_; 
if (v_isShared_1297_ == 0)
{
lean_ctor_set_tag(v___x_1296_, 1);
lean_ctor_set(v___x_1296_, 1, v_checked_1298_);
lean_ctor_set(v___x_1296_, 0, v_snd_1294_);
v___x_1301_ = v___x_1296_;
goto v_reusejp_1300_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v_snd_1294_);
lean_ctor_set(v_reuseFailAlloc_1304_, 1, v_checked_1298_);
v___x_1301_ = v_reuseFailAlloc_1304_;
goto v_reusejp_1300_;
}
v_reusejp_1300_:
{
lean_object* v___x_1302_; 
v___x_1302_ = l_List_appendTR___redArg(v_b_1277_, v___x_1301_);
v_as_x27_1276_ = v_tail_1280_;
v_b_1277_ = v___x_1302_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___boxed(lean_object* v_n_1332_, lean_object* v_x_1333_, lean_object* v_x_1334_, lean_object* v_name_1335_, lean_object* v_span_1336_, lean_object* v_as_x27_1337_, lean_object* v_b_1338_){
_start:
{
lean_object* v_res_1339_; 
v_res_1339_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg(v_n_1332_, v_x_1333_, v_x_1334_, v_name_1335_, v_span_1336_, v_as_x27_1337_, v_b_1338_);
lean_dec(v_as_x27_1337_);
lean_dec_ref(v_name_1335_);
lean_dec(v_x_1334_);
lean_dec(v_x_1333_);
lean_dec(v_n_1332_);
return v_res_1339_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___boxed(lean_object* v_x_1340_, lean_object* v_x_1341_, lean_object* v_x_1342_, lean_object* v_x_1343_){
_start:
{
lean_object* v_res_1344_; 
v_res_1344_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(v_x_1340_, v_x_1341_, v_x_1342_, v_x_1343_);
lean_dec(v_x_1342_);
lean_dec(v_x_1341_);
lean_dec(v_x_1340_);
return v_res_1344_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0(lean_object* v_n_1345_, lean_object* v_x_1346_, lean_object* v_x_1347_, lean_object* v_name_1348_, lean_object* v_span_1349_, lean_object* v_as_1350_, lean_object* v_as_x27_1351_, lean_object* v_b_1352_, lean_object* v_a_1353_){
_start:
{
lean_object* v___x_1354_; 
v___x_1354_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg(v_n_1345_, v_x_1346_, v_x_1347_, v_name_1348_, v_span_1349_, v_as_x27_1351_, v_b_1352_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___boxed(lean_object* v_n_1355_, lean_object* v_x_1356_, lean_object* v_x_1357_, lean_object* v_name_1358_, lean_object* v_span_1359_, lean_object* v_as_1360_, lean_object* v_as_x27_1361_, lean_object* v_b_1362_, lean_object* v_a_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0(v_n_1355_, v_x_1356_, v_x_1357_, v_name_1358_, v_span_1359_, v_as_1360_, v_as_x27_1361_, v_b_1362_, v_a_1363_);
lean_dec(v_as_x27_1361_);
lean_dec(v_as_1360_);
lean_dec_ref(v_name_1358_);
lean_dec(v_x_1357_);
lean_dec(v_x_1356_);
lean_dec(v_n_1355_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(lean_object* v_sigs_1365_, lean_object* v_scope_1366_, lean_object* v_e_1367_){
_start:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
v___x_1368_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawExprSize(v_e_1367_);
v___x_1369_ = lean_unsigned_to_nat(1u);
v___x_1370_ = lean_nat_add(v___x_1368_, v___x_1369_);
lean_dec(v___x_1368_);
v___x_1371_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel(v___x_1370_, v_sigs_1365_, v_scope_1366_, v_e_1367_);
lean_dec(v___x_1370_);
return v___x_1371_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr___boxed(lean_object* v_sigs_1372_, lean_object* v_scope_1373_, lean_object* v_e_1374_){
_start:
{
lean_object* v_res_1375_; 
v_res_1375_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1372_, v_scope_1373_, v_e_1374_);
lean_dec(v_scope_1373_);
lean_dec(v_sigs_1372_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___redArg(lean_object* v_sigs_1376_, lean_object* v_scope_1377_, lean_object* v_name_1378_, lean_object* v_span_1379_, lean_object* v_as_x27_1380_, lean_object* v_b_1381_){
_start:
{
if (lean_obj_tag(v_as_x27_1380_) == 0)
{
lean_object* v___x_1382_; 
lean_dec_ref(v_span_1379_);
v___x_1382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1382_, 0, v_b_1381_);
return v___x_1382_;
}
else
{
lean_object* v_head_1383_; lean_object* v_tail_1384_; lean_object* v_fst_1385_; lean_object* v_snd_1386_; lean_object* v___x_1387_; 
v_head_1383_ = lean_ctor_get(v_as_x27_1380_, 0);
v_tail_1384_ = lean_ctor_get(v_as_x27_1380_, 1);
v_fst_1385_ = lean_ctor_get(v_head_1383_, 0);
v_snd_1386_ = lean_ctor_get(v_head_1383_, 1);
lean_inc(v_fst_1385_);
v___x_1387_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1376_, v_scope_1377_, v_fst_1385_);
if (lean_obj_tag(v___x_1387_) == 0)
{
lean_object* v_a_1388_; lean_object* v___x_1390_; uint8_t v_isShared_1391_; uint8_t v_isSharedCheck_1395_; 
lean_dec(v_b_1381_);
lean_dec_ref(v_span_1379_);
v_a_1388_ = lean_ctor_get(v___x_1387_, 0);
v_isSharedCheck_1395_ = !lean_is_exclusive(v___x_1387_);
if (v_isSharedCheck_1395_ == 0)
{
v___x_1390_ = v___x_1387_;
v_isShared_1391_ = v_isSharedCheck_1395_;
goto v_resetjp_1389_;
}
else
{
lean_inc(v_a_1388_);
lean_dec(v___x_1387_);
v___x_1390_ = lean_box(0);
v_isShared_1391_ = v_isSharedCheck_1395_;
goto v_resetjp_1389_;
}
v_resetjp_1389_:
{
lean_object* v___x_1393_; 
if (v_isShared_1391_ == 0)
{
v___x_1393_ = v___x_1390_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v_a_1388_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
return v___x_1393_;
}
}
}
else
{
lean_object* v_a_1396_; lean_object* v_fst_1397_; lean_object* v_snd_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1435_; 
v_a_1396_ = lean_ctor_get(v___x_1387_, 0);
lean_inc(v_a_1396_);
lean_dec_ref_known(v___x_1387_, 1);
v_fst_1397_ = lean_ctor_get(v_a_1396_, 0);
v_snd_1398_ = lean_ctor_get(v_a_1396_, 1);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_a_1396_);
if (v_isSharedCheck_1435_ == 0)
{
v___x_1400_ = v_a_1396_;
v_isShared_1401_ = v_isSharedCheck_1435_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_snd_1398_);
lean_inc(v_fst_1397_);
lean_dec(v_a_1396_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1435_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v_checked_1402_; uint8_t v___x_1409_; uint8_t v___x_1410_; uint8_t v___x_1411_; 
v_checked_1402_ = lean_box(0);
v___x_1409_ = lean_unbox(v_fst_1397_);
v___x_1410_ = lean_unbox(v_snd_1386_);
v___x_1411_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1409_, v___x_1410_);
if (v___x_1411_ == 0)
{
lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; uint8_t v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; uint8_t v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v_a_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1434_; 
lean_del_object(v___x_1400_);
lean_dec(v_snd_1398_);
lean_dec(v_b_1381_);
v___x_1412_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1413_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__1));
v___x_1414_ = lean_string_append(v___x_1413_, v_name_1378_);
v___x_1415_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__2));
v___x_1416_ = lean_string_append(v___x_1414_, v___x_1415_);
v___x_1417_ = lean_unbox(v_snd_1386_);
v___x_1418_ = lp_abraxas_Abraxas_Ty_rust(v___x_1417_);
v___x_1419_ = lean_string_append(v___x_1416_, v___x_1418_);
lean_dec_ref(v___x_1418_);
v___x_1420_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__3));
v___x_1421_ = lean_string_append(v___x_1419_, v___x_1420_);
v___x_1422_ = lean_unbox(v_fst_1397_);
lean_dec(v_fst_1397_);
v___x_1423_ = lp_abraxas_Abraxas_Ty_rust(v___x_1422_);
v___x_1424_ = lean_string_append(v___x_1421_, v___x_1423_);
lean_dec_ref(v___x_1423_);
v___x_1425_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1426_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1379_, v___x_1412_, v___x_1424_, v___x_1425_);
v_a_1427_ = lean_ctor_get(v___x_1426_, 0);
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1434_ == 0)
{
v___x_1429_ = v___x_1426_;
v_isShared_1430_ = v_isSharedCheck_1434_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_a_1427_);
lean_dec(v___x_1426_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1434_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1432_; 
if (v_isShared_1430_ == 0)
{
v___x_1432_ = v___x_1429_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v_a_1427_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
}
else
{
lean_dec(v_fst_1397_);
goto v___jp_1403_;
}
v___jp_1403_:
{
lean_object* v___x_1405_; 
if (v_isShared_1401_ == 0)
{
lean_ctor_set_tag(v___x_1400_, 1);
lean_ctor_set(v___x_1400_, 1, v_checked_1402_);
lean_ctor_set(v___x_1400_, 0, v_snd_1398_);
v___x_1405_ = v___x_1400_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_snd_1398_);
lean_ctor_set(v_reuseFailAlloc_1408_, 1, v_checked_1402_);
v___x_1405_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
lean_object* v___x_1406_; 
v___x_1406_ = l_List_appendTR___redArg(v_b_1381_, v___x_1405_);
v_as_x27_1380_ = v_tail_1384_;
v_b_1381_ = v___x_1406_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___redArg___boxed(lean_object* v_sigs_1436_, lean_object* v_scope_1437_, lean_object* v_name_1438_, lean_object* v_span_1439_, lean_object* v_as_x27_1440_, lean_object* v_b_1441_){
_start:
{
lean_object* v_res_1442_; 
v_res_1442_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___redArg(v_sigs_1436_, v_scope_1437_, v_name_1438_, v_span_1439_, v_as_x27_1440_, v_b_1441_);
lean_dec(v_as_x27_1440_);
lean_dec_ref(v_name_1438_);
lean_dec(v_scope_1437_);
lean_dec(v_sigs_1436_);
return v_res_1442_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkCallArgs(lean_object* v_sigs_1443_, lean_object* v_scope_1444_, lean_object* v_name_1445_, lean_object* v_args_1446_, lean_object* v_span_1447_){
_start:
{
lean_object* v___f_1448_; lean_object* v_params_1450_; lean_object* v_sig_1456_; lean_object* v___x_1482_; 
v___f_1448_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__6));
v___x_1482_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_lookupSig(v_sigs_1443_, v_name_1445_);
if (lean_obj_tag(v___x_1482_) == 0)
{
lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v_a_1490_; lean_object* v___x_1492_; uint8_t v_isShared_1493_; uint8_t v_isSharedCheck_1497_; 
lean_dec(v_args_1446_);
v___x_1483_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__14));
v___x_1484_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__15));
v___x_1485_ = lean_string_append(v___x_1484_, v_name_1445_);
v___x_1486_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_1487_ = lean_string_append(v___x_1485_, v___x_1486_);
v___x_1488_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1489_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1447_, v___x_1483_, v___x_1487_, v___x_1488_);
v_a_1490_ = lean_ctor_get(v___x_1489_, 0);
v_isSharedCheck_1497_ = !lean_is_exclusive(v___x_1489_);
if (v_isSharedCheck_1497_ == 0)
{
v___x_1492_ = v___x_1489_;
v_isShared_1493_ = v_isSharedCheck_1497_;
goto v_resetjp_1491_;
}
else
{
lean_inc(v_a_1490_);
lean_dec(v___x_1489_);
v___x_1492_ = lean_box(0);
v_isShared_1493_ = v_isSharedCheck_1497_;
goto v_resetjp_1491_;
}
v_resetjp_1491_:
{
lean_object* v___x_1495_; 
if (v_isShared_1493_ == 0)
{
v___x_1495_ = v___x_1492_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1496_; 
v_reuseFailAlloc_1496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1496_, 0, v_a_1490_);
v___x_1495_ = v_reuseFailAlloc_1496_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
return v___x_1495_;
}
}
}
else
{
lean_object* v_val_1498_; 
v_val_1498_ = lean_ctor_get(v___x_1482_, 0);
lean_inc(v_val_1498_);
lean_dec_ref_known(v___x_1482_, 1);
v_sig_1456_ = v_val_1498_;
goto v___jp_1455_;
}
v___jp_1449_:
{
lean_object* v_checked_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; 
v_checked_1451_ = lean_box(0);
v___x_1452_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__7));
v___x_1453_ = l___private_Init_Data_List_Impl_0__List_zipWithTR_go___redArg(v___f_1448_, v_args_1446_, v_params_1450_, v___x_1452_);
v___x_1454_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___redArg(v_sigs_1443_, v_scope_1444_, v_name_1445_, v_span_1447_, v___x_1453_, v_checked_1451_);
lean_dec(v___x_1453_);
return v___x_1454_;
}
v___jp_1455_:
{
lean_object* v_params_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; uint8_t v___x_1460_; 
v_params_1457_ = lean_ctor_get(v_sig_1456_, 0);
lean_inc(v_params_1457_);
lean_dec_ref(v_sig_1456_);
v___x_1458_ = l_List_lengthTR___redArg(v_args_1446_);
v___x_1459_ = l_List_lengthTR___redArg(v_params_1457_);
v___x_1460_ = lean_nat_dec_eq(v___x_1458_, v___x_1459_);
if (v___x_1460_ == 0)
{
lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v_a_1474_; lean_object* v___x_1476_; uint8_t v_isShared_1477_; uint8_t v_isSharedCheck_1481_; 
lean_dec(v_params_1457_);
lean_dec(v_args_1446_);
v___x_1461_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__10));
v___x_1462_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__11));
v___x_1463_ = lean_string_append(v___x_1462_, v_name_1445_);
v___x_1464_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__12));
v___x_1465_ = lean_string_append(v___x_1463_, v___x_1464_);
v___x_1466_ = l_Nat_reprFast(v___x_1459_);
v___x_1467_ = lean_string_append(v___x_1465_, v___x_1466_);
lean_dec_ref(v___x_1466_);
v___x_1468_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__13));
v___x_1469_ = lean_string_append(v___x_1467_, v___x_1468_);
v___x_1470_ = l_Nat_reprFast(v___x_1458_);
v___x_1471_ = lean_string_append(v___x_1469_, v___x_1470_);
lean_dec_ref(v___x_1470_);
v___x_1472_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1473_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1447_, v___x_1461_, v___x_1471_, v___x_1472_);
v_a_1474_ = lean_ctor_get(v___x_1473_, 0);
v_isSharedCheck_1481_ = !lean_is_exclusive(v___x_1473_);
if (v_isSharedCheck_1481_ == 0)
{
v___x_1476_ = v___x_1473_;
v_isShared_1477_ = v_isSharedCheck_1481_;
goto v_resetjp_1475_;
}
else
{
lean_inc(v_a_1474_);
lean_dec(v___x_1473_);
v___x_1476_ = lean_box(0);
v_isShared_1477_ = v_isSharedCheck_1481_;
goto v_resetjp_1475_;
}
v_resetjp_1475_:
{
lean_object* v___x_1479_; 
if (v_isShared_1477_ == 0)
{
v___x_1479_ = v___x_1476_;
goto v_reusejp_1478_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v_a_1474_);
v___x_1479_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1478_;
}
v_reusejp_1478_:
{
return v___x_1479_;
}
}
}
else
{
lean_dec(v___x_1459_);
lean_dec(v___x_1458_);
v_params_1450_ = v_params_1457_;
goto v___jp_1449_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkCallArgs___boxed(lean_object* v_sigs_1499_, lean_object* v_scope_1500_, lean_object* v_name_1501_, lean_object* v_args_1502_, lean_object* v_span_1503_){
_start:
{
lean_object* v_res_1504_; 
v_res_1504_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkCallArgs(v_sigs_1499_, v_scope_1500_, v_name_1501_, v_args_1502_, v_span_1503_);
lean_dec_ref(v_name_1501_);
lean_dec(v_scope_1500_);
lean_dec(v_sigs_1499_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0(lean_object* v_sigs_1505_, lean_object* v_scope_1506_, lean_object* v_name_1507_, lean_object* v_span_1508_, lean_object* v_as_1509_, lean_object* v_as_x27_1510_, lean_object* v_b_1511_, lean_object* v_a_1512_){
_start:
{
lean_object* v___x_1513_; 
v___x_1513_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___redArg(v_sigs_1505_, v_scope_1506_, v_name_1507_, v_span_1508_, v_as_x27_1510_, v_b_1511_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0___boxed(lean_object* v_sigs_1514_, lean_object* v_scope_1515_, lean_object* v_name_1516_, lean_object* v_span_1517_, lean_object* v_as_1518_, lean_object* v_as_x27_1519_, lean_object* v_b_1520_, lean_object* v_a_1521_){
_start:
{
lean_object* v_res_1522_; 
v_res_1522_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkCallArgs_spec__0(v_sigs_1514_, v_scope_1515_, v_name_1516_, v_span_1517_, v_as_1518_, v_as_x27_1519_, v_b_1520_, v_a_1521_);
lean_dec(v_as_x27_1519_);
lean_dec(v_as_1518_);
lean_dec_ref(v_name_1516_);
lean_dec(v_scope_1515_);
lean_dec(v_sigs_1514_);
return v_res_1522_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkStmts_spec__0(lean_object* v_name_1523_, lean_object* v_x_1524_){
_start:
{
if (lean_obj_tag(v_x_1524_) == 0)
{
uint8_t v___x_1525_; 
v___x_1525_ = 0;
return v___x_1525_;
}
else
{
lean_object* v_head_1526_; lean_object* v_tail_1527_; lean_object* v_fst_1528_; uint8_t v___x_1529_; 
v_head_1526_ = lean_ctor_get(v_x_1524_, 0);
v_tail_1527_ = lean_ctor_get(v_x_1524_, 1);
v_fst_1528_ = lean_ctor_get(v_head_1526_, 0);
v___x_1529_ = lean_string_dec_eq(v_fst_1528_, v_name_1523_);
if (v___x_1529_ == 0)
{
v_x_1524_ = v_tail_1527_;
goto _start;
}
else
{
return v___x_1529_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkStmts_spec__0___boxed(lean_object* v_name_1531_, lean_object* v_x_1532_){
_start:
{
uint8_t v_res_1533_; lean_object* v_r_1534_; 
v_res_1533_ = lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkStmts_spec__0(v_name_1531_, v_x_1532_);
lean_dec(v_x_1532_);
lean_dec_ref(v_name_1531_);
v_r_1534_ = lean_box(v_res_1533_);
return v_r_1534_;
}
}
static lean_object* _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__3(void){
_start:
{
lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; 
v___x_1540_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1541_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__2));
v___x_1542_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__0));
v___x_1543_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__1));
v___x_1544_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v___x_1543_, v___x_1542_, v___x_1541_, v___x_1540_);
return v___x_1544_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts(lean_object* v_fuel_1566_, lean_object* v_sigs_1567_, uint8_t v_retTy_1568_, lean_object* v_mutNames_1569_, lean_object* v_loopDepth_1570_, lean_object* v_scope_1571_, lean_object* v_stmts_1572_, lean_object* v_acc_1573_){
_start:
{
lean_object* v_zero_1574_; uint8_t v_isZero_1575_; 
v_zero_1574_ = lean_unsigned_to_nat(0u);
v_isZero_1575_ = lean_nat_dec_eq(v_fuel_1566_, v_zero_1574_);
if (v_isZero_1575_ == 1)
{
lean_object* v___x_1576_; 
lean_dec(v_acc_1573_);
lean_dec(v_stmts_1572_);
lean_dec(v_scope_1571_);
lean_dec(v_fuel_1566_);
v___x_1576_ = lean_obj_once(&lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__3, &lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__3_once, _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__3);
return v___x_1576_;
}
else
{
if (lean_obj_tag(v_stmts_1572_) == 0)
{
lean_object* v___x_1577_; lean_object* v___x_1578_; 
lean_dec(v_scope_1571_);
lean_dec(v_fuel_1566_);
v___x_1577_ = l_List_reverse___redArg(v_acc_1573_);
v___x_1578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1578_, 0, v___x_1577_);
return v___x_1578_;
}
else
{
lean_object* v_head_1579_; lean_object* v_tail_1580_; lean_object* v_one_1581_; lean_object* v_n_1582_; lean_object* v___y_1596_; lean_object* v___y_1597_; uint8_t v___y_1598_; lean_object* v___y_1607_; lean_object* v___y_1608_; lean_object* v___y_1609_; lean_object* v___y_1639_; lean_object* v___y_1640_; lean_object* v___y_1645_; lean_object* v___y_1650_; lean_object* v___y_1656_; lean_object* v___y_1657_; lean_object* v___y_1692_; lean_object* v___y_1693_; lean_object* v___y_1694_; lean_object* v___y_1704_; lean_object* v___y_1705_; lean_object* v___y_1960_; uint8_t v___x_1973_; 
v_head_1579_ = lean_ctor_get(v_stmts_1572_, 0);
lean_inc(v_head_1579_);
v_tail_1580_ = lean_ctor_get(v_stmts_1572_, 1);
lean_inc(v_tail_1580_);
v_one_1581_ = lean_unsigned_to_nat(1u);
v_n_1582_ = lean_nat_sub(v_fuel_1566_, v_one_1581_);
lean_dec(v_fuel_1566_);
v___x_1973_ = l_List_isEmpty___redArg(v_tail_1580_);
if (v___x_1973_ == 0)
{
lean_object* v___x_1974_; lean_object* v___x_1976_; uint8_t v_isShared_1977_; uint8_t v_isSharedCheck_1990_; 
v___x_1974_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize(v_stmts_1572_);
v_isSharedCheck_1990_ = !lean_is_exclusive(v_stmts_1572_);
if (v_isSharedCheck_1990_ == 0)
{
lean_object* v_unused_1991_; lean_object* v_unused_1992_; 
v_unused_1991_ = lean_ctor_get(v_stmts_1572_, 1);
lean_dec(v_unused_1991_);
v_unused_1992_ = lean_ctor_get(v_stmts_1572_, 0);
lean_dec(v_unused_1992_);
v___x_1976_ = v_stmts_1572_;
v_isShared_1977_ = v_isSharedCheck_1990_;
goto v_resetjp_1975_;
}
else
{
lean_dec(v_stmts_1572_);
v___x_1976_ = lean_box(0);
v_isShared_1977_ = v_isSharedCheck_1990_;
goto v_resetjp_1975_;
}
v_resetjp_1975_:
{
lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1981_; 
v___x_1978_ = lean_nat_add(v___x_1974_, v_one_1581_);
lean_dec(v___x_1974_);
v___x_1979_ = lean_box(0);
lean_inc(v_head_1579_);
if (v_isShared_1977_ == 0)
{
lean_ctor_set(v___x_1976_, 1, v___x_1979_);
v___x_1981_ = v___x_1976_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v_head_1579_);
lean_ctor_set(v_reuseFailAlloc_1989_, 1, v___x_1979_);
v___x_1981_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
uint8_t v___x_1982_; 
v___x_1982_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawBlockDiverges(v___x_1978_, v___x_1981_);
lean_dec_ref(v___x_1981_);
lean_dec(v___x_1978_);
if (v___x_1982_ == 0)
{
goto v___jp_1713_;
}
else
{
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
switch(lean_obj_tag(v_head_1579_))
{
case 2:
{
lean_object* v_span_1983_; 
v_span_1983_ = lean_ctor_get(v_head_1579_, 1);
lean_inc_ref(v_span_1983_);
lean_dec_ref_known(v_head_1579_, 2);
v___y_1960_ = v_span_1983_;
goto v___jp_1959_;
}
case 4:
{
lean_object* v_span_1984_; 
v_span_1984_ = lean_ctor_get(v_head_1579_, 1);
lean_inc_ref(v_span_1984_);
lean_dec_ref_known(v_head_1579_, 2);
v___y_1960_ = v_span_1984_;
goto v___jp_1959_;
}
case 5:
{
lean_object* v_span_1985_; 
v_span_1985_ = lean_ctor_get(v_head_1579_, 3);
lean_inc_ref(v_span_1985_);
lean_dec_ref_known(v_head_1579_, 4);
v___y_1960_ = v_span_1985_;
goto v___jp_1959_;
}
case 7:
{
lean_object* v_span_1986_; 
v_span_1986_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_span_1986_);
lean_dec_ref_known(v_head_1579_, 1);
v___y_1960_ = v_span_1986_;
goto v___jp_1959_;
}
case 8:
{
lean_object* v_span_1987_; 
v_span_1987_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_span_1987_);
lean_dec_ref_known(v_head_1579_, 1);
v___y_1960_ = v_span_1987_;
goto v___jp_1959_;
}
default: 
{
lean_object* v_span_1988_; 
v_span_1988_ = lean_ctor_get(v_head_1579_, 2);
lean_inc_ref(v_span_1988_);
lean_dec(v_head_1579_);
v___y_1960_ = v_span_1988_;
goto v___jp_1959_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_stmts_1572_, 2);
goto v___jp_1713_;
}
v___jp_1583_:
{
lean_object* v___x_1584_; lean_object* v___x_1585_; 
v___x_1584_ = lean_box(8);
v___x_1585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1585_, 0, v___x_1584_);
lean_ctor_set(v___x_1585_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1585_;
goto _start;
}
v___jp_1587_:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; 
v___x_1588_ = lean_box(7);
v___x_1589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1589_, 0, v___x_1588_);
lean_ctor_set(v___x_1589_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1589_;
goto _start;
}
v___jp_1591_:
{
lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1592_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__4));
v___x_1593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1592_);
lean_ctor_set(v___x_1593_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1593_;
goto _start;
}
v___jp_1595_:
{
lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; uint8_t v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; 
v___x_1599_ = lean_box(v___y_1598_);
lean_inc_ref(v___y_1597_);
v___x_1600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1600_, 0, v___y_1597_);
lean_ctor_set(v___x_1600_, 1, v___x_1599_);
v___x_1601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1601_, 0, v___x_1600_);
lean_ctor_set(v___x_1601_, 1, v_scope_1571_);
v___x_1602_ = lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(v___y_1597_, v_mutNames_1569_);
v___x_1603_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_1603_, 0, v___y_1597_);
lean_ctor_set(v___x_1603_, 1, v___y_1596_);
lean_ctor_set_uint8(v___x_1603_, sizeof(void*)*2, v___y_1598_);
lean_ctor_set_uint8(v___x_1603_, sizeof(void*)*2 + 1, v___x_1602_);
v___x_1604_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1604_, 0, v___x_1603_);
lean_ctor_set(v___x_1604_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_scope_1571_ = v___x_1601_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1604_;
goto _start;
}
v___jp_1606_:
{
lean_object* v___x_1610_; 
v___x_1610_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1567_, v_scope_1571_, v___y_1609_);
if (lean_obj_tag(v___x_1610_) == 0)
{
lean_object* v_a_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1618_; 
lean_dec_ref(v___y_1608_);
lean_dec_ref(v___y_1607_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v_a_1611_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1618_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1618_ == 0)
{
v___x_1613_ = v___x_1610_;
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_a_1611_);
lean_dec(v___x_1610_);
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
v_reuseFailAlloc_1617_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_1619_; lean_object* v_fst_1620_; lean_object* v_snd_1621_; uint8_t v___x_1622_; uint8_t v___x_1623_; uint8_t v___x_1624_; 
v_a_1619_ = lean_ctor_get(v___x_1610_, 0);
lean_inc(v_a_1619_);
lean_dec_ref_known(v___x_1610_, 1);
v_fst_1620_ = lean_ctor_get(v_a_1619_, 0);
lean_inc(v_fst_1620_);
v_snd_1621_ = lean_ctor_get(v_a_1619_, 1);
lean_inc(v_snd_1621_);
lean_dec(v_a_1619_);
v___x_1622_ = 4;
v___x_1623_ = lean_unbox(v_fst_1620_);
v___x_1624_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1623_, v___x_1622_);
if (v___x_1624_ == 0)
{
uint8_t v___x_1625_; 
lean_dec_ref(v___y_1608_);
v___x_1625_ = lean_unbox(v_fst_1620_);
lean_dec(v_fst_1620_);
v___y_1596_ = v_snd_1621_;
v___y_1597_ = v___y_1607_;
v___y_1598_ = v___x_1625_;
goto v___jp_1595_;
}
else
{
lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v_a_1630_; lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1637_; 
lean_dec(v_snd_1621_);
lean_dec(v_fst_1620_);
lean_dec_ref(v___y_1607_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1626_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1627_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__5));
v___x_1628_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1629_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v___y_1608_, v___x_1626_, v___x_1627_, v___x_1628_);
v_a_1630_ = lean_ctor_get(v___x_1629_, 0);
v_isSharedCheck_1637_ = !lean_is_exclusive(v___x_1629_);
if (v_isSharedCheck_1637_ == 0)
{
v___x_1632_ = v___x_1629_;
v_isShared_1633_ = v_isSharedCheck_1637_;
goto v_resetjp_1631_;
}
else
{
lean_inc(v_a_1630_);
lean_dec(v___x_1629_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1637_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v___x_1635_; 
if (v_isShared_1633_ == 0)
{
v___x_1635_ = v___x_1632_;
goto v_reusejp_1634_;
}
else
{
lean_object* v_reuseFailAlloc_1636_; 
v_reuseFailAlloc_1636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1636_, 0, v_a_1630_);
v___x_1635_ = v_reuseFailAlloc_1636_;
goto v_reusejp_1634_;
}
v_reusejp_1634_:
{
return v___x_1635_;
}
}
}
}
}
v___jp_1638_:
{
lean_object* v___x_1641_; lean_object* v___x_1642_; 
v___x_1641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1641_, 0, v___y_1640_);
lean_ctor_set(v___x_1641_, 1, v___y_1639_);
v___x_1642_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1642_, 0, v___x_1641_);
lean_ctor_set(v___x_1642_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1642_;
goto _start;
}
v___jp_1644_:
{
lean_object* v___x_1646_; lean_object* v___x_1647_; 
v___x_1646_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1646_, 0, v___y_1645_);
v___x_1647_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1646_);
lean_ctor_set(v___x_1647_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1647_;
goto _start;
}
v___jp_1649_:
{
lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; 
v___x_1651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1651_, 0, v___y_1650_);
v___x_1652_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1652_, 0, v___x_1651_);
v___x_1653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
lean_ctor_set(v___x_1653_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1653_;
goto _start;
}
v___jp_1655_:
{
lean_object* v___x_1658_; 
v___x_1658_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1567_, v_scope_1571_, v___y_1657_);
if (lean_obj_tag(v___x_1658_) == 0)
{
lean_object* v_a_1659_; lean_object* v___x_1661_; uint8_t v_isShared_1662_; uint8_t v_isSharedCheck_1666_; 
lean_dec_ref(v___y_1656_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v_a_1659_ = lean_ctor_get(v___x_1658_, 0);
v_isSharedCheck_1666_ = !lean_is_exclusive(v___x_1658_);
if (v_isSharedCheck_1666_ == 0)
{
v___x_1661_ = v___x_1658_;
v_isShared_1662_ = v_isSharedCheck_1666_;
goto v_resetjp_1660_;
}
else
{
lean_inc(v_a_1659_);
lean_dec(v___x_1658_);
v___x_1661_ = lean_box(0);
v_isShared_1662_ = v_isSharedCheck_1666_;
goto v_resetjp_1660_;
}
v_resetjp_1660_:
{
lean_object* v___x_1664_; 
if (v_isShared_1662_ == 0)
{
v___x_1664_ = v___x_1661_;
goto v_reusejp_1663_;
}
else
{
lean_object* v_reuseFailAlloc_1665_; 
v_reuseFailAlloc_1665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1665_, 0, v_a_1659_);
v___x_1664_ = v_reuseFailAlloc_1665_;
goto v_reusejp_1663_;
}
v_reusejp_1663_:
{
return v___x_1664_;
}
}
}
else
{
lean_object* v_a_1667_; lean_object* v_fst_1668_; lean_object* v_snd_1669_; uint8_t v___x_1670_; uint8_t v___x_1671_; 
v_a_1667_ = lean_ctor_get(v___x_1658_, 0);
lean_inc(v_a_1667_);
lean_dec_ref_known(v___x_1658_, 1);
v_fst_1668_ = lean_ctor_get(v_a_1667_, 0);
lean_inc(v_fst_1668_);
v_snd_1669_ = lean_ctor_get(v_a_1667_, 1);
lean_inc(v_snd_1669_);
lean_dec(v_a_1667_);
v___x_1670_ = lean_unbox(v_fst_1668_);
v___x_1671_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1670_, v_retTy_1568_);
if (v___x_1671_ == 0)
{
lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; uint8_t v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v_a_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1690_; 
lean_dec(v_snd_1669_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1672_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1673_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__6));
v___x_1674_ = lp_abraxas_Abraxas_Ty_rust(v_retTy_1568_);
v___x_1675_ = lean_string_append(v___x_1673_, v___x_1674_);
lean_dec_ref(v___x_1674_);
v___x_1676_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__3));
v___x_1677_ = lean_string_append(v___x_1675_, v___x_1676_);
v___x_1678_ = lean_unbox(v_fst_1668_);
lean_dec(v_fst_1668_);
v___x_1679_ = lp_abraxas_Abraxas_Ty_rust(v___x_1678_);
v___x_1680_ = lean_string_append(v___x_1677_, v___x_1679_);
lean_dec_ref(v___x_1679_);
v___x_1681_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1682_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v___y_1656_, v___x_1672_, v___x_1680_, v___x_1681_);
v_a_1683_ = lean_ctor_get(v___x_1682_, 0);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1682_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1685_ = v___x_1682_;
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_a_1683_);
lean_dec(v___x_1682_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v___x_1688_; 
if (v_isShared_1686_ == 0)
{
v___x_1688_ = v___x_1685_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_a_1683_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
else
{
lean_dec(v_fst_1668_);
lean_dec_ref(v___y_1656_);
v___y_1650_ = v_snd_1669_;
goto v___jp_1649_;
}
}
}
v___jp_1691_:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; 
v___x_1695_ = lean_box(0);
lean_inc(v_scope_1571_);
lean_inc(v_n_1582_);
v___x_1696_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts(v_n_1582_, v_sigs_1567_, v_retTy_1568_, v_mutNames_1569_, v_loopDepth_1570_, v_scope_1571_, v___y_1694_, v___x_1695_);
if (lean_obj_tag(v___x_1696_) == 0)
{
lean_dec(v___y_1693_);
lean_dec_ref(v___y_1692_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
return v___x_1696_;
}
else
{
lean_object* v_a_1697_; lean_object* v___x_1698_; 
v_a_1697_ = lean_ctor_get(v___x_1696_, 0);
lean_inc(v_a_1697_);
lean_dec_ref_known(v___x_1696_, 1);
lean_inc(v_scope_1571_);
lean_inc(v_n_1582_);
v___x_1698_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts(v_n_1582_, v_sigs_1567_, v_retTy_1568_, v_mutNames_1569_, v_loopDepth_1570_, v_scope_1571_, v___y_1693_, v___x_1695_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_dec(v_a_1697_);
lean_dec_ref(v___y_1692_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
return v___x_1698_;
}
else
{
lean_object* v_a_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; 
v_a_1699_ = lean_ctor_get(v___x_1698_, 0);
lean_inc(v_a_1699_);
lean_dec_ref_known(v___x_1698_, 1);
v___x_1700_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_1700_, 0, v___y_1692_);
lean_ctor_set(v___x_1700_, 1, v_a_1697_);
lean_ctor_set(v___x_1700_, 2, v_a_1699_);
v___x_1701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1701_, 0, v___x_1700_);
lean_ctor_set(v___x_1701_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1701_;
goto _start;
}
}
}
v___jp_1703_:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1706_ = lean_nat_add(v_loopDepth_1570_, v_one_1581_);
v___x_1707_ = lean_box(0);
lean_inc(v_scope_1571_);
lean_inc(v_n_1582_);
v___x_1708_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts(v_n_1582_, v_sigs_1567_, v_retTy_1568_, v_mutNames_1569_, v___x_1706_, v_scope_1571_, v___y_1705_, v___x_1707_);
lean_dec(v___x_1706_);
if (lean_obj_tag(v___x_1708_) == 0)
{
lean_dec_ref(v___y_1704_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
return v___x_1708_;
}
else
{
lean_object* v_a_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; 
v_a_1709_ = lean_ctor_get(v___x_1708_, 0);
lean_inc(v_a_1709_);
lean_dec_ref_known(v___x_1708_, 1);
v___x_1710_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_1710_, 0, v___y_1704_);
lean_ctor_set(v___x_1710_, 1, v_a_1709_);
v___x_1711_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1711_, 0, v___x_1710_);
lean_ctor_set(v___x_1711_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1711_;
goto _start;
}
}
v___jp_1713_:
{
switch(lean_obj_tag(v_head_1579_))
{
case 0:
{
lean_object* v_name_1714_; lean_object* v_value_1715_; lean_object* v_span_1716_; uint8_t v___x_1717_; 
v_name_1714_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_name_1714_);
v_value_1715_ = lean_ctor_get(v_head_1579_, 1);
lean_inc_ref(v_value_1715_);
v_span_1716_ = lean_ctor_get(v_head_1579_, 2);
lean_inc_ref(v_span_1716_);
lean_dec_ref_known(v_head_1579_, 3);
v___x_1717_ = lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkStmts_spec__0(v_name_1714_, v_scope_1571_);
if (v___x_1717_ == 0)
{
v___y_1607_ = v_name_1714_;
v___y_1608_ = v_span_1716_;
v___y_1609_ = v_value_1715_;
goto v___jp_1606_;
}
else
{
lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v_a_1725_; lean_object* v___x_1727_; uint8_t v_isShared_1728_; uint8_t v_isSharedCheck_1732_; 
lean_dec_ref(v_value_1715_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1718_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7));
v___x_1719_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__8));
v___x_1720_ = lean_string_append(v___x_1719_, v_name_1714_);
lean_dec_ref(v_name_1714_);
v___x_1721_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__9));
v___x_1722_ = lean_string_append(v___x_1720_, v___x_1721_);
v___x_1723_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1724_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1716_, v___x_1718_, v___x_1722_, v___x_1723_);
v_a_1725_ = lean_ctor_get(v___x_1724_, 0);
v_isSharedCheck_1732_ = !lean_is_exclusive(v___x_1724_);
if (v_isSharedCheck_1732_ == 0)
{
v___x_1727_ = v___x_1724_;
v_isShared_1728_ = v_isSharedCheck_1732_;
goto v_resetjp_1726_;
}
else
{
lean_inc(v_a_1725_);
lean_dec(v___x_1724_);
v___x_1727_ = lean_box(0);
v_isShared_1728_ = v_isSharedCheck_1732_;
goto v_resetjp_1726_;
}
v_resetjp_1726_:
{
lean_object* v___x_1730_; 
if (v_isShared_1728_ == 0)
{
v___x_1730_ = v___x_1727_;
goto v_reusejp_1729_;
}
else
{
lean_object* v_reuseFailAlloc_1731_; 
v_reuseFailAlloc_1731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1731_, 0, v_a_1725_);
v___x_1730_ = v_reuseFailAlloc_1731_;
goto v_reusejp_1729_;
}
v_reusejp_1729_:
{
return v___x_1730_;
}
}
}
}
case 1:
{
lean_object* v_name_1733_; lean_object* v_value_1734_; lean_object* v_span_1735_; lean_object* v___x_1736_; 
v_name_1733_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_name_1733_);
v_value_1734_ = lean_ctor_get(v_head_1579_, 1);
lean_inc_ref(v_value_1734_);
v_span_1735_ = lean_ctor_get(v_head_1579_, 2);
lean_inc_ref(v_span_1735_);
lean_dec_ref_known(v_head_1579_, 3);
v___x_1736_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_lookup(v_scope_1571_, v_name_1733_);
if (lean_obj_tag(v___x_1736_) == 0)
{
lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; 
lean_dec_ref(v_value_1734_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1737_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__2));
v___x_1738_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__3));
v___x_1739_ = lean_string_append(v___x_1738_, v_name_1733_);
lean_dec_ref(v_name_1733_);
v___x_1740_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_1741_ = lean_string_append(v___x_1739_, v___x_1740_);
v___x_1742_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__5));
v___x_1743_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1735_, v___x_1737_, v___x_1741_, v___x_1742_);
return v___x_1743_;
}
else
{
lean_object* v_val_1744_; lean_object* v___x_1745_; 
v_val_1744_ = lean_ctor_get(v___x_1736_, 0);
lean_inc(v_val_1744_);
lean_dec_ref_known(v___x_1736_, 1);
v___x_1745_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1567_, v_scope_1571_, v_value_1734_);
if (lean_obj_tag(v___x_1745_) == 0)
{
lean_object* v_a_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1753_; 
lean_dec(v_val_1744_);
lean_dec_ref(v_span_1735_);
lean_dec_ref(v_name_1733_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v_a_1746_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1753_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1748_ = v___x_1745_;
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_a_1746_);
lean_dec(v___x_1745_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
lean_object* v___x_1751_; 
if (v_isShared_1749_ == 0)
{
v___x_1751_ = v___x_1748_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v_a_1746_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
else
{
lean_object* v_a_1754_; lean_object* v_fst_1755_; lean_object* v_snd_1756_; uint8_t v___x_1757_; uint8_t v___x_1758_; uint8_t v___x_1759_; 
v_a_1754_ = lean_ctor_get(v___x_1745_, 0);
lean_inc(v_a_1754_);
lean_dec_ref_known(v___x_1745_, 1);
v_fst_1755_ = lean_ctor_get(v_a_1754_, 0);
lean_inc(v_fst_1755_);
v_snd_1756_ = lean_ctor_get(v_a_1754_, 1);
lean_inc(v_snd_1756_);
lean_dec(v_a_1754_);
v___x_1757_ = lean_unbox(v_fst_1755_);
v___x_1758_ = lean_unbox(v_val_1744_);
v___x_1759_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1757_, v___x_1758_);
if (v___x_1759_ == 0)
{
lean_object* v___x_1760_; lean_object* v___x_1761_; uint8_t v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; uint8_t v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v_a_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1782_; 
lean_dec(v_snd_1756_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1760_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1761_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__10));
v___x_1762_ = lean_unbox(v_fst_1755_);
lean_dec(v_fst_1755_);
v___x_1763_ = lp_abraxas_Abraxas_Ty_rust(v___x_1762_);
v___x_1764_ = lean_string_append(v___x_1761_, v___x_1763_);
lean_dec_ref(v___x_1763_);
v___x_1765_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__11));
v___x_1766_ = lean_string_append(v___x_1764_, v___x_1765_);
v___x_1767_ = lean_string_append(v___x_1766_, v_name_1733_);
lean_dec_ref(v_name_1733_);
v___x_1768_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__12));
v___x_1769_ = lean_string_append(v___x_1767_, v___x_1768_);
v___x_1770_ = lean_unbox(v_val_1744_);
lean_dec(v_val_1744_);
v___x_1771_ = lp_abraxas_Abraxas_Ty_rust(v___x_1770_);
v___x_1772_ = lean_string_append(v___x_1769_, v___x_1771_);
lean_dec_ref(v___x_1771_);
v___x_1773_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1774_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1735_, v___x_1760_, v___x_1772_, v___x_1773_);
v_a_1775_ = lean_ctor_get(v___x_1774_, 0);
v_isSharedCheck_1782_ = !lean_is_exclusive(v___x_1774_);
if (v_isSharedCheck_1782_ == 0)
{
v___x_1777_ = v___x_1774_;
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_a_1775_);
lean_dec(v___x_1774_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1780_; 
if (v_isShared_1778_ == 0)
{
v___x_1780_ = v___x_1777_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v_a_1775_);
v___x_1780_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
return v___x_1780_;
}
}
}
else
{
lean_dec(v_fst_1755_);
lean_dec(v_val_1744_);
lean_dec_ref(v_span_1735_);
v___y_1639_ = v_snd_1756_;
v___y_1640_ = v_name_1733_;
goto v___jp_1638_;
}
}
}
}
case 2:
{
lean_object* v_value_1783_; lean_object* v_span_1784_; lean_object* v___x_1785_; 
v_value_1783_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_value_1783_);
v_span_1784_ = lean_ctor_get(v_head_1579_, 1);
lean_inc_ref(v_span_1784_);
lean_dec_ref_known(v_head_1579_, 2);
v___x_1785_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1567_, v_scope_1571_, v_value_1783_);
if (lean_obj_tag(v___x_1785_) == 0)
{
lean_object* v_a_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1793_; 
lean_dec_ref(v_span_1784_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v_a_1786_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1788_ = v___x_1785_;
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_a_1786_);
lean_dec(v___x_1785_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
lean_object* v___x_1791_; 
if (v_isShared_1789_ == 0)
{
v___x_1791_ = v___x_1788_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_a_1786_);
v___x_1791_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1790_;
}
v_reusejp_1790_:
{
return v___x_1791_;
}
}
}
else
{
lean_object* v_a_1794_; lean_object* v_fst_1795_; lean_object* v_snd_1796_; uint8_t v___x_1797_; uint8_t v___x_1798_; uint8_t v___x_1799_; 
v_a_1794_ = lean_ctor_get(v___x_1785_, 0);
lean_inc(v_a_1794_);
lean_dec_ref_known(v___x_1785_, 1);
v_fst_1795_ = lean_ctor_get(v_a_1794_, 0);
lean_inc(v_fst_1795_);
v_snd_1796_ = lean_ctor_get(v_a_1794_, 1);
lean_inc(v_snd_1796_);
lean_dec(v_a_1794_);
v___x_1797_ = 4;
v___x_1798_ = lean_unbox(v_fst_1795_);
lean_dec(v_fst_1795_);
v___x_1799_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1798_, v___x_1797_);
if (v___x_1799_ == 0)
{
lean_dec_ref(v_span_1784_);
v___y_1645_ = v_snd_1796_;
goto v___jp_1644_;
}
else
{
lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v_a_1804_; lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1811_; 
lean_dec(v_snd_1796_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1800_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1801_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__13));
v___x_1802_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1803_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1784_, v___x_1800_, v___x_1801_, v___x_1802_);
v_a_1804_ = lean_ctor_get(v___x_1803_, 0);
v_isSharedCheck_1811_ = !lean_is_exclusive(v___x_1803_);
if (v_isSharedCheck_1811_ == 0)
{
v___x_1806_ = v___x_1803_;
v_isShared_1807_ = v_isSharedCheck_1811_;
goto v_resetjp_1805_;
}
else
{
lean_inc(v_a_1804_);
lean_dec(v___x_1803_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1811_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v___x_1809_; 
if (v_isShared_1807_ == 0)
{
v___x_1809_ = v___x_1806_;
goto v_reusejp_1808_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v_a_1804_);
v___x_1809_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1808_;
}
v_reusejp_1808_:
{
return v___x_1809_;
}
}
}
}
}
case 3:
{
lean_object* v_name_1812_; lean_object* v_args_1813_; lean_object* v_span_1814_; lean_object* v___x_1815_; 
v_name_1812_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_name_1812_);
v_args_1813_ = lean_ctor_get(v_head_1579_, 1);
lean_inc(v_args_1813_);
v_span_1814_ = lean_ctor_get(v_head_1579_, 2);
lean_inc_ref(v_span_1814_);
lean_dec_ref_known(v_head_1579_, 3);
v___x_1815_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkCallArgs(v_sigs_1567_, v_scope_1571_, v_name_1812_, v_args_1813_, v_span_1814_);
if (lean_obj_tag(v___x_1815_) == 0)
{
lean_object* v_a_1816_; lean_object* v___x_1818_; uint8_t v_isShared_1819_; uint8_t v_isSharedCheck_1823_; 
lean_dec_ref(v_name_1812_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v_a_1816_ = lean_ctor_get(v___x_1815_, 0);
v_isSharedCheck_1823_ = !lean_is_exclusive(v___x_1815_);
if (v_isSharedCheck_1823_ == 0)
{
v___x_1818_ = v___x_1815_;
v_isShared_1819_ = v_isSharedCheck_1823_;
goto v_resetjp_1817_;
}
else
{
lean_inc(v_a_1816_);
lean_dec(v___x_1815_);
v___x_1818_ = lean_box(0);
v_isShared_1819_ = v_isSharedCheck_1823_;
goto v_resetjp_1817_;
}
v_resetjp_1817_:
{
lean_object* v___x_1821_; 
if (v_isShared_1819_ == 0)
{
v___x_1821_ = v___x_1818_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1822_; 
v_reuseFailAlloc_1822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1822_, 0, v_a_1816_);
v___x_1821_ = v_reuseFailAlloc_1822_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
return v___x_1821_;
}
}
}
else
{
lean_object* v_a_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; 
v_a_1824_ = lean_ctor_get(v___x_1815_, 0);
lean_inc(v_a_1824_);
lean_dec_ref_known(v___x_1815_, 1);
v___x_1825_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1825_, 0, v_name_1812_);
lean_ctor_set(v___x_1825_, 1, v_a_1824_);
v___x_1826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1826_, 0, v___x_1825_);
lean_ctor_set(v___x_1826_, 1, v_acc_1573_);
v_fuel_1566_ = v_n_1582_;
v_stmts_1572_ = v_tail_1580_;
v_acc_1573_ = v___x_1826_;
goto _start;
}
}
case 4:
{
lean_object* v_value_1828_; 
v_value_1828_ = lean_ctor_get(v_head_1579_, 0);
if (lean_obj_tag(v_value_1828_) == 0)
{
lean_object* v_span_1829_; uint8_t v___x_1830_; uint8_t v___x_1831_; 
v_span_1829_ = lean_ctor_get(v_head_1579_, 1);
lean_inc_ref(v_span_1829_);
lean_dec_ref_known(v_head_1579_, 2);
v___x_1830_ = 4;
v___x_1831_ = lp_abraxas_Abraxas_instBEqTy_beq(v_retTy_1568_, v___x_1830_);
if (v___x_1831_ == 0)
{
lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v_a_1840_; lean_object* v___x_1842_; uint8_t v_isShared_1843_; uint8_t v_isSharedCheck_1847_; 
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1832_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__14));
v___x_1833_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__15));
v___x_1834_ = lp_abraxas_Abraxas_Ty_rust(v_retTy_1568_);
v___x_1835_ = lean_string_append(v___x_1833_, v___x_1834_);
lean_dec_ref(v___x_1834_);
v___x_1836_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__16));
v___x_1837_ = lean_string_append(v___x_1835_, v___x_1836_);
v___x_1838_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1839_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1829_, v___x_1832_, v___x_1837_, v___x_1838_);
v_a_1840_ = lean_ctor_get(v___x_1839_, 0);
v_isSharedCheck_1847_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1842_ = v___x_1839_;
v_isShared_1843_ = v_isSharedCheck_1847_;
goto v_resetjp_1841_;
}
else
{
lean_inc(v_a_1840_);
lean_dec(v___x_1839_);
v___x_1842_ = lean_box(0);
v_isShared_1843_ = v_isSharedCheck_1847_;
goto v_resetjp_1841_;
}
v_resetjp_1841_:
{
lean_object* v___x_1845_; 
if (v_isShared_1843_ == 0)
{
v___x_1845_ = v___x_1842_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v_a_1840_);
v___x_1845_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
return v___x_1845_;
}
}
}
else
{
lean_dec_ref(v_span_1829_);
goto v___jp_1591_;
}
}
else
{
lean_object* v_span_1848_; lean_object* v_val_1849_; uint8_t v___x_1850_; uint8_t v___x_1851_; 
lean_inc_ref(v_value_1828_);
v_span_1848_ = lean_ctor_get(v_head_1579_, 1);
lean_inc_ref(v_span_1848_);
lean_dec_ref_known(v_head_1579_, 2);
v_val_1849_ = lean_ctor_get(v_value_1828_, 0);
lean_inc(v_val_1849_);
lean_dec_ref_known(v_value_1828_, 1);
v___x_1850_ = 4;
v___x_1851_ = lp_abraxas_Abraxas_instBEqTy_beq(v_retTy_1568_, v___x_1850_);
if (v___x_1851_ == 0)
{
v___y_1656_ = v_span_1848_;
v___y_1657_ = v_val_1849_;
goto v___jp_1655_;
}
else
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1863_; 
lean_dec(v_val_1849_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1852_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__14));
v___x_1853_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__17));
v___x_1854_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1855_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1848_, v___x_1852_, v___x_1853_, v___x_1854_);
v_a_1856_ = lean_ctor_get(v___x_1855_, 0);
v_isSharedCheck_1863_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1863_ == 0)
{
v___x_1858_ = v___x_1855_;
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v___x_1855_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1859_ == 0)
{
v___x_1861_ = v___x_1858_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v_a_1856_);
v___x_1861_ = v_reuseFailAlloc_1862_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
return v___x_1861_;
}
}
}
}
}
case 5:
{
lean_object* v_cond_1864_; lean_object* v_thenBody_1865_; lean_object* v_elseBody_1866_; lean_object* v_span_1867_; lean_object* v___x_1868_; 
v_cond_1864_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_cond_1864_);
v_thenBody_1865_ = lean_ctor_get(v_head_1579_, 1);
lean_inc(v_thenBody_1865_);
v_elseBody_1866_ = lean_ctor_get(v_head_1579_, 2);
lean_inc(v_elseBody_1866_);
v_span_1867_ = lean_ctor_get(v_head_1579_, 3);
lean_inc_ref(v_span_1867_);
lean_dec_ref_known(v_head_1579_, 4);
v___x_1868_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1567_, v_scope_1571_, v_cond_1864_);
if (lean_obj_tag(v___x_1868_) == 0)
{
lean_object* v_a_1869_; lean_object* v___x_1871_; uint8_t v_isShared_1872_; uint8_t v_isSharedCheck_1876_; 
lean_dec_ref(v_span_1867_);
lean_dec(v_elseBody_1866_);
lean_dec(v_thenBody_1865_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v_a_1869_ = lean_ctor_get(v___x_1868_, 0);
v_isSharedCheck_1876_ = !lean_is_exclusive(v___x_1868_);
if (v_isSharedCheck_1876_ == 0)
{
v___x_1871_ = v___x_1868_;
v_isShared_1872_ = v_isSharedCheck_1876_;
goto v_resetjp_1870_;
}
else
{
lean_inc(v_a_1869_);
lean_dec(v___x_1868_);
v___x_1871_ = lean_box(0);
v_isShared_1872_ = v_isSharedCheck_1876_;
goto v_resetjp_1870_;
}
v_resetjp_1870_:
{
lean_object* v___x_1874_; 
if (v_isShared_1872_ == 0)
{
v___x_1874_ = v___x_1871_;
goto v_reusejp_1873_;
}
else
{
lean_object* v_reuseFailAlloc_1875_; 
v_reuseFailAlloc_1875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1875_, 0, v_a_1869_);
v___x_1874_ = v_reuseFailAlloc_1875_;
goto v_reusejp_1873_;
}
v_reusejp_1873_:
{
return v___x_1874_;
}
}
}
else
{
lean_object* v_a_1877_; lean_object* v_fst_1878_; lean_object* v_snd_1879_; uint8_t v___x_1880_; uint8_t v___x_1881_; uint8_t v___x_1882_; 
v_a_1877_ = lean_ctor_get(v___x_1868_, 0);
lean_inc(v_a_1877_);
lean_dec_ref_known(v___x_1868_, 1);
v_fst_1878_ = lean_ctor_get(v_a_1877_, 0);
lean_inc(v_fst_1878_);
v_snd_1879_ = lean_ctor_get(v_a_1877_, 1);
lean_inc(v_snd_1879_);
lean_dec(v_a_1877_);
v___x_1880_ = 2;
v___x_1881_ = lean_unbox(v_fst_1878_);
v___x_1882_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1881_, v___x_1880_);
if (v___x_1882_ == 0)
{
lean_object* v___x_1883_; lean_object* v___x_1884_; uint8_t v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v_a_1890_; lean_object* v___x_1892_; uint8_t v_isShared_1893_; uint8_t v_isSharedCheck_1897_; 
lean_dec(v_snd_1879_);
lean_dec(v_elseBody_1866_);
lean_dec(v_thenBody_1865_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1883_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1884_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__18));
v___x_1885_ = lean_unbox(v_fst_1878_);
lean_dec(v_fst_1878_);
v___x_1886_ = lp_abraxas_Abraxas_Ty_rust(v___x_1885_);
v___x_1887_ = lean_string_append(v___x_1884_, v___x_1886_);
lean_dec_ref(v___x_1886_);
v___x_1888_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1889_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1867_, v___x_1883_, v___x_1887_, v___x_1888_);
v_a_1890_ = lean_ctor_get(v___x_1889_, 0);
v_isSharedCheck_1897_ = !lean_is_exclusive(v___x_1889_);
if (v_isSharedCheck_1897_ == 0)
{
v___x_1892_ = v___x_1889_;
v_isShared_1893_ = v_isSharedCheck_1897_;
goto v_resetjp_1891_;
}
else
{
lean_inc(v_a_1890_);
lean_dec(v___x_1889_);
v___x_1892_ = lean_box(0);
v_isShared_1893_ = v_isSharedCheck_1897_;
goto v_resetjp_1891_;
}
v_resetjp_1891_:
{
lean_object* v___x_1895_; 
if (v_isShared_1893_ == 0)
{
v___x_1895_ = v___x_1892_;
goto v_reusejp_1894_;
}
else
{
lean_object* v_reuseFailAlloc_1896_; 
v_reuseFailAlloc_1896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1896_, 0, v_a_1890_);
v___x_1895_ = v_reuseFailAlloc_1896_;
goto v_reusejp_1894_;
}
v_reusejp_1894_:
{
return v___x_1895_;
}
}
}
else
{
lean_dec(v_fst_1878_);
lean_dec_ref(v_span_1867_);
v___y_1692_ = v_snd_1879_;
v___y_1693_ = v_elseBody_1866_;
v___y_1694_ = v_thenBody_1865_;
goto v___jp_1691_;
}
}
}
case 6:
{
lean_object* v_cond_1898_; lean_object* v_body_1899_; lean_object* v_span_1900_; lean_object* v___x_1901_; 
v_cond_1898_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_cond_1898_);
v_body_1899_ = lean_ctor_get(v_head_1579_, 1);
lean_inc(v_body_1899_);
v_span_1900_ = lean_ctor_get(v_head_1579_, 2);
lean_inc_ref(v_span_1900_);
lean_dec_ref_known(v_head_1579_, 3);
v___x_1901_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExpr(v_sigs_1567_, v_scope_1571_, v_cond_1898_);
if (lean_obj_tag(v___x_1901_) == 0)
{
lean_object* v_a_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1909_; 
lean_dec_ref(v_span_1900_);
lean_dec(v_body_1899_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v_a_1902_ = lean_ctor_get(v___x_1901_, 0);
v_isSharedCheck_1909_ = !lean_is_exclusive(v___x_1901_);
if (v_isSharedCheck_1909_ == 0)
{
v___x_1904_ = v___x_1901_;
v_isShared_1905_ = v_isSharedCheck_1909_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_a_1902_);
lean_dec(v___x_1901_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1909_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
lean_object* v___x_1907_; 
if (v_isShared_1905_ == 0)
{
v___x_1907_ = v___x_1904_;
goto v_reusejp_1906_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v_a_1902_);
v___x_1907_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1906_;
}
v_reusejp_1906_:
{
return v___x_1907_;
}
}
}
else
{
lean_object* v_a_1910_; lean_object* v_fst_1911_; lean_object* v_snd_1912_; uint8_t v___x_1913_; uint8_t v___x_1914_; uint8_t v___x_1915_; 
v_a_1910_ = lean_ctor_get(v___x_1901_, 0);
lean_inc(v_a_1910_);
lean_dec_ref_known(v___x_1901_, 1);
v_fst_1911_ = lean_ctor_get(v_a_1910_, 0);
lean_inc(v_fst_1911_);
v_snd_1912_ = lean_ctor_get(v_a_1910_, 1);
lean_inc(v_snd_1912_);
lean_dec(v_a_1910_);
v___x_1913_ = 2;
v___x_1914_ = lean_unbox(v_fst_1911_);
v___x_1915_ = lp_abraxas_Abraxas_instBEqTy_beq(v___x_1914_, v___x_1913_);
if (v___x_1915_ == 0)
{
lean_object* v___x_1916_; lean_object* v___x_1917_; uint8_t v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v_a_1923_; lean_object* v___x_1925_; uint8_t v_isShared_1926_; uint8_t v_isSharedCheck_1930_; 
lean_dec(v_snd_1912_);
lean_dec(v_body_1899_);
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1916_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_1917_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__19));
v___x_1918_ = lean_unbox(v_fst_1911_);
lean_dec(v_fst_1911_);
v___x_1919_ = lp_abraxas_Abraxas_Ty_rust(v___x_1918_);
v___x_1920_ = lean_string_append(v___x_1917_, v___x_1919_);
lean_dec_ref(v___x_1919_);
v___x_1921_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1922_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1900_, v___x_1916_, v___x_1920_, v___x_1921_);
v_a_1923_ = lean_ctor_get(v___x_1922_, 0);
v_isSharedCheck_1930_ = !lean_is_exclusive(v___x_1922_);
if (v_isSharedCheck_1930_ == 0)
{
v___x_1925_ = v___x_1922_;
v_isShared_1926_ = v_isSharedCheck_1930_;
goto v_resetjp_1924_;
}
else
{
lean_inc(v_a_1923_);
lean_dec(v___x_1922_);
v___x_1925_ = lean_box(0);
v_isShared_1926_ = v_isSharedCheck_1930_;
goto v_resetjp_1924_;
}
v_resetjp_1924_:
{
lean_object* v___x_1928_; 
if (v_isShared_1926_ == 0)
{
v___x_1928_ = v___x_1925_;
goto v_reusejp_1927_;
}
else
{
lean_object* v_reuseFailAlloc_1929_; 
v_reuseFailAlloc_1929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1929_, 0, v_a_1923_);
v___x_1928_ = v_reuseFailAlloc_1929_;
goto v_reusejp_1927_;
}
v_reusejp_1927_:
{
return v___x_1928_;
}
}
}
else
{
lean_dec(v_fst_1911_);
lean_dec_ref(v_span_1900_);
v___y_1704_ = v_snd_1912_;
v___y_1705_ = v_body_1899_;
goto v___jp_1703_;
}
}
}
case 7:
{
lean_object* v_span_1931_; uint8_t v___x_1932_; 
v_span_1931_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_span_1931_);
lean_dec_ref_known(v_head_1579_, 1);
v___x_1932_ = lean_nat_dec_eq(v_loopDepth_1570_, v_zero_1574_);
if (v___x_1932_ == 0)
{
lean_dec_ref(v_span_1931_);
goto v___jp_1587_;
}
else
{
lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v_a_1937_; lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1944_; 
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1933_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__20));
v___x_1934_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__21));
v___x_1935_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1936_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1931_, v___x_1933_, v___x_1934_, v___x_1935_);
v_a_1937_ = lean_ctor_get(v___x_1936_, 0);
v_isSharedCheck_1944_ = !lean_is_exclusive(v___x_1936_);
if (v_isSharedCheck_1944_ == 0)
{
v___x_1939_ = v___x_1936_;
v_isShared_1940_ = v_isSharedCheck_1944_;
goto v_resetjp_1938_;
}
else
{
lean_inc(v_a_1937_);
lean_dec(v___x_1936_);
v___x_1939_ = lean_box(0);
v_isShared_1940_ = v_isSharedCheck_1944_;
goto v_resetjp_1938_;
}
v_resetjp_1938_:
{
lean_object* v___x_1942_; 
if (v_isShared_1940_ == 0)
{
v___x_1942_ = v___x_1939_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v_a_1937_);
v___x_1942_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
return v___x_1942_;
}
}
}
}
default: 
{
lean_object* v_span_1945_; uint8_t v___x_1946_; 
v_span_1945_ = lean_ctor_get(v_head_1579_, 0);
lean_inc_ref(v_span_1945_);
lean_dec_ref_known(v_head_1579_, 1);
v___x_1946_ = lean_nat_dec_eq(v_loopDepth_1570_, v_zero_1574_);
if (v___x_1946_ == 0)
{
lean_dec_ref(v_span_1945_);
goto v___jp_1583_;
}
else
{
lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v_a_1951_; lean_object* v___x_1953_; uint8_t v_isShared_1954_; uint8_t v_isSharedCheck_1958_; 
lean_dec(v_n_1582_);
lean_dec(v_tail_1580_);
lean_dec(v_acc_1573_);
lean_dec(v_scope_1571_);
v___x_1947_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__20));
v___x_1948_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__22));
v___x_1949_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1950_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_1945_, v___x_1947_, v___x_1948_, v___x_1949_);
v_a_1951_ = lean_ctor_get(v___x_1950_, 0);
v_isSharedCheck_1958_ = !lean_is_exclusive(v___x_1950_);
if (v_isSharedCheck_1958_ == 0)
{
v___x_1953_ = v___x_1950_;
v_isShared_1954_ = v_isSharedCheck_1958_;
goto v_resetjp_1952_;
}
else
{
lean_inc(v_a_1951_);
lean_dec(v___x_1950_);
v___x_1953_ = lean_box(0);
v_isShared_1954_ = v_isSharedCheck_1958_;
goto v_resetjp_1952_;
}
v_resetjp_1952_:
{
lean_object* v___x_1956_; 
if (v_isShared_1954_ == 0)
{
v___x_1956_ = v___x_1953_;
goto v_reusejp_1955_;
}
else
{
lean_object* v_reuseFailAlloc_1957_; 
v_reuseFailAlloc_1957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1957_, 0, v_a_1951_);
v___x_1956_ = v_reuseFailAlloc_1957_;
goto v_reusejp_1955_;
}
v_reusejp_1955_:
{
return v___x_1956_;
}
}
}
}
}
}
v___jp_1959_:
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v_a_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_1972_; 
v___x_1961_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__20));
v___x_1962_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__23));
v___x_1963_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_1964_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v___y_1960_, v___x_1961_, v___x_1962_, v___x_1963_);
v_a_1965_ = lean_ctor_get(v___x_1964_, 0);
v_isSharedCheck_1972_ = !lean_is_exclusive(v___x_1964_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1967_ = v___x_1964_;
v_isShared_1968_ = v_isSharedCheck_1972_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_a_1965_);
lean_dec(v___x_1964_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_1972_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v___x_1970_; 
if (v_isShared_1968_ == 0)
{
v___x_1970_ = v___x_1967_;
goto v_reusejp_1969_;
}
else
{
lean_object* v_reuseFailAlloc_1971_; 
v_reuseFailAlloc_1971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1971_, 0, v_a_1965_);
v___x_1970_ = v_reuseFailAlloc_1971_;
goto v_reusejp_1969_;
}
v_reusejp_1969_:
{
return v___x_1970_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___boxed(lean_object* v_fuel_1993_, lean_object* v_sigs_1994_, lean_object* v_retTy_1995_, lean_object* v_mutNames_1996_, lean_object* v_loopDepth_1997_, lean_object* v_scope_1998_, lean_object* v_stmts_1999_, lean_object* v_acc_2000_){
_start:
{
uint8_t v_retTy_boxed_2001_; lean_object* v_res_2002_; 
v_retTy_boxed_2001_ = lean_unbox(v_retTy_1995_);
v_res_2002_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts(v_fuel_1993_, v_sigs_1994_, v_retTy_boxed_2001_, v_mutNames_1996_, v_loopDepth_1997_, v_scope_1998_, v_stmts_1999_, v_acc_2000_);
lean_dec(v_loopDepth_1997_);
lean_dec(v_mutNames_1996_);
lean_dec(v_sigs_1994_);
return v_res_2002_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkBlock(lean_object* v_sigs_2003_, uint8_t v_retTy_2004_, lean_object* v_mutNames_2005_, lean_object* v_scope_2006_, lean_object* v_stmts_2007_){
_start:
{
lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; 
v___x_2008_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_rawStmtsSize(v_stmts_2007_);
v___x_2009_ = lean_unsigned_to_nat(1u);
v___x_2010_ = lean_nat_add(v___x_2008_, v___x_2009_);
lean_dec(v___x_2008_);
v___x_2011_ = lean_unsigned_to_nat(0u);
v___x_2012_ = lean_box(0);
v___x_2013_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts(v___x_2010_, v_sigs_2003_, v_retTy_2004_, v_mutNames_2005_, v___x_2011_, v_scope_2006_, v_stmts_2007_, v___x_2012_);
return v___x_2013_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkBlock___boxed(lean_object* v_sigs_2014_, lean_object* v_retTy_2015_, lean_object* v_mutNames_2016_, lean_object* v_scope_2017_, lean_object* v_stmts_2018_){
_start:
{
uint8_t v_retTy_boxed_2019_; lean_object* v_res_2020_; 
v_retTy_boxed_2019_ = lean_unbox(v_retTy_2015_);
v_res_2020_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkBlock(v_sigs_2014_, v_retTy_boxed_2019_, v_mutNames_2016_, v_scope_2017_, v_stmts_2018_);
lean_dec(v_mutNames_2016_);
lean_dec(v_sigs_2014_);
return v_res_2020_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize(lean_object* v_s_2021_){
_start:
{
switch(lean_obj_tag(v_s_2021_))
{
case 5:
{
lean_object* v_thenBody_2022_; lean_object* v_elseBody_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; 
v_thenBody_2022_ = lean_ctor_get(v_s_2021_, 1);
v_elseBody_2023_ = lean_ctor_get(v_s_2021_, 2);
v___x_2024_ = lean_unsigned_to_nat(1u);
v___x_2025_ = lean_unsigned_to_nat(0u);
v___x_2026_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0(v___x_2025_, v_thenBody_2022_);
v___x_2027_ = lean_nat_add(v___x_2024_, v___x_2026_);
lean_dec(v___x_2026_);
v___x_2028_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0(v___x_2025_, v_elseBody_2023_);
v___x_2029_ = lean_nat_add(v___x_2027_, v___x_2028_);
lean_dec(v___x_2028_);
lean_dec(v___x_2027_);
return v___x_2029_;
}
case 6:
{
lean_object* v_body_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; 
v_body_2030_ = lean_ctor_get(v_s_2021_, 1);
v___x_2031_ = lean_unsigned_to_nat(1u);
v___x_2032_ = lean_unsigned_to_nat(0u);
v___x_2033_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0(v___x_2032_, v_body_2030_);
v___x_2034_ = lean_nat_add(v___x_2031_, v___x_2033_);
lean_dec(v___x_2033_);
return v___x_2034_;
}
default: 
{
lean_object* v___x_2035_; 
v___x_2035_ = lean_unsigned_to_nat(1u);
return v___x_2035_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0(lean_object* v_x_2036_, lean_object* v_x_2037_){
_start:
{
if (lean_obj_tag(v_x_2037_) == 0)
{
return v_x_2036_;
}
else
{
lean_object* v_head_2038_; lean_object* v_tail_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; 
v_head_2038_ = lean_ctor_get(v_x_2037_, 0);
v_tail_2039_ = lean_ctor_get(v_x_2037_, 1);
v___x_2040_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize(v_head_2038_);
v___x_2041_ = lean_nat_add(v_x_2036_, v___x_2040_);
lean_dec(v___x_2040_);
lean_dec(v_x_2036_);
v_x_2036_ = v___x_2041_;
v_x_2037_ = v_tail_2039_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0___boxed(lean_object* v_x_2043_, lean_object* v_x_2044_){
_start:
{
lean_object* v_res_2045_; 
v_res_2045_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0(v_x_2043_, v_x_2044_);
lean_dec(v_x_2044_);
return v_res_2045_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize___boxed(lean_object* v_s_2046_){
_start:
{
lean_object* v_res_2047_; 
v_res_2047_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize(v_s_2046_);
lean_dec(v_s_2046_);
return v_res_2047_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize_match__1_splitter___redArg(lean_object* v_s_2048_, lean_object* v_h__1_2049_, lean_object* v_h__2_2050_, lean_object* v_h__3_2051_){
_start:
{
switch(lean_obj_tag(v_s_2048_))
{
case 5:
{
lean_object* v_cond_2052_; lean_object* v_thenBody_2053_; lean_object* v_elseBody_2054_; lean_object* v___x_2055_; 
lean_dec(v_h__3_2051_);
lean_dec(v_h__2_2050_);
v_cond_2052_ = lean_ctor_get(v_s_2048_, 0);
lean_inc_ref(v_cond_2052_);
v_thenBody_2053_ = lean_ctor_get(v_s_2048_, 1);
lean_inc(v_thenBody_2053_);
v_elseBody_2054_ = lean_ctor_get(v_s_2048_, 2);
lean_inc(v_elseBody_2054_);
lean_dec_ref_known(v_s_2048_, 3);
v___x_2055_ = lean_apply_3(v_h__1_2049_, v_cond_2052_, v_thenBody_2053_, v_elseBody_2054_);
return v___x_2055_;
}
case 6:
{
lean_object* v_cond_2056_; lean_object* v_body_2057_; lean_object* v___x_2058_; 
lean_dec(v_h__3_2051_);
lean_dec(v_h__1_2049_);
v_cond_2056_ = lean_ctor_get(v_s_2048_, 0);
lean_inc_ref(v_cond_2056_);
v_body_2057_ = lean_ctor_get(v_s_2048_, 1);
lean_inc(v_body_2057_);
lean_dec_ref_known(v_s_2048_, 2);
v___x_2058_ = lean_apply_2(v_h__2_2050_, v_cond_2056_, v_body_2057_);
return v___x_2058_;
}
default: 
{
lean_object* v___x_2059_; 
lean_dec(v_h__2_2050_);
lean_dec(v_h__1_2049_);
v___x_2059_ = lean_apply_3(v_h__3_2051_, v_s_2048_, lean_box(0), lean_box(0));
return v___x_2059_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_stmtSize_match__1_splitter(lean_object* v_motive_2060_, lean_object* v_s_2061_, lean_object* v_h__1_2062_, lean_object* v_h__2_2063_, lean_object* v_h__3_2064_){
_start:
{
switch(lean_obj_tag(v_s_2061_))
{
case 5:
{
lean_object* v_cond_2065_; lean_object* v_thenBody_2066_; lean_object* v_elseBody_2067_; lean_object* v___x_2068_; 
lean_dec(v_h__3_2064_);
lean_dec(v_h__2_2063_);
v_cond_2065_ = lean_ctor_get(v_s_2061_, 0);
lean_inc_ref(v_cond_2065_);
v_thenBody_2066_ = lean_ctor_get(v_s_2061_, 1);
lean_inc(v_thenBody_2066_);
v_elseBody_2067_ = lean_ctor_get(v_s_2061_, 2);
lean_inc(v_elseBody_2067_);
lean_dec_ref_known(v_s_2061_, 3);
v___x_2068_ = lean_apply_3(v_h__1_2062_, v_cond_2065_, v_thenBody_2066_, v_elseBody_2067_);
return v___x_2068_;
}
case 6:
{
lean_object* v_cond_2069_; lean_object* v_body_2070_; lean_object* v___x_2071_; 
lean_dec(v_h__3_2064_);
lean_dec(v_h__1_2062_);
v_cond_2069_ = lean_ctor_get(v_s_2061_, 0);
lean_inc_ref(v_cond_2069_);
v_body_2070_ = lean_ctor_get(v_s_2061_, 1);
lean_inc(v_body_2070_);
lean_dec_ref_known(v_s_2061_, 2);
v___x_2071_ = lean_apply_2(v_h__2_2063_, v_cond_2069_, v_body_2070_);
return v___x_2071_;
}
default: 
{
lean_object* v___x_2072_; 
lean_dec(v_h__2_2063_);
lean_dec(v_h__1_2062_);
v___x_2072_ = lean_apply_3(v_h__3_2064_, v_s_2061_, lean_box(0), lean_box(0));
return v___x_2072_;
}
}
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go(lean_object* v_a_2073_, lean_object* v_a_2074_){
_start:
{
lean_object* v_zero_2075_; uint8_t v_isZero_2076_; 
v_zero_2075_ = lean_unsigned_to_nat(0u);
v_isZero_2076_ = lean_nat_dec_eq(v_a_2073_, v_zero_2075_);
if (v_isZero_2076_ == 1)
{
uint8_t v___x_2077_; 
lean_dec(v_a_2073_);
v___x_2077_ = 0;
return v___x_2077_;
}
else
{
if (lean_obj_tag(v_a_2074_) == 0)
{
lean_dec(v_a_2073_);
return v_isZero_2076_;
}
else
{
lean_object* v_head_2078_; lean_object* v_tail_2079_; lean_object* v_one_2080_; lean_object* v_n_2081_; 
v_head_2078_ = lean_ctor_get(v_a_2074_, 0);
v_tail_2079_ = lean_ctor_get(v_a_2074_, 1);
v_one_2080_ = lean_unsigned_to_nat(1u);
v_n_2081_ = lean_nat_sub(v_a_2073_, v_one_2080_);
lean_dec(v_a_2073_);
switch(lean_obj_tag(v_head_2078_))
{
case 4:
{
uint8_t v___x_2082_; 
lean_dec(v_n_2081_);
v___x_2082_ = 1;
return v___x_2082_;
}
case 5:
{
lean_object* v_thenBody_2083_; lean_object* v_elseBody_2084_; uint8_t v___x_2085_; 
v_thenBody_2083_ = lean_ctor_get(v_head_2078_, 1);
v_elseBody_2084_ = lean_ctor_get(v_head_2078_, 2);
v___x_2085_ = l_List_isEmpty___redArg(v_thenBody_2083_);
if (v___x_2085_ == 0)
{
uint8_t v___x_2086_; 
v___x_2086_ = l_List_isEmpty___redArg(v_elseBody_2084_);
if (v___x_2086_ == 0)
{
uint8_t v___x_2087_; 
lean_inc(v_n_2081_);
v___x_2087_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go(v_n_2081_, v_thenBody_2083_);
if (v___x_2087_ == 0)
{
v_a_2073_ = v_n_2081_;
v_a_2074_ = v_tail_2079_;
goto _start;
}
else
{
uint8_t v___x_2089_; 
lean_inc(v_n_2081_);
v___x_2089_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go(v_n_2081_, v_elseBody_2084_);
if (v___x_2089_ == 0)
{
v_a_2073_ = v_n_2081_;
v_a_2074_ = v_tail_2079_;
goto _start;
}
else
{
lean_dec(v_n_2081_);
return v___x_2089_;
}
}
}
else
{
v_a_2073_ = v_n_2081_;
v_a_2074_ = v_tail_2079_;
goto _start;
}
}
else
{
v_a_2073_ = v_n_2081_;
v_a_2074_ = v_tail_2079_;
goto _start;
}
}
default: 
{
v_a_2073_ = v_n_2081_;
v_a_2074_ = v_tail_2079_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go___boxed(lean_object* v_a_2094_, lean_object* v_a_2095_){
_start:
{
uint8_t v_res_2096_; lean_object* v_r_2097_; 
v_res_2096_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go(v_a_2094_, v_a_2095_);
lean_dec(v_a_2095_);
v_r_2097_ = lean_box(v_res_2096_);
return v_r_2097_;
}
}
LEAN_EXPORT uint8_t lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn(lean_object* v_stmts_2098_){
_start:
{
lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; uint8_t v___x_2103_; 
v___x_2099_ = lean_unsigned_to_nat(0u);
v___x_2100_ = lp_abraxas_List_foldl___at___00__private_Abraxas_Check_0__Abraxas_stmtSize_spec__0(v___x_2099_, v_stmts_2098_);
v___x_2101_ = lean_unsigned_to_nat(1u);
v___x_2102_ = lean_nat_add(v___x_2100_, v___x_2101_);
lean_dec(v___x_2100_);
v___x_2103_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn_go(v___x_2102_, v_stmts_2098_);
return v___x_2103_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn___boxed(lean_object* v_stmts_2104_){
_start:
{
uint8_t v_res_2105_; lean_object* v_r_2106_; 
v_res_2105_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn(v_stmts_2104_);
lean_dec(v_stmts_2104_);
v_r_2106_ = lean_box(v_res_2105_);
return v_r_2106_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__0(lean_object* v_a_2107_, lean_object* v_x_2108_){
_start:
{
if (lean_obj_tag(v_x_2108_) == 0)
{
uint8_t v___x_2109_; 
v___x_2109_ = 0;
return v___x_2109_;
}
else
{
lean_object* v_head_2110_; lean_object* v_tail_2111_; lean_object* v_fst_2112_; lean_object* v_name_2113_; uint8_t v___x_2114_; 
v_head_2110_ = lean_ctor_get(v_x_2108_, 0);
v_tail_2111_ = lean_ctor_get(v_x_2108_, 1);
v_fst_2112_ = lean_ctor_get(v_head_2110_, 0);
v_name_2113_ = lean_ctor_get(v_a_2107_, 0);
v___x_2114_ = lean_string_dec_eq(v_fst_2112_, v_name_2113_);
if (v___x_2114_ == 0)
{
v_x_2108_ = v_tail_2111_;
goto _start;
}
else
{
return v___x_2114_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__0___boxed(lean_object* v_a_2116_, lean_object* v_x_2117_){
_start:
{
uint8_t v_res_2118_; lean_object* v_r_2119_; 
v_res_2118_ = lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__0(v_a_2116_, v_x_2117_);
lean_dec(v_x_2117_);
lean_dec_ref(v_a_2116_);
v_r_2119_ = lean_box(v_res_2118_);
return v_r_2119_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg(lean_object* v_as_x27_2125_, lean_object* v_b_2126_){
_start:
{
if (lean_obj_tag(v_as_x27_2125_) == 0)
{
lean_object* v___x_2127_; 
v___x_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2127_, 0, v_b_2126_);
return v___x_2127_;
}
else
{
lean_object* v_head_2128_; lean_object* v_tail_2129_; lean_object* v_fst_2130_; lean_object* v_snd_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2194_; 
v_head_2128_ = lean_ctor_get(v_as_x27_2125_, 0);
v_tail_2129_ = lean_ctor_get(v_as_x27_2125_, 1);
v_fst_2130_ = lean_ctor_get(v_b_2126_, 0);
v_snd_2131_ = lean_ctor_get(v_b_2126_, 1);
v_isSharedCheck_2194_ = !lean_is_exclusive(v_b_2126_);
if (v_isSharedCheck_2194_ == 0)
{
v___x_2133_ = v_b_2126_;
v_isShared_2134_ = v_isSharedCheck_2194_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_snd_2131_);
lean_inc(v_fst_2130_);
lean_dec(v_b_2126_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2194_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v_params_2135_; uint8_t v___y_2137_; uint8_t v___x_2176_; 
v_params_2135_ = lean_box(0);
v___x_2176_ = lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__0(v_head_2128_, v_fst_2130_);
if (v___x_2176_ == 0)
{
goto v___jp_2155_;
}
else
{
lean_object* v_name_2177_; lean_object* v_span_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v_a_2186_; lean_object* v___x_2188_; uint8_t v_isShared_2189_; uint8_t v_isSharedCheck_2193_; 
lean_del_object(v___x_2133_);
lean_dec(v_snd_2131_);
lean_dec(v_fst_2130_);
v_name_2177_ = lean_ctor_get(v_head_2128_, 0);
v_span_2178_ = lean_ctor_get(v_head_2128_, 2);
v___x_2179_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7));
v___x_2180_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__4));
v___x_2181_ = lean_string_append(v___x_2180_, v_name_2177_);
v___x_2182_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_2183_ = lean_string_append(v___x_2181_, v___x_2182_);
v___x_2184_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
lean_inc_ref(v_span_2178_);
v___x_2185_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2178_, v___x_2179_, v___x_2183_, v___x_2184_);
v_a_2186_ = lean_ctor_get(v___x_2185_, 0);
v_isSharedCheck_2193_ = !lean_is_exclusive(v___x_2185_);
if (v_isSharedCheck_2193_ == 0)
{
v___x_2188_ = v___x_2185_;
v_isShared_2189_ = v_isSharedCheck_2193_;
goto v_resetjp_2187_;
}
else
{
lean_inc(v_a_2186_);
lean_dec(v___x_2185_);
v___x_2188_ = lean_box(0);
v_isShared_2189_ = v_isSharedCheck_2193_;
goto v_resetjp_2187_;
}
v_resetjp_2187_:
{
lean_object* v___x_2191_; 
if (v_isShared_2189_ == 0)
{
v___x_2191_ = v___x_2188_;
goto v_reusejp_2190_;
}
else
{
lean_object* v_reuseFailAlloc_2192_; 
v_reuseFailAlloc_2192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2192_, 0, v_a_2186_);
v___x_2191_ = v_reuseFailAlloc_2192_;
goto v_reusejp_2190_;
}
v_reusejp_2190_:
{
return v___x_2191_;
}
}
}
v___jp_2136_:
{
lean_object* v_name_2138_; lean_object* v___x_2139_; lean_object* v___x_2141_; 
v_name_2138_ = lean_ctor_get(v_head_2128_, 0);
v___x_2139_ = lean_box(v___y_2137_);
lean_inc_ref(v_name_2138_);
if (v_isShared_2134_ == 0)
{
lean_ctor_set(v___x_2133_, 1, v___x_2139_);
lean_ctor_set(v___x_2133_, 0, v_name_2138_);
v___x_2141_ = v___x_2133_;
goto v_reusejp_2140_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_name_2138_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v___x_2139_);
v___x_2141_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2140_;
}
v_reusejp_2140_:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; 
v___x_2142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
lean_ctor_set(v___x_2142_, 1, v_fst_2130_);
lean_inc_ref(v_name_2138_);
v___x_2143_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2143_, 0, v_name_2138_);
lean_ctor_set_uint8(v___x_2143_, sizeof(void*)*1, v___y_2137_);
v___x_2144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2144_, 0, v___x_2143_);
lean_ctor_set(v___x_2144_, 1, v_params_2135_);
v___x_2145_ = l_List_appendTR___redArg(v_snd_2131_, v___x_2144_);
v___x_2146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2142_);
lean_ctor_set(v___x_2146_, 1, v___x_2145_);
v_as_x27_2125_ = v_tail_2129_;
v_b_2126_ = v___x_2146_;
goto _start;
}
}
v___jp_2149_:
{
lean_object* v_tyName_2150_; lean_object* v___x_2151_; 
v_tyName_2150_ = lean_ctor_get(v_head_2128_, 1);
v___x_2151_ = lp_abraxas_Abraxas_Ty_fromName(v_tyName_2150_);
if (lean_obj_tag(v___x_2151_) == 0)
{
uint8_t v___x_2152_; 
v___x_2152_ = 4;
v___y_2137_ = v___x_2152_;
goto v___jp_2136_;
}
else
{
lean_object* v_val_2153_; uint8_t v___x_2154_; 
v_val_2153_ = lean_ctor_get(v___x_2151_, 0);
lean_inc(v_val_2153_);
lean_dec_ref_known(v___x_2151_, 1);
v___x_2154_ = lean_unbox(v_val_2153_);
lean_dec(v_val_2153_);
v___y_2137_ = v___x_2154_;
goto v___jp_2136_;
}
}
v___jp_2155_:
{
lean_object* v_name_2156_; lean_object* v_tyName_2157_; lean_object* v_span_2158_; lean_object* v___x_2159_; uint8_t v___x_2160_; 
v_name_2156_ = lean_ctor_get(v_head_2128_, 0);
v_tyName_2157_ = lean_ctor_get(v_head_2128_, 1);
v_span_2158_ = lean_ctor_get(v_head_2128_, 2);
v___x_2159_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__0));
v___x_2160_ = lean_string_dec_eq(v_tyName_2157_, v___x_2159_);
if (v___x_2160_ == 0)
{
goto v___jp_2149_;
}
else
{
lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v_a_2168_; lean_object* v___x_2170_; uint8_t v_isShared_2171_; uint8_t v_isSharedCheck_2175_; 
lean_del_object(v___x_2133_);
lean_dec(v_snd_2131_);
lean_dec(v_fst_2130_);
v___x_2161_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_2162_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__1));
v___x_2163_ = lean_string_append(v___x_2162_, v_name_2156_);
v___x_2164_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__2));
v___x_2165_ = lean_string_append(v___x_2163_, v___x_2164_);
v___x_2166_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__3));
lean_inc_ref(v_span_2158_);
v___x_2167_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2158_, v___x_2161_, v___x_2165_, v___x_2166_);
v_a_2168_ = lean_ctor_get(v___x_2167_, 0);
v_isSharedCheck_2175_ = !lean_is_exclusive(v___x_2167_);
if (v_isSharedCheck_2175_ == 0)
{
v___x_2170_ = v___x_2167_;
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
else
{
lean_inc(v_a_2168_);
lean_dec(v___x_2167_);
v___x_2170_ = lean_box(0);
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
v_resetjp_2169_:
{
lean_object* v___x_2173_; 
if (v_isShared_2171_ == 0)
{
v___x_2173_ = v___x_2170_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v_a_2168_);
v___x_2173_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
return v___x_2173_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___boxed(lean_object* v_as_x27_2195_, lean_object* v_b_2196_){
_start:
{
lean_object* v_res_2197_; 
v_res_2197_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg(v_as_x27_2195_, v_b_2196_);
lean_dec(v_as_x27_2195_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn(lean_object* v_sigs_2202_, lean_object* v_fn_2203_){
_start:
{
lean_object* v_name_2204_; uint8_t v_pub_2205_; lean_object* v_params_2206_; lean_object* v_retName_2207_; lean_object* v_stmts_2208_; lean_object* v_span_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; 
v_name_2204_ = lean_ctor_get(v_fn_2203_, 0);
lean_inc_ref(v_name_2204_);
v_pub_2205_ = lean_ctor_get_uint8(v_fn_2203_, sizeof(void*)*5);
v_params_2206_ = lean_ctor_get(v_fn_2203_, 1);
lean_inc(v_params_2206_);
v_retName_2207_ = lean_ctor_get(v_fn_2203_, 2);
lean_inc_ref(v_retName_2207_);
v_stmts_2208_ = lean_ctor_get(v_fn_2203_, 3);
lean_inc(v_stmts_2208_);
v_span_2209_ = lean_ctor_get(v_fn_2203_, 4);
lean_inc_ref(v_span_2209_);
lean_dec_ref(v_fn_2203_);
v___x_2210_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__0));
v___x_2211_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg(v_params_2206_, v___x_2210_);
lean_dec(v_params_2206_);
if (lean_obj_tag(v___x_2211_) == 0)
{
lean_object* v_a_2212_; lean_object* v___x_2214_; uint8_t v_isShared_2215_; uint8_t v_isSharedCheck_2219_; 
lean_dec_ref(v_span_2209_);
lean_dec(v_stmts_2208_);
lean_dec_ref(v_retName_2207_);
lean_dec_ref(v_name_2204_);
v_a_2212_ = lean_ctor_get(v___x_2211_, 0);
v_isSharedCheck_2219_ = !lean_is_exclusive(v___x_2211_);
if (v_isSharedCheck_2219_ == 0)
{
v___x_2214_ = v___x_2211_;
v_isShared_2215_ = v_isSharedCheck_2219_;
goto v_resetjp_2213_;
}
else
{
lean_inc(v_a_2212_);
lean_dec(v___x_2211_);
v___x_2214_ = lean_box(0);
v_isShared_2215_ = v_isSharedCheck_2219_;
goto v_resetjp_2213_;
}
v_resetjp_2213_:
{
lean_object* v___x_2217_; 
if (v_isShared_2215_ == 0)
{
v___x_2217_ = v___x_2214_;
goto v_reusejp_2216_;
}
else
{
lean_object* v_reuseFailAlloc_2218_; 
v_reuseFailAlloc_2218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2218_, 0, v_a_2212_);
v___x_2217_ = v_reuseFailAlloc_2218_;
goto v_reusejp_2216_;
}
v_reusejp_2216_:
{
return v___x_2217_;
}
}
}
else
{
lean_object* v_a_2220_; lean_object* v___x_2222_; uint8_t v_isShared_2223_; uint8_t v_isSharedCheck_2272_; 
v_a_2220_ = lean_ctor_get(v___x_2211_, 0);
v_isSharedCheck_2272_ = !lean_is_exclusive(v___x_2211_);
if (v_isSharedCheck_2272_ == 0)
{
v___x_2222_ = v___x_2211_;
v_isShared_2223_ = v_isSharedCheck_2272_;
goto v_resetjp_2221_;
}
else
{
lean_inc(v_a_2220_);
lean_dec(v___x_2211_);
v___x_2222_ = lean_box(0);
v_isShared_2223_ = v_isSharedCheck_2272_;
goto v_resetjp_2221_;
}
v_resetjp_2221_:
{
lean_object* v_fst_2224_; lean_object* v_snd_2225_; uint8_t v___y_2227_; lean_object* v___y_2228_; uint8_t v___y_2234_; lean_object* v___x_2268_; 
v_fst_2224_ = lean_ctor_get(v_a_2220_, 0);
lean_inc(v_fst_2224_);
v_snd_2225_ = lean_ctor_get(v_a_2220_, 1);
lean_inc(v_snd_2225_);
lean_dec(v_a_2220_);
v___x_2268_ = lp_abraxas_Abraxas_Ty_fromName(v_retName_2207_);
lean_dec_ref(v_retName_2207_);
if (lean_obj_tag(v___x_2268_) == 0)
{
uint8_t v___x_2269_; 
v___x_2269_ = 4;
v___y_2234_ = v___x_2269_;
goto v___jp_2233_;
}
else
{
lean_object* v_val_2270_; uint8_t v___x_2271_; 
v_val_2270_ = lean_ctor_get(v___x_2268_, 0);
lean_inc(v_val_2270_);
lean_dec_ref_known(v___x_2268_, 1);
v___x_2271_ = lean_unbox(v_val_2270_);
lean_dec(v_val_2270_);
v___y_2234_ = v___x_2271_;
goto v___jp_2233_;
}
v___jp_2226_:
{
lean_object* v___x_2229_; lean_object* v___x_2231_; 
v___x_2229_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_2229_, 0, v_name_2204_);
lean_ctor_set(v___x_2229_, 1, v_snd_2225_);
lean_ctor_set(v___x_2229_, 2, v___y_2228_);
lean_ctor_set_uint8(v___x_2229_, sizeof(void*)*3, v_pub_2205_);
lean_ctor_set_uint8(v___x_2229_, sizeof(void*)*3 + 1, v___y_2227_);
if (v_isShared_2223_ == 0)
{
lean_ctor_set(v___x_2222_, 0, v___x_2229_);
v___x_2231_ = v___x_2222_;
goto v_reusejp_2230_;
}
else
{
lean_object* v_reuseFailAlloc_2232_; 
v_reuseFailAlloc_2232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2232_, 0, v___x_2229_);
v___x_2231_ = v_reuseFailAlloc_2232_;
goto v_reusejp_2230_;
}
v_reusejp_2230_:
{
return v___x_2231_;
}
}
v___jp_2233_:
{
lean_object* v___x_2235_; lean_object* v___x_2236_; 
lean_inc(v_stmts_2208_);
v___x_2235_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_collectMutNames(v_stmts_2208_);
v___x_2236_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkBlock(v_sigs_2202_, v___y_2234_, v___x_2235_, v_fst_2224_, v_stmts_2208_);
lean_dec(v___x_2235_);
if (lean_obj_tag(v___x_2236_) == 0)
{
lean_object* v_a_2237_; lean_object* v___x_2239_; uint8_t v_isShared_2240_; uint8_t v_isSharedCheck_2244_; 
lean_dec(v_snd_2225_);
lean_del_object(v___x_2222_);
lean_dec_ref(v_span_2209_);
lean_dec_ref(v_name_2204_);
v_a_2237_ = lean_ctor_get(v___x_2236_, 0);
v_isSharedCheck_2244_ = !lean_is_exclusive(v___x_2236_);
if (v_isSharedCheck_2244_ == 0)
{
v___x_2239_ = v___x_2236_;
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
else
{
lean_inc(v_a_2237_);
lean_dec(v___x_2236_);
v___x_2239_ = lean_box(0);
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
v_resetjp_2238_:
{
lean_object* v___x_2242_; 
if (v_isShared_2240_ == 0)
{
v___x_2242_ = v___x_2239_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v_a_2237_);
v___x_2242_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
return v___x_2242_;
}
}
}
else
{
lean_object* v_a_2245_; uint8_t v___x_2246_; uint8_t v___x_2247_; 
v_a_2245_ = lean_ctor_get(v___x_2236_, 0);
lean_inc(v_a_2245_);
lean_dec_ref_known(v___x_2236_, 1);
v___x_2246_ = 4;
v___x_2247_ = lp_abraxas_Abraxas_instBEqTy_beq(v___y_2234_, v___x_2246_);
if (v___x_2247_ == 0)
{
uint8_t v___x_2248_; 
v___x_2248_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_guaranteedReturn(v_a_2245_);
if (v___x_2248_ == 0)
{
lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v_a_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2267_; 
lean_dec(v_a_2245_);
lean_dec(v_snd_2225_);
lean_del_object(v___x_2222_);
v___x_2249_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__14));
v___x_2250_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__11));
v___x_2251_ = lean_string_append(v___x_2250_, v_name_2204_);
lean_dec_ref(v_name_2204_);
v___x_2252_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__1));
v___x_2253_ = lean_string_append(v___x_2251_, v___x_2252_);
v___x_2254_ = lp_abraxas_Abraxas_Ty_rust(v___y_2234_);
v___x_2255_ = lean_string_append(v___x_2253_, v___x_2254_);
lean_dec_ref(v___x_2254_);
v___x_2256_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__2));
v___x_2257_ = lean_string_append(v___x_2255_, v___x_2256_);
v___x_2258_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_2259_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2209_, v___x_2249_, v___x_2257_, v___x_2258_);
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
v_reuseFailAlloc_2266_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_dec_ref(v_span_2209_);
v___y_2227_ = v___y_2234_;
v___y_2228_ = v_a_2245_;
goto v___jp_2226_;
}
}
else
{
lean_dec_ref(v_span_2209_);
v___y_2227_ = v___y_2234_;
v___y_2228_ = v_a_2245_;
goto v___jp_2226_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___boxed(lean_object* v_sigs_2273_, lean_object* v_fn_2274_){
_start:
{
lean_object* v_res_2275_; 
v_res_2275_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn(v_sigs_2273_, v_fn_2274_);
lean_dec(v_sigs_2273_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1(lean_object* v_as_2276_, lean_object* v_as_x27_2277_, lean_object* v_b_2278_, lean_object* v_a_2279_){
_start:
{
lean_object* v___x_2280_; 
v___x_2280_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg(v_as_x27_2277_, v_b_2278_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___boxed(lean_object* v_as_2281_, lean_object* v_as_x27_2282_, lean_object* v_b_2283_, lean_object* v_a_2284_){
_start:
{
lean_object* v_res_2285_; 
v_res_2285_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1(v_as_2281_, v_as_x27_2282_, v_b_2283_, v_a_2284_);
lean_dec(v_as_x27_2282_);
lean_dec(v_as_2281_);
return v_res_2285_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg(lean_object* v_as_x27_2287_, lean_object* v_b_2288_){
_start:
{
if (lean_obj_tag(v_as_x27_2287_) == 0)
{
lean_object* v___x_2289_; 
v___x_2289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2289_, 0, v_b_2288_);
return v___x_2289_;
}
else
{
lean_object* v_head_2290_; lean_object* v_tail_2291_; lean_object* v_fst_2292_; lean_object* v_snd_2293_; lean_object* v___x_2295_; uint8_t v_isShared_2296_; uint8_t v_isSharedCheck_2356_; 
v_head_2290_ = lean_ctor_get(v_as_x27_2287_, 0);
v_tail_2291_ = lean_ctor_get(v_as_x27_2287_, 1);
v_fst_2292_ = lean_ctor_get(v_b_2288_, 0);
v_snd_2293_ = lean_ctor_get(v_b_2288_, 1);
v_isSharedCheck_2356_ = !lean_is_exclusive(v_b_2288_);
if (v_isSharedCheck_2356_ == 0)
{
v___x_2295_ = v_b_2288_;
v_isShared_2296_ = v_isSharedCheck_2356_;
goto v_resetjp_2294_;
}
else
{
lean_inc(v_snd_2293_);
lean_inc(v_fst_2292_);
lean_dec(v_b_2288_);
v___x_2295_ = lean_box(0);
v_isShared_2296_ = v_isSharedCheck_2356_;
goto v_resetjp_2294_;
}
v_resetjp_2294_:
{
lean_object* v_params_2297_; uint8_t v___y_2299_; uint8_t v___x_2338_; 
v_params_2297_ = lean_box(0);
v___x_2338_ = lp_abraxas_List_any___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__0(v_head_2290_, v_fst_2292_);
if (v___x_2338_ == 0)
{
goto v___jp_2317_;
}
else
{
lean_object* v_name_2339_; lean_object* v_span_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v_a_2348_; lean_object* v___x_2350_; uint8_t v_isShared_2351_; uint8_t v_isSharedCheck_2355_; 
lean_del_object(v___x_2295_);
lean_dec(v_snd_2293_);
lean_dec(v_fst_2292_);
v_name_2339_ = lean_ctor_get(v_head_2290_, 0);
v_span_2340_ = lean_ctor_get(v_head_2290_, 2);
v___x_2341_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7));
v___x_2342_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__4));
v___x_2343_ = lean_string_append(v___x_2342_, v_name_2339_);
v___x_2344_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_2345_ = lean_string_append(v___x_2343_, v___x_2344_);
v___x_2346_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
lean_inc_ref(v_span_2340_);
v___x_2347_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2340_, v___x_2341_, v___x_2345_, v___x_2346_);
v_a_2348_ = lean_ctor_get(v___x_2347_, 0);
v_isSharedCheck_2355_ = !lean_is_exclusive(v___x_2347_);
if (v_isSharedCheck_2355_ == 0)
{
v___x_2350_ = v___x_2347_;
v_isShared_2351_ = v_isSharedCheck_2355_;
goto v_resetjp_2349_;
}
else
{
lean_inc(v_a_2348_);
lean_dec(v___x_2347_);
v___x_2350_ = lean_box(0);
v_isShared_2351_ = v_isSharedCheck_2355_;
goto v_resetjp_2349_;
}
v_resetjp_2349_:
{
lean_object* v___x_2353_; 
if (v_isShared_2351_ == 0)
{
v___x_2353_ = v___x_2350_;
goto v_reusejp_2352_;
}
else
{
lean_object* v_reuseFailAlloc_2354_; 
v_reuseFailAlloc_2354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2354_, 0, v_a_2348_);
v___x_2353_ = v_reuseFailAlloc_2354_;
goto v_reusejp_2352_;
}
v_reusejp_2352_:
{
return v___x_2353_;
}
}
}
v___jp_2298_:
{
lean_object* v_name_2300_; lean_object* v___x_2301_; lean_object* v___x_2303_; 
v_name_2300_ = lean_ctor_get(v_head_2290_, 0);
v___x_2301_ = lean_box(v___y_2299_);
lean_inc_ref(v_name_2300_);
if (v_isShared_2296_ == 0)
{
lean_ctor_set(v___x_2295_, 1, v___x_2301_);
lean_ctor_set(v___x_2295_, 0, v_name_2300_);
v___x_2303_ = v___x_2295_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2310_; 
v_reuseFailAlloc_2310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2310_, 0, v_name_2300_);
lean_ctor_set(v_reuseFailAlloc_2310_, 1, v___x_2301_);
v___x_2303_ = v_reuseFailAlloc_2310_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; 
v___x_2304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2304_, 0, v___x_2303_);
lean_ctor_set(v___x_2304_, 1, v_fst_2292_);
lean_inc_ref(v_name_2300_);
v___x_2305_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2305_, 0, v_name_2300_);
lean_ctor_set_uint8(v___x_2305_, sizeof(void*)*1, v___y_2299_);
v___x_2306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2306_, 0, v___x_2305_);
lean_ctor_set(v___x_2306_, 1, v_params_2297_);
v___x_2307_ = l_List_appendTR___redArg(v_snd_2293_, v___x_2306_);
v___x_2308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2308_, 0, v___x_2304_);
lean_ctor_set(v___x_2308_, 1, v___x_2307_);
v_as_x27_2287_ = v_tail_2291_;
v_b_2288_ = v___x_2308_;
goto _start;
}
}
v___jp_2311_:
{
lean_object* v_tyName_2312_; lean_object* v___x_2313_; 
v_tyName_2312_ = lean_ctor_get(v_head_2290_, 1);
v___x_2313_ = lp_abraxas_Abraxas_Ty_fromName(v_tyName_2312_);
if (lean_obj_tag(v___x_2313_) == 0)
{
uint8_t v___x_2314_; 
v___x_2314_ = 4;
v___y_2299_ = v___x_2314_;
goto v___jp_2298_;
}
else
{
lean_object* v_val_2315_; uint8_t v___x_2316_; 
v_val_2315_ = lean_ctor_get(v___x_2313_, 0);
lean_inc(v_val_2315_);
lean_dec_ref_known(v___x_2313_, 1);
v___x_2316_ = lean_unbox(v_val_2315_);
lean_dec(v_val_2315_);
v___y_2299_ = v___x_2316_;
goto v___jp_2298_;
}
}
v___jp_2317_:
{
lean_object* v_name_2318_; lean_object* v_tyName_2319_; lean_object* v_span_2320_; lean_object* v___x_2321_; uint8_t v___x_2322_; 
v_name_2318_ = lean_ctor_get(v_head_2290_, 0);
v_tyName_2319_ = lean_ctor_get(v_head_2290_, 1);
v_span_2320_ = lean_ctor_get(v_head_2290_, 2);
v___x_2321_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__0));
v___x_2322_ = lean_string_dec_eq(v_tyName_2319_, v___x_2321_);
if (v___x_2322_ == 0)
{
goto v___jp_2311_;
}
else
{
lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v_a_2330_; lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2337_; 
lean_del_object(v___x_2295_);
lean_dec(v_snd_2293_);
lean_dec(v_fst_2292_);
v___x_2323_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__0));
v___x_2324_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg___closed__0));
v___x_2325_ = lean_string_append(v___x_2324_, v_name_2318_);
v___x_2326_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__2));
v___x_2327_ = lean_string_append(v___x_2325_, v___x_2326_);
v___x_2328_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__3));
lean_inc_ref(v_span_2320_);
v___x_2329_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2320_, v___x_2323_, v___x_2327_, v___x_2328_);
v_a_2330_ = lean_ctor_get(v___x_2329_, 0);
v_isSharedCheck_2337_ = !lean_is_exclusive(v___x_2329_);
if (v_isSharedCheck_2337_ == 0)
{
v___x_2332_ = v___x_2329_;
v_isShared_2333_ = v_isSharedCheck_2337_;
goto v_resetjp_2331_;
}
else
{
lean_inc(v_a_2330_);
lean_dec(v___x_2329_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2337_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
lean_object* v___x_2335_; 
if (v_isShared_2333_ == 0)
{
v___x_2335_ = v___x_2332_;
goto v_reusejp_2334_;
}
else
{
lean_object* v_reuseFailAlloc_2336_; 
v_reuseFailAlloc_2336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2336_, 0, v_a_2330_);
v___x_2335_ = v_reuseFailAlloc_2336_;
goto v_reusejp_2334_;
}
v_reusejp_2334_:
{
return v___x_2335_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg___boxed(lean_object* v_as_x27_2357_, lean_object* v_b_2358_){
_start:
{
lean_object* v_res_2359_; 
v_res_2359_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg(v_as_x27_2357_, v_b_2358_);
lean_dec(v_as_x27_2357_);
return v_res_2359_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExtern(lean_object* v_seen_2361_, lean_object* v_e_2362_){
_start:
{
lean_object* v___y_2364_; lean_object* v___y_2365_; lean_object* v___y_2366_; lean_object* v___y_2367_; uint8_t v___y_2368_; lean_object* v_name_2372_; lean_object* v_symbol_2373_; lean_object* v_params_2374_; lean_object* v_retName_2375_; lean_object* v_span_2376_; uint8_t v___x_2402_; 
v_name_2372_ = lean_ctor_get(v_e_2362_, 0);
lean_inc_ref(v_name_2372_);
v_symbol_2373_ = lean_ctor_get(v_e_2362_, 1);
lean_inc_ref(v_symbol_2373_);
v_params_2374_ = lean_ctor_get(v_e_2362_, 2);
lean_inc(v_params_2374_);
v_retName_2375_ = lean_ctor_get(v_e_2362_, 3);
lean_inc_ref(v_retName_2375_);
v_span_2376_ = lean_ctor_get(v_e_2362_, 4);
lean_inc_ref(v_span_2376_);
lean_dec_ref(v_e_2362_);
v___x_2402_ = lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(v_name_2372_, v_seen_2361_);
if (v___x_2402_ == 0)
{
lean_dec_ref(v_span_2376_);
goto v___jp_2377_;
}
else
{
lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v_a_2410_; lean_object* v___x_2412_; uint8_t v_isShared_2413_; uint8_t v_isSharedCheck_2417_; 
lean_dec_ref(v_retName_2375_);
lean_dec(v_params_2374_);
lean_dec_ref(v_symbol_2373_);
lean_dec(v_seen_2361_);
v___x_2403_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7));
v___x_2404_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExtern___closed__0));
v___x_2405_ = lean_string_append(v___x_2404_, v_name_2372_);
lean_dec_ref(v_name_2372_);
v___x_2406_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_2407_ = lean_string_append(v___x_2405_, v___x_2406_);
v___x_2408_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_2409_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2376_, v___x_2403_, v___x_2407_, v___x_2408_);
v_a_2410_ = lean_ctor_get(v___x_2409_, 0);
v_isSharedCheck_2417_ = !lean_is_exclusive(v___x_2409_);
if (v_isSharedCheck_2417_ == 0)
{
v___x_2412_ = v___x_2409_;
v_isShared_2413_ = v_isSharedCheck_2417_;
goto v_resetjp_2411_;
}
else
{
lean_inc(v_a_2410_);
lean_dec(v___x_2409_);
v___x_2412_ = lean_box(0);
v_isShared_2413_ = v_isSharedCheck_2417_;
goto v_resetjp_2411_;
}
v_resetjp_2411_:
{
lean_object* v___x_2415_; 
if (v_isShared_2413_ == 0)
{
v___x_2415_ = v___x_2412_;
goto v_reusejp_2414_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v_a_2410_);
v___x_2415_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2414_;
}
v_reusejp_2414_:
{
return v___x_2415_;
}
}
}
v___jp_2363_:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; 
v___x_2369_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2369_, 0, v___y_2367_);
lean_ctor_set(v___x_2369_, 1, v___y_2365_);
lean_ctor_set(v___x_2369_, 2, v___y_2364_);
lean_ctor_set_uint8(v___x_2369_, sizeof(void*)*3, v___y_2368_);
v___x_2370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2370_, 0, v___y_2366_);
lean_ctor_set(v___x_2370_, 1, v___x_2369_);
v___x_2371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2371_, 0, v___x_2370_);
return v___x_2371_;
}
v___jp_2377_:
{
lean_object* v___x_2378_; lean_object* v___x_2379_; 
v___x_2378_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn___closed__0));
v___x_2379_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg(v_params_2374_, v___x_2378_);
lean_dec(v_params_2374_);
if (lean_obj_tag(v___x_2379_) == 0)
{
lean_object* v_a_2380_; lean_object* v___x_2382_; uint8_t v_isShared_2383_; uint8_t v_isSharedCheck_2387_; 
lean_dec_ref(v_retName_2375_);
lean_dec_ref(v_symbol_2373_);
lean_dec_ref(v_name_2372_);
lean_dec(v_seen_2361_);
v_a_2380_ = lean_ctor_get(v___x_2379_, 0);
v_isSharedCheck_2387_ = !lean_is_exclusive(v___x_2379_);
if (v_isSharedCheck_2387_ == 0)
{
v___x_2382_ = v___x_2379_;
v_isShared_2383_ = v_isSharedCheck_2387_;
goto v_resetjp_2381_;
}
else
{
lean_inc(v_a_2380_);
lean_dec(v___x_2379_);
v___x_2382_ = lean_box(0);
v_isShared_2383_ = v_isSharedCheck_2387_;
goto v_resetjp_2381_;
}
v_resetjp_2381_:
{
lean_object* v___x_2385_; 
if (v_isShared_2383_ == 0)
{
v___x_2385_ = v___x_2382_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v_a_2380_);
v___x_2385_ = v_reuseFailAlloc_2386_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
return v___x_2385_;
}
}
}
else
{
lean_object* v_a_2388_; lean_object* v_snd_2389_; lean_object* v___x_2391_; uint8_t v_isShared_2392_; uint8_t v_isSharedCheck_2400_; 
v_a_2388_ = lean_ctor_get(v___x_2379_, 0);
lean_inc(v_a_2388_);
lean_dec_ref_known(v___x_2379_, 1);
v_snd_2389_ = lean_ctor_get(v_a_2388_, 1);
v_isSharedCheck_2400_ = !lean_is_exclusive(v_a_2388_);
if (v_isSharedCheck_2400_ == 0)
{
lean_object* v_unused_2401_; 
v_unused_2401_ = lean_ctor_get(v_a_2388_, 0);
lean_dec(v_unused_2401_);
v___x_2391_ = v_a_2388_;
v_isShared_2392_ = v_isSharedCheck_2400_;
goto v_resetjp_2390_;
}
else
{
lean_inc(v_snd_2389_);
lean_dec(v_a_2388_);
v___x_2391_ = lean_box(0);
v_isShared_2392_ = v_isSharedCheck_2400_;
goto v_resetjp_2390_;
}
v_resetjp_2390_:
{
lean_object* v_seen_2394_; 
lean_inc_ref(v_name_2372_);
if (v_isShared_2392_ == 0)
{
lean_ctor_set_tag(v___x_2391_, 1);
lean_ctor_set(v___x_2391_, 1, v_seen_2361_);
lean_ctor_set(v___x_2391_, 0, v_name_2372_);
v_seen_2394_ = v___x_2391_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2399_; 
v_reuseFailAlloc_2399_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2399_, 0, v_name_2372_);
lean_ctor_set(v_reuseFailAlloc_2399_, 1, v_seen_2361_);
v_seen_2394_ = v_reuseFailAlloc_2399_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
lean_object* v___x_2395_; 
v___x_2395_ = lp_abraxas_Abraxas_Ty_fromName(v_retName_2375_);
lean_dec_ref(v_retName_2375_);
if (lean_obj_tag(v___x_2395_) == 0)
{
uint8_t v___x_2396_; 
v___x_2396_ = 4;
v___y_2364_ = v_snd_2389_;
v___y_2365_ = v_symbol_2373_;
v___y_2366_ = v_seen_2394_;
v___y_2367_ = v_name_2372_;
v___y_2368_ = v___x_2396_;
goto v___jp_2363_;
}
else
{
lean_object* v_val_2397_; uint8_t v___x_2398_; 
v_val_2397_ = lean_ctor_get(v___x_2395_, 0);
lean_inc(v_val_2397_);
lean_dec_ref_known(v___x_2395_, 1);
v___x_2398_ = lean_unbox(v_val_2397_);
lean_dec(v_val_2397_);
v___y_2364_ = v_snd_2389_;
v___y_2365_ = v_symbol_2373_;
v___y_2366_ = v_seen_2394_;
v___y_2367_ = v_name_2372_;
v___y_2368_ = v___x_2398_;
goto v___jp_2363_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0(lean_object* v_as_2418_, lean_object* v_as_x27_2419_, lean_object* v_b_2420_, lean_object* v_a_2421_){
_start:
{
lean_object* v___x_2422_; 
v___x_2422_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___redArg(v_as_x27_2419_, v_b_2420_);
return v___x_2422_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0___boxed(lean_object* v_as_2423_, lean_object* v_as_x27_2424_, lean_object* v_b_2425_, lean_object* v_a_2426_){
_start:
{
lean_object* v_res_2427_; 
v_res_2427_ = lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExtern_spec__0(v_as_2423_, v_as_x27_2424_, v_b_2425_, v_a_2426_);
lean_dec(v_as_x27_2424_);
lean_dec(v_as_2423_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___redArg(lean_object* v_as_x27_2428_, lean_object* v_b_2429_){
_start:
{
if (lean_obj_tag(v_as_x27_2428_) == 0)
{
lean_object* v___x_2430_; 
v___x_2430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2430_, 0, v_b_2429_);
return v___x_2430_;
}
else
{
lean_object* v_head_2431_; lean_object* v_tail_2432_; lean_object* v_fst_2433_; lean_object* v_snd_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2463_; 
v_head_2431_ = lean_ctor_get(v_as_x27_2428_, 0);
v_tail_2432_ = lean_ctor_get(v_as_x27_2428_, 1);
v_fst_2433_ = lean_ctor_get(v_b_2429_, 0);
v_snd_2434_ = lean_ctor_get(v_b_2429_, 1);
v_isSharedCheck_2463_ = !lean_is_exclusive(v_b_2429_);
if (v_isSharedCheck_2463_ == 0)
{
v___x_2436_ = v_b_2429_;
v_isShared_2437_ = v_isSharedCheck_2463_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_snd_2434_);
lean_inc(v_fst_2433_);
lean_dec(v_b_2429_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2463_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
lean_object* v___x_2438_; 
lean_inc(v_head_2431_);
v___x_2438_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExtern(v_fst_2433_, v_head_2431_);
if (lean_obj_tag(v___x_2438_) == 0)
{
lean_object* v_a_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2446_; 
lean_del_object(v___x_2436_);
lean_dec(v_snd_2434_);
v_a_2439_ = lean_ctor_get(v___x_2438_, 0);
v_isSharedCheck_2446_ = !lean_is_exclusive(v___x_2438_);
if (v_isSharedCheck_2446_ == 0)
{
v___x_2441_ = v___x_2438_;
v_isShared_2442_ = v_isSharedCheck_2446_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_a_2439_);
lean_dec(v___x_2438_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2446_;
goto v_resetjp_2440_;
}
v_resetjp_2440_:
{
lean_object* v___x_2444_; 
if (v_isShared_2442_ == 0)
{
v___x_2444_ = v___x_2441_;
goto v_reusejp_2443_;
}
else
{
lean_object* v_reuseFailAlloc_2445_; 
v_reuseFailAlloc_2445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2445_, 0, v_a_2439_);
v___x_2444_ = v_reuseFailAlloc_2445_;
goto v_reusejp_2443_;
}
v_reusejp_2443_:
{
return v___x_2444_;
}
}
}
else
{
lean_object* v_a_2447_; lean_object* v_fst_2448_; lean_object* v_snd_2449_; lean_object* v___x_2451_; uint8_t v_isShared_2452_; uint8_t v_isSharedCheck_2462_; 
v_a_2447_ = lean_ctor_get(v___x_2438_, 0);
lean_inc(v_a_2447_);
lean_dec_ref_known(v___x_2438_, 1);
v_fst_2448_ = lean_ctor_get(v_a_2447_, 0);
v_snd_2449_ = lean_ctor_get(v_a_2447_, 1);
v_isSharedCheck_2462_ = !lean_is_exclusive(v_a_2447_);
if (v_isSharedCheck_2462_ == 0)
{
v___x_2451_ = v_a_2447_;
v_isShared_2452_ = v_isSharedCheck_2462_;
goto v_resetjp_2450_;
}
else
{
lean_inc(v_snd_2449_);
lean_inc(v_fst_2448_);
lean_dec(v_a_2447_);
v___x_2451_ = lean_box(0);
v_isShared_2452_ = v_isSharedCheck_2462_;
goto v_resetjp_2450_;
}
v_resetjp_2450_:
{
lean_object* v___x_2453_; lean_object* v___x_2455_; 
v___x_2453_ = lean_box(0);
if (v_isShared_2437_ == 0)
{
lean_ctor_set_tag(v___x_2436_, 1);
lean_ctor_set(v___x_2436_, 1, v___x_2453_);
lean_ctor_set(v___x_2436_, 0, v_snd_2449_);
v___x_2455_ = v___x_2436_;
goto v_reusejp_2454_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v_snd_2449_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v___x_2453_);
v___x_2455_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2454_;
}
v_reusejp_2454_:
{
lean_object* v___x_2456_; lean_object* v___x_2458_; 
v___x_2456_ = l_List_appendTR___redArg(v_snd_2434_, v___x_2455_);
if (v_isShared_2452_ == 0)
{
lean_ctor_set(v___x_2451_, 1, v___x_2456_);
v___x_2458_ = v___x_2451_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v_fst_2448_);
lean_ctor_set(v_reuseFailAlloc_2460_, 1, v___x_2456_);
v___x_2458_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
v_as_x27_2428_ = v_tail_2432_;
v_b_2429_ = v___x_2458_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___redArg___boxed(lean_object* v_as_x27_2464_, lean_object* v_b_2465_){
_start:
{
lean_object* v_res_2466_; 
v_res_2466_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___redArg(v_as_x27_2464_, v_b_2465_);
lean_dec(v_as_x27_2464_);
return v_res_2466_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3(lean_object* v_x_2468_){
_start:
{
if (lean_obj_tag(v_x_2468_) == 0)
{
lean_object* v___x_2469_; 
v___x_2469_ = lean_box(0);
return v___x_2469_;
}
else
{
lean_object* v_head_2470_; lean_object* v_tail_2471_; lean_object* v_name_2472_; lean_object* v___x_2473_; uint8_t v___x_2474_; 
v_head_2470_ = lean_ctor_get(v_x_2468_, 0);
v_tail_2471_ = lean_ctor_get(v_x_2468_, 1);
v_name_2472_ = lean_ctor_get(v_head_2470_, 0);
v___x_2473_ = ((lean_object*)(lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3___closed__0));
v___x_2474_ = lean_string_dec_eq(v_name_2472_, v___x_2473_);
if (v___x_2474_ == 0)
{
v_x_2468_ = v_tail_2471_;
goto _start;
}
else
{
lean_object* v___x_2476_; 
lean_inc(v_head_2470_);
v___x_2476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2476_, 0, v_head_2470_);
return v___x_2476_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3___boxed(lean_object* v_x_2477_){
_start:
{
lean_object* v_res_2478_; 
v_res_2478_ = lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3(v_x_2477_);
lean_dec(v_x_2477_);
return v_res_2478_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00Abraxas_checkProgram_spec__2(lean_object* v___x_2479_, lean_object* v_x_2480_, lean_object* v_x_2481_){
_start:
{
if (lean_obj_tag(v_x_2480_) == 0)
{
lean_object* v___x_2482_; lean_object* v___x_2483_; 
v___x_2482_ = l_List_reverse___redArg(v_x_2481_);
v___x_2483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2483_, 0, v___x_2482_);
return v___x_2483_;
}
else
{
lean_object* v_head_2484_; lean_object* v_tail_2485_; lean_object* v___x_2487_; uint8_t v_isShared_2488_; uint8_t v_isSharedCheck_2503_; 
v_head_2484_ = lean_ctor_get(v_x_2480_, 0);
v_tail_2485_ = lean_ctor_get(v_x_2480_, 1);
v_isSharedCheck_2503_ = !lean_is_exclusive(v_x_2480_);
if (v_isSharedCheck_2503_ == 0)
{
v___x_2487_ = v_x_2480_;
v_isShared_2488_ = v_isSharedCheck_2503_;
goto v_resetjp_2486_;
}
else
{
lean_inc(v_tail_2485_);
lean_inc(v_head_2484_);
lean_dec(v_x_2480_);
v___x_2487_ = lean_box(0);
v_isShared_2488_ = v_isSharedCheck_2503_;
goto v_resetjp_2486_;
}
v_resetjp_2486_:
{
lean_object* v___x_2489_; 
v___x_2489_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_checkFn(v___x_2479_, v_head_2484_);
if (lean_obj_tag(v___x_2489_) == 0)
{
lean_object* v_a_2490_; lean_object* v___x_2492_; uint8_t v_isShared_2493_; uint8_t v_isSharedCheck_2497_; 
lean_del_object(v___x_2487_);
lean_dec(v_tail_2485_);
lean_dec(v_x_2481_);
v_a_2490_ = lean_ctor_get(v___x_2489_, 0);
v_isSharedCheck_2497_ = !lean_is_exclusive(v___x_2489_);
if (v_isSharedCheck_2497_ == 0)
{
v___x_2492_ = v___x_2489_;
v_isShared_2493_ = v_isSharedCheck_2497_;
goto v_resetjp_2491_;
}
else
{
lean_inc(v_a_2490_);
lean_dec(v___x_2489_);
v___x_2492_ = lean_box(0);
v_isShared_2493_ = v_isSharedCheck_2497_;
goto v_resetjp_2491_;
}
v_resetjp_2491_:
{
lean_object* v___x_2495_; 
if (v_isShared_2493_ == 0)
{
v___x_2495_ = v___x_2492_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2496_; 
v_reuseFailAlloc_2496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2496_, 0, v_a_2490_);
v___x_2495_ = v_reuseFailAlloc_2496_;
goto v_reusejp_2494_;
}
v_reusejp_2494_:
{
return v___x_2495_;
}
}
}
else
{
lean_object* v_a_2498_; lean_object* v___x_2500_; 
v_a_2498_ = lean_ctor_get(v___x_2489_, 0);
lean_inc(v_a_2498_);
lean_dec_ref_known(v___x_2489_, 1);
if (v_isShared_2488_ == 0)
{
lean_ctor_set(v___x_2487_, 1, v_x_2481_);
lean_ctor_set(v___x_2487_, 0, v_a_2498_);
v___x_2500_ = v___x_2487_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2502_; 
v_reuseFailAlloc_2502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2502_, 0, v_a_2498_);
lean_ctor_set(v_reuseFailAlloc_2502_, 1, v_x_2481_);
v___x_2500_ = v_reuseFailAlloc_2502_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
v_x_2480_ = v_tail_2485_;
v_x_2481_ = v___x_2500_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_mapM_loop___at___00Abraxas_checkProgram_spec__2___boxed(lean_object* v___x_2504_, lean_object* v_x_2505_, lean_object* v_x_2506_){
_start:
{
lean_object* v_res_2507_; 
v_res_2507_ = lp_abraxas_List_mapM_loop___at___00Abraxas_checkProgram_spec__2(v___x_2504_, v_x_2505_, v_x_2506_);
lean_dec(v___x_2504_);
return v_res_2507_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg(lean_object* v_as_x27_2509_, lean_object* v_b_2510_){
_start:
{
if (lean_obj_tag(v_as_x27_2509_) == 0)
{
lean_object* v___x_2511_; 
v___x_2511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2511_, 0, v_b_2510_);
return v___x_2511_;
}
else
{
lean_object* v_head_2512_; lean_object* v_tail_2513_; lean_object* v_name_2514_; lean_object* v_span_2515_; uint8_t v___x_2519_; 
v_head_2512_ = lean_ctor_get(v_as_x27_2509_, 0);
v_tail_2513_ = lean_ctor_get(v_as_x27_2509_, 1);
v_name_2514_ = lean_ctor_get(v_head_2512_, 0);
v_span_2515_ = lean_ctor_get(v_head_2512_, 4);
v___x_2519_ = lp_abraxas_List_elem___at___00Abraxas_isValidName_spec__1(v_name_2514_, v_b_2510_);
if (v___x_2519_ == 0)
{
goto v___jp_2516_;
}
else
{
lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v_a_2527_; lean_object* v___x_2529_; uint8_t v_isShared_2530_; uint8_t v_isSharedCheck_2534_; 
lean_dec(v_b_2510_);
v___x_2520_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__7));
v___x_2521_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg___closed__0));
v___x_2522_ = lean_string_append(v___x_2521_, v_name_2514_);
v___x_2523_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkExprFuel___closed__4));
v___x_2524_ = lean_string_append(v___x_2522_, v___x_2523_);
v___x_2525_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
lean_inc_ref(v_span_2515_);
v___x_2526_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2515_, v___x_2520_, v___x_2524_, v___x_2525_);
v_a_2527_ = lean_ctor_get(v___x_2526_, 0);
v_isSharedCheck_2534_ = !lean_is_exclusive(v___x_2526_);
if (v_isSharedCheck_2534_ == 0)
{
v___x_2529_ = v___x_2526_;
v_isShared_2530_ = v_isSharedCheck_2534_;
goto v_resetjp_2528_;
}
else
{
lean_inc(v_a_2527_);
lean_dec(v___x_2526_);
v___x_2529_ = lean_box(0);
v_isShared_2530_ = v_isSharedCheck_2534_;
goto v_resetjp_2528_;
}
v_resetjp_2528_:
{
lean_object* v___x_2532_; 
if (v_isShared_2530_ == 0)
{
v___x_2532_ = v___x_2529_;
goto v_reusejp_2531_;
}
else
{
lean_object* v_reuseFailAlloc_2533_; 
v_reuseFailAlloc_2533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2533_, 0, v_a_2527_);
v___x_2532_ = v_reuseFailAlloc_2533_;
goto v_reusejp_2531_;
}
v_reusejp_2531_:
{
return v___x_2532_;
}
}
}
v___jp_2516_:
{
lean_object* v___x_2517_; 
lean_inc_ref(v_name_2514_);
v___x_2517_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2517_, 0, v_name_2514_);
lean_ctor_set(v___x_2517_, 1, v_b_2510_);
v_as_x27_2509_ = v_tail_2513_;
v_b_2510_ = v___x_2517_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg___boxed(lean_object* v_as_x27_2535_, lean_object* v_b_2536_){
_start:
{
lean_object* v_res_2537_; 
v_res_2537_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg(v_as_x27_2535_, v_b_2536_);
lean_dec(v_as_x27_2535_);
return v_res_2537_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_checkProgram(lean_object* v_p_2542_){
_start:
{
lean_object* v_name_2543_; lean_object* v_fns_2544_; lean_object* v_externs_2545_; lean_object* v_span_2546_; lean_object* v_seen_2547_; lean_object* v___x_2548_; 
v_name_2543_ = lean_ctor_get(v_p_2542_, 0);
lean_inc_ref(v_name_2543_);
v_fns_2544_ = lean_ctor_get(v_p_2542_, 1);
lean_inc(v_fns_2544_);
v_externs_2545_ = lean_ctor_get(v_p_2542_, 2);
lean_inc(v_externs_2545_);
v_span_2546_ = lean_ctor_get(v_p_2542_, 3);
lean_inc_ref(v_span_2546_);
lean_dec_ref(v_p_2542_);
v_seen_2547_ = lean_box(0);
v___x_2548_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg(v_fns_2544_, v_seen_2547_);
if (lean_obj_tag(v___x_2548_) == 0)
{
lean_object* v_a_2549_; lean_object* v___x_2551_; uint8_t v_isShared_2552_; uint8_t v_isSharedCheck_2556_; 
lean_dec_ref(v_span_2546_);
lean_dec(v_externs_2545_);
lean_dec(v_fns_2544_);
lean_dec_ref(v_name_2543_);
v_a_2549_ = lean_ctor_get(v___x_2548_, 0);
v_isSharedCheck_2556_ = !lean_is_exclusive(v___x_2548_);
if (v_isSharedCheck_2556_ == 0)
{
v___x_2551_ = v___x_2548_;
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
else
{
lean_inc(v_a_2549_);
lean_dec(v___x_2548_);
v___x_2551_ = lean_box(0);
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
v_resetjp_2550_:
{
lean_object* v___x_2554_; 
if (v_isShared_2552_ == 0)
{
v___x_2554_ = v___x_2551_;
goto v_reusejp_2553_;
}
else
{
lean_object* v_reuseFailAlloc_2555_; 
v_reuseFailAlloc_2555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2555_, 0, v_a_2549_);
v___x_2554_ = v_reuseFailAlloc_2555_;
goto v_reusejp_2553_;
}
v_reusejp_2553_:
{
return v___x_2554_;
}
}
}
else
{
lean_object* v_a_2557_; lean_object* v___x_2590_; 
v_a_2557_ = lean_ctor_get(v___x_2548_, 0);
lean_inc(v_a_2557_);
lean_dec_ref_known(v___x_2548_, 1);
v___x_2590_ = lp_abraxas_List_find_x3f___at___00Abraxas_checkProgram_spec__3(v_fns_2544_);
if (lean_obj_tag(v___x_2590_) == 0)
{
lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v_a_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2602_; 
lean_dec(v_a_2557_);
lean_dec(v_externs_2545_);
lean_dec(v_fns_2544_);
lean_dec_ref(v_name_2543_);
v___x_2591_ = ((lean_object*)(lp_abraxas_Abraxas_checkProgram___closed__0));
v___x_2592_ = ((lean_object*)(lp_abraxas_Abraxas_checkProgram___closed__1));
v___x_2593_ = ((lean_object*)(lp_abraxas_Abraxas_checkProgram___closed__2));
v___x_2594_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2546_, v___x_2591_, v___x_2592_, v___x_2593_);
v_a_2595_ = lean_ctor_get(v___x_2594_, 0);
v_isSharedCheck_2602_ = !lean_is_exclusive(v___x_2594_);
if (v_isSharedCheck_2602_ == 0)
{
v___x_2597_ = v___x_2594_;
v_isShared_2598_ = v_isSharedCheck_2602_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_a_2595_);
lean_dec(v___x_2594_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2602_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
lean_object* v___x_2600_; 
if (v_isShared_2598_ == 0)
{
v___x_2600_ = v___x_2597_;
goto v_reusejp_2599_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v_a_2595_);
v___x_2600_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2599_;
}
v_reusejp_2599_:
{
return v___x_2600_;
}
}
}
else
{
lean_object* v_val_2603_; lean_object* v_params_2604_; lean_object* v_retName_2605_; lean_object* v_span_2606_; uint8_t v___x_2620_; 
lean_dec_ref(v_span_2546_);
v_val_2603_ = lean_ctor_get(v___x_2590_, 0);
lean_inc(v_val_2603_);
lean_dec_ref_known(v___x_2590_, 1);
v_params_2604_ = lean_ctor_get(v_val_2603_, 1);
lean_inc(v_params_2604_);
v_retName_2605_ = lean_ctor_get(v_val_2603_, 2);
lean_inc_ref(v_retName_2605_);
v_span_2606_ = lean_ctor_get(v_val_2603_, 4);
lean_inc_ref(v_span_2606_);
lean_dec(v_val_2603_);
v___x_2620_ = l_List_isEmpty___redArg(v_params_2604_);
lean_dec(v_params_2604_);
if (v___x_2620_ == 0)
{
lean_dec_ref(v_retName_2605_);
lean_dec(v_a_2557_);
lean_dec(v_externs_2545_);
lean_dec(v_fns_2544_);
lean_dec_ref(v_name_2543_);
goto v___jp_2607_;
}
else
{
lean_object* v___x_2621_; uint8_t v___x_2622_; 
v___x_2621_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkFn_spec__1___redArg___closed__0));
v___x_2622_ = lean_string_dec_eq(v_retName_2605_, v___x_2621_);
lean_dec_ref(v_retName_2605_);
if (v___x_2622_ == 0)
{
lean_dec(v_a_2557_);
lean_dec(v_externs_2545_);
lean_dec(v_fns_2544_);
lean_dec_ref(v_name_2543_);
goto v___jp_2607_;
}
else
{
lean_dec_ref(v_span_2606_);
goto v___jp_2558_;
}
}
v___jp_2607_:
{
lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v_a_2612_; lean_object* v___x_2614_; uint8_t v_isShared_2615_; uint8_t v_isSharedCheck_2619_; 
v___x_2608_ = ((lean_object*)(lp_abraxas___private_Abraxas_Check_0__Abraxas_checkStmts___closed__14));
v___x_2609_ = ((lean_object*)(lp_abraxas_Abraxas_checkProgram___closed__3));
v___x_2610_ = ((lean_object*)(lp_abraxas_List_forIn_x27_loop___at___00__private_Abraxas_Check_0__Abraxas_checkExprFuel_spec__0___redArg___closed__4));
v___x_2611_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_err___redArg(v_span_2606_, v___x_2608_, v___x_2609_, v___x_2610_);
v_a_2612_ = lean_ctor_get(v___x_2611_, 0);
v_isSharedCheck_2619_ = !lean_is_exclusive(v___x_2611_);
if (v_isSharedCheck_2619_ == 0)
{
v___x_2614_ = v___x_2611_;
v_isShared_2615_ = v_isSharedCheck_2619_;
goto v_resetjp_2613_;
}
else
{
lean_inc(v_a_2612_);
lean_dec(v___x_2611_);
v___x_2614_ = lean_box(0);
v_isShared_2615_ = v_isSharedCheck_2619_;
goto v_resetjp_2613_;
}
v_resetjp_2613_:
{
lean_object* v___x_2617_; 
if (v_isShared_2615_ == 0)
{
v___x_2617_ = v___x_2614_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2618_; 
v_reuseFailAlloc_2618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2618_, 0, v_a_2612_);
v___x_2617_ = v_reuseFailAlloc_2618_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
return v___x_2617_;
}
}
}
}
v___jp_2558_:
{
lean_object* v___x_2559_; lean_object* v___x_2560_; 
v___x_2559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2559_, 0, v_a_2557_);
lean_ctor_set(v___x_2559_, 1, v_seen_2547_);
v___x_2560_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___redArg(v_externs_2545_, v___x_2559_);
if (lean_obj_tag(v___x_2560_) == 0)
{
lean_object* v_a_2561_; lean_object* v___x_2563_; uint8_t v_isShared_2564_; uint8_t v_isSharedCheck_2568_; 
lean_dec(v_externs_2545_);
lean_dec(v_fns_2544_);
lean_dec_ref(v_name_2543_);
v_a_2561_ = lean_ctor_get(v___x_2560_, 0);
v_isSharedCheck_2568_ = !lean_is_exclusive(v___x_2560_);
if (v_isSharedCheck_2568_ == 0)
{
v___x_2563_ = v___x_2560_;
v_isShared_2564_ = v_isSharedCheck_2568_;
goto v_resetjp_2562_;
}
else
{
lean_inc(v_a_2561_);
lean_dec(v___x_2560_);
v___x_2563_ = lean_box(0);
v_isShared_2564_ = v_isSharedCheck_2568_;
goto v_resetjp_2562_;
}
v_resetjp_2562_:
{
lean_object* v___x_2566_; 
if (v_isShared_2564_ == 0)
{
v___x_2566_ = v___x_2563_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v_a_2561_);
v___x_2566_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2565_;
}
v_reusejp_2565_:
{
return v___x_2566_;
}
}
}
else
{
lean_object* v_a_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; 
v_a_2569_ = lean_ctor_get(v___x_2560_, 0);
lean_inc(v_a_2569_);
lean_dec_ref_known(v___x_2560_, 1);
lean_inc(v_fns_2544_);
v___x_2570_ = lp_abraxas___private_Abraxas_Check_0__Abraxas_sigsOf(v_fns_2544_, v_externs_2545_);
v___x_2571_ = lp_abraxas_List_mapM_loop___at___00Abraxas_checkProgram_spec__2(v___x_2570_, v_fns_2544_, v_seen_2547_);
lean_dec(v___x_2570_);
if (lean_obj_tag(v___x_2571_) == 0)
{
lean_object* v_a_2572_; lean_object* v___x_2574_; uint8_t v_isShared_2575_; uint8_t v_isSharedCheck_2579_; 
lean_dec(v_a_2569_);
lean_dec_ref(v_name_2543_);
v_a_2572_ = lean_ctor_get(v___x_2571_, 0);
v_isSharedCheck_2579_ = !lean_is_exclusive(v___x_2571_);
if (v_isSharedCheck_2579_ == 0)
{
v___x_2574_ = v___x_2571_;
v_isShared_2575_ = v_isSharedCheck_2579_;
goto v_resetjp_2573_;
}
else
{
lean_inc(v_a_2572_);
lean_dec(v___x_2571_);
v___x_2574_ = lean_box(0);
v_isShared_2575_ = v_isSharedCheck_2579_;
goto v_resetjp_2573_;
}
v_resetjp_2573_:
{
lean_object* v___x_2577_; 
if (v_isShared_2575_ == 0)
{
v___x_2577_ = v___x_2574_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v_a_2572_);
v___x_2577_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2576_;
}
v_reusejp_2576_:
{
return v___x_2577_;
}
}
}
else
{
lean_object* v_a_2580_; lean_object* v___x_2582_; uint8_t v_isShared_2583_; uint8_t v_isSharedCheck_2589_; 
v_a_2580_ = lean_ctor_get(v___x_2571_, 0);
v_isSharedCheck_2589_ = !lean_is_exclusive(v___x_2571_);
if (v_isSharedCheck_2589_ == 0)
{
v___x_2582_ = v___x_2571_;
v_isShared_2583_ = v_isSharedCheck_2589_;
goto v_resetjp_2581_;
}
else
{
lean_inc(v_a_2580_);
lean_dec(v___x_2571_);
v___x_2582_ = lean_box(0);
v_isShared_2583_ = v_isSharedCheck_2589_;
goto v_resetjp_2581_;
}
v_resetjp_2581_:
{
lean_object* v_snd_2584_; lean_object* v___x_2585_; lean_object* v___x_2587_; 
v_snd_2584_ = lean_ctor_get(v_a_2569_, 1);
lean_inc(v_snd_2584_);
lean_dec(v_a_2569_);
v___x_2585_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2585_, 0, v_name_2543_);
lean_ctor_set(v___x_2585_, 1, v_a_2580_);
lean_ctor_set(v___x_2585_, 2, v_snd_2584_);
if (v_isShared_2583_ == 0)
{
lean_ctor_set(v___x_2582_, 0, v___x_2585_);
v___x_2587_ = v___x_2582_;
goto v_reusejp_2586_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v___x_2585_);
v___x_2587_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2586_;
}
v_reusejp_2586_:
{
return v___x_2587_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0(lean_object* v_as_2623_, lean_object* v_as_x27_2624_, lean_object* v_b_2625_, lean_object* v_a_2626_){
_start:
{
lean_object* v___x_2627_; 
v___x_2627_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___redArg(v_as_x27_2624_, v_b_2625_);
return v___x_2627_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0___boxed(lean_object* v_as_2628_, lean_object* v_as_x27_2629_, lean_object* v_b_2630_, lean_object* v_a_2631_){
_start:
{
lean_object* v_res_2632_; 
v_res_2632_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__0(v_as_2628_, v_as_x27_2629_, v_b_2630_, v_a_2631_);
lean_dec(v_as_x27_2629_);
lean_dec(v_as_2628_);
return v_res_2632_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1(lean_object* v_as_2633_, lean_object* v_as_x27_2634_, lean_object* v_b_2635_, lean_object* v_a_2636_){
_start:
{
lean_object* v___x_2637_; 
v___x_2637_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___redArg(v_as_x27_2634_, v_b_2635_);
return v___x_2637_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1___boxed(lean_object* v_as_2638_, lean_object* v_as_x27_2639_, lean_object* v_b_2640_, lean_object* v_a_2641_){
_start:
{
lean_object* v_res_2642_; 
v_res_2642_ = lp_abraxas_List_forIn_x27_loop___at___00Abraxas_checkProgram_spec__1(v_as_2638_, v_as_x27_2639_, v_b_2640_, v_a_2641_);
lean_dec(v_as_x27_2639_);
lean_dec(v_as_2638_);
return v_res_2642_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_abraxas_Abraxas_Parse(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_abraxas_Abraxas_Check(uint8_t builtin) {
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
lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min = _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min();
lean_mark_persistent(lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Min);
lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max = _init_lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max();
lean_mark_persistent(lp_abraxas___private_Abraxas_Check_0__Abraxas_i32Max);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
