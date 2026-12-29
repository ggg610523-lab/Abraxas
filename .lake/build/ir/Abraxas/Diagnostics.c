// Lean compiler output
// Module: Abraxas.Diagnostics
// Imports: public import Init public meta import Init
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_toListImpl(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "line"};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__3_value),((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__6_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7;
static const lean_string_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__8_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__8_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__9_value;
static const lean_string_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "col"};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__10_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__10_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__11 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__11_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__12;
static const lean_string_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__13_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__14;
static lean_once_cell_t lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__16 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__16_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__13_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__17 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__17_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprPos_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprPos_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprPos_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprPos___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprPos___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprPos = (const lean_object*)&lp_abraxas_Abraxas_instReprPos___closed__0_value;
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqPos_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqPos_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instBEqPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instBEqPos_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instBEqPos___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instBEqPos___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instBEqPos = (const lean_object*)&lp_abraxas_Abraxas_instBEqPos___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "start"};
static const lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__2_value),((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__3_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__4;
static const lean_string_object lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "stop"};
static const lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__5_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__5_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__6_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSpan_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSpan_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprSpan___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprSpan_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprSpan___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprSpan = (const lean_object*)&lp_abraxas_Abraxas_instReprSpan___closed__0_value;
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqSpan_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqSpan_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instBEqSpan___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instBEqSpan_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instBEqSpan___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instBEqSpan___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instBEqSpan = (const lean_object*)&lp_abraxas_Abraxas_instBEqSpan___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_instReprSeverity_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Abraxas.Severity.error"};
static const lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprSeverity_repr___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSeverity_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSeverity_repr___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprSeverity_repr___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_instReprSeverity_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Abraxas.Severity.warning"};
static const lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprSeverity_repr___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprSeverity_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprSeverity_repr___closed__2_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprSeverity_repr___closed__3_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprSeverity_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___closed__4;
static lean_once_cell_t lp_abraxas_Abraxas_instReprSeverity_repr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___closed__5;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSeverity_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprSeverity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprSeverity_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprSeverity___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprSeverity___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprSeverity = (const lean_object*)&lp_abraxas_Abraxas_instReprSeverity___closed__0_value;
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqSeverity_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqSeverity_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instBEqSeverity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instBEqSeverity_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instBEqSeverity___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instBEqSeverity___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instBEqSeverity = (const lean_object*)&lp_abraxas_Abraxas_instBEqSeverity___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "code"};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__0_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__2_value),((lean_object*)&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "severity"};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__4_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__4_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__5_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__6;
static const lean_string_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "span"};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__7_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__7_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__8_value;
static const lean_string_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "message"};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__9 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__9_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__9_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__10 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__10_value;
static lean_once_cell_t lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__11;
static const lean_string_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hint"};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__12 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__12_value;
static const lean_ctor_object lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__12_value)}};
static const lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__13 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__13_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprDiag_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprDiag_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_abraxas_Abraxas_instReprDiag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_abraxas_Abraxas_instReprDiag_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_abraxas_Abraxas_instReprDiag___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instReprDiag = (const lean_object*)&lp_abraxas_Abraxas_instReprDiag___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_instInhabitedDiag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_abraxas_Abraxas_instInhabitedDiag___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__0_value;
static const lean_ctor_object lp_abraxas_Abraxas_instInhabitedDiag___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_abraxas_Abraxas_instInhabitedDiag___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__1_value;
static const lean_ctor_object lp_abraxas_Abraxas_instInhabitedDiag___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__1_value),((lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__1_value)}};
static const lean_object* lp_abraxas_Abraxas_instInhabitedDiag___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__2_value;
static const lean_ctor_object lp_abraxas_Abraxas_instInhabitedDiag___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__0_value),((lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__2_value),((lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__0_value),((lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_abraxas_Abraxas_instInhabitedDiag___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__3_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_instInhabitedDiag = (const lean_object*)&lp_abraxas_Abraxas_instInhabitedDiag___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0001"};
static const lean_object* lp_abraxas_Abraxas_Code_badSyntax___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badSyntax___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badSyntax = (const lean_object*)&lp_abraxas_Abraxas_Code_badSyntax___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_unknownTag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0002"};
static const lean_object* lp_abraxas_Abraxas_Code_unknownTag___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_unknownTag___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_unknownTag = (const lean_object*)&lp_abraxas_Abraxas_Code_unknownTag___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_unknownAttr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0003"};
static const lean_object* lp_abraxas_Abraxas_Code_unknownAttr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_unknownAttr___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_unknownAttr = (const lean_object*)&lp_abraxas_Abraxas_Code_unknownAttr___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badAttr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0004"};
static const lean_object* lp_abraxas_Abraxas_Code_badAttr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badAttr___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badAttr = (const lean_object*)&lp_abraxas_Abraxas_Code_badAttr___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0005"};
static const lean_object* lp_abraxas_Abraxas_Code_badShape___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badShape___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badShape = (const lean_object*)&lp_abraxas_Abraxas_Code_badShape___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badLiteral___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0006"};
static const lean_object* lp_abraxas_Abraxas_Code_badLiteral___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badLiteral___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badLiteral = (const lean_object*)&lp_abraxas_Abraxas_Code_badLiteral___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_duplicateName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0007"};
static const lean_object* lp_abraxas_Abraxas_Code_duplicateName___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_duplicateName___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_duplicateName = (const lean_object*)&lp_abraxas_Abraxas_Code_duplicateName___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_unresolvedVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0008"};
static const lean_object* lp_abraxas_Abraxas_Code_unresolvedVar___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_unresolvedVar___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_unresolvedVar = (const lean_object*)&lp_abraxas_Abraxas_Code_unresolvedVar___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_missingMain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0009"};
static const lean_object* lp_abraxas_Abraxas_Code_missingMain___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_missingMain___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_missingMain = (const lean_object*)&lp_abraxas_Abraxas_Code_missingMain___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0010"};
static const lean_object* lp_abraxas_Abraxas_Code_badName___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badName___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badName = (const lean_object*)&lp_abraxas_Abraxas_Code_badName___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_duplicateAttr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0011"};
static const lean_object* lp_abraxas_Abraxas_Code_duplicateAttr___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_duplicateAttr___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_duplicateAttr = (const lean_object*)&lp_abraxas_Abraxas_Code_duplicateAttr___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0012"};
static const lean_object* lp_abraxas_Abraxas_Code_badText___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badText___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badText = (const lean_object*)&lp_abraxas_Abraxas_Code_badText___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0013"};
static const lean_object* lp_abraxas_Abraxas_Code_badType___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badType___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badType = (const lean_object*)&lp_abraxas_Abraxas_Code_badType___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_arity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0014"};
static const lean_object* lp_abraxas_Abraxas_Code_arity___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_arity___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_arity = (const lean_object*)&lp_abraxas_Abraxas_Code_arity___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_returnFlow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0015"};
static const lean_object* lp_abraxas_Abraxas_Code_returnFlow___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_returnFlow___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_returnFlow = (const lean_object*)&lp_abraxas_Abraxas_Code_returnFlow___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_controlFlow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0016"};
static const lean_object* lp_abraxas_Abraxas_Code_controlFlow___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_controlFlow___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_controlFlow = (const lean_object*)&lp_abraxas_Abraxas_Code_controlFlow___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_divideByZero___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0017"};
static const lean_object* lp_abraxas_Abraxas_Code_divideByZero___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_divideByZero___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_divideByZero = (const lean_object*)&lp_abraxas_Abraxas_Code_divideByZero___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_badEscape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0018"};
static const lean_object* lp_abraxas_Abraxas_Code_badEscape___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_badEscape___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_badEscape = (const lean_object*)&lp_abraxas_Abraxas_Code_badEscape___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_unknownFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0019"};
static const lean_object* lp_abraxas_Abraxas_Code_unknownFn___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_unknownFn___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_unknownFn = (const lean_object*)&lp_abraxas_Abraxas_Code_unknownFn___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_internal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0020"};
static const lean_object* lp_abraxas_Abraxas_Code_internal___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_internal___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_internal = (const lean_object*)&lp_abraxas_Abraxas_Code_internal___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_Code_overflow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "ABX0021"};
static const lean_object* lp_abraxas_Abraxas_Code_overflow___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_Code_overflow___closed__0_value;
LEAN_EXPORT const lean_object* lp_abraxas_Abraxas_Code_overflow = (const lean_object*)&lp_abraxas_Abraxas_Code_overflow___closed__0_value;
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl(lean_object*, uint32_t);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter___redArg(uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter(lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_spanAt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_spanAt___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText_go(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText___boxed(lean_object*, lean_object*);
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__0 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__0_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__1 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__1_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__2 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__2_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "]: "};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__3 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__3_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " | "};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__4 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__4_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__5 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__5_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "\n  hint: "};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__6 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__6_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__7 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__7_value;
static const lean_string_object lp_abraxas_Abraxas_renderDiag___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "warning"};
static const lean_object* lp_abraxas_Abraxas_renderDiag___closed__8 = (const lean_object*)&lp_abraxas_Abraxas_renderDiag___closed__8_value;
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_renderDiag(lean_object*, lean_object*, lean_object*);
static lean_object* _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = lean_unsigned_to_nat(8u);
v___x_15_ = lean_nat_to_int(v___x_14_);
return v___x_15_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = lean_unsigned_to_nat(7u);
v___x_23_ = lean_nat_to_int(v___x_22_);
return v___x_23_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_25_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__0));
v___x_26_ = lean_string_length(v___x_25_);
return v___x_26_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__14, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__14_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__14);
v___x_28_ = lean_nat_to_int(v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprPos_repr___redArg(lean_object* v_x_33_){
_start:
{
lean_object* v_line_34_; lean_object* v_col_35_; lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_70_; 
v_line_34_ = lean_ctor_get(v_x_33_, 0);
v_col_35_ = lean_ctor_get(v_x_33_, 1);
v_isSharedCheck_70_ = !lean_is_exclusive(v_x_33_);
if (v_isSharedCheck_70_ == 0)
{
v___x_37_ = v_x_33_;
v_isShared_38_ = v_isSharedCheck_70_;
goto v_resetjp_36_;
}
else
{
lean_inc(v_col_35_);
lean_inc(v_line_34_);
lean_dec(v_x_33_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_70_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_45_; 
v___x_39_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5));
v___x_40_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__6));
v___x_41_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7);
v___x_42_ = l_Nat_reprFast(v_line_34_);
v___x_43_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
if (v_isShared_38_ == 0)
{
lean_ctor_set_tag(v___x_37_, 4);
lean_ctor_set(v___x_37_, 1, v___x_43_);
lean_ctor_set(v___x_37_, 0, v___x_41_);
v___x_45_ = v___x_37_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_69_; 
v_reuseFailAlloc_69_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_69_, 0, v___x_41_);
lean_ctor_set(v_reuseFailAlloc_69_, 1, v___x_43_);
v___x_45_ = v_reuseFailAlloc_69_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
uint8_t v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_46_ = 0;
v___x_47_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_47_, 0, v___x_45_);
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*1, v___x_46_);
v___x_48_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_48_, 0, v___x_40_);
lean_ctor_set(v___x_48_, 1, v___x_47_);
v___x_49_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__9));
v___x_50_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_48_);
lean_ctor_set(v___x_50_, 1, v___x_49_);
v___x_51_ = lean_box(1);
v___x_52_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_52_, 0, v___x_50_);
lean_ctor_set(v___x_52_, 1, v___x_51_);
v___x_53_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__11));
v___x_54_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_54_, 0, v___x_52_);
lean_ctor_set(v___x_54_, 1, v___x_53_);
v___x_55_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_55_, 0, v___x_54_);
lean_ctor_set(v___x_55_, 1, v___x_39_);
v___x_56_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__12, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__12_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__12);
v___x_57_ = l_Nat_reprFast(v_col_35_);
v___x_58_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_58_, 0, v___x_57_);
v___x_59_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_56_);
lean_ctor_set(v___x_59_, 1, v___x_58_);
v___x_60_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_60_, 0, v___x_59_);
lean_ctor_set_uint8(v___x_60_, sizeof(void*)*1, v___x_46_);
v___x_61_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_55_);
lean_ctor_set(v___x_61_, 1, v___x_60_);
v___x_62_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15);
v___x_63_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__16));
v___x_64_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_61_);
v___x_65_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__17));
v___x_66_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_64_);
lean_ctor_set(v___x_66_, 1, v___x_65_);
v___x_67_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_62_);
lean_ctor_set(v___x_67_, 1, v___x_66_);
v___x_68_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_68_, 0, v___x_67_);
lean_ctor_set_uint8(v___x_68_, sizeof(void*)*1, v___x_46_);
return v___x_68_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprPos_repr(lean_object* v_x_71_, lean_object* v_prec_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = lp_abraxas_Abraxas_instReprPos_repr___redArg(v_x_71_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprPos_repr___boxed(lean_object* v_x_74_, lean_object* v_prec_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = lp_abraxas_Abraxas_instReprPos_repr(v_x_74_, v_prec_75_);
lean_dec(v_prec_75_);
return v_res_76_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqPos_beq(lean_object* v_x_79_, lean_object* v_x_80_){
_start:
{
lean_object* v_line_81_; lean_object* v_col_82_; lean_object* v_line_83_; lean_object* v_col_84_; uint8_t v___x_85_; 
v_line_81_ = lean_ctor_get(v_x_79_, 0);
v_col_82_ = lean_ctor_get(v_x_79_, 1);
v_line_83_ = lean_ctor_get(v_x_80_, 0);
v_col_84_ = lean_ctor_get(v_x_80_, 1);
v___x_85_ = lean_nat_dec_eq(v_line_81_, v_line_83_);
if (v___x_85_ == 0)
{
return v___x_85_;
}
else
{
uint8_t v___x_86_; 
v___x_86_ = lean_nat_dec_eq(v_col_82_, v_col_84_);
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqPos_beq___boxed(lean_object* v_x_87_, lean_object* v_x_88_){
_start:
{
uint8_t v_res_89_; lean_object* v_r_90_; 
v_res_89_ = lp_abraxas_Abraxas_instBEqPos_beq(v_x_87_, v_x_88_);
lean_dec_ref(v_x_88_);
lean_dec_ref(v_x_87_);
v_r_90_ = lean_box(v_res_89_);
return v_r_90_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_102_ = lean_unsigned_to_nat(9u);
v___x_103_ = lean_nat_to_int(v___x_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSpan_repr___redArg(lean_object* v_x_107_){
_start:
{
lean_object* v_start_108_; lean_object* v_stop_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_142_; 
v_start_108_ = lean_ctor_get(v_x_107_, 0);
v_stop_109_ = lean_ctor_get(v_x_107_, 1);
v_isSharedCheck_142_ = !lean_is_exclusive(v_x_107_);
if (v_isSharedCheck_142_ == 0)
{
v___x_111_ = v_x_107_;
v_isShared_112_ = v_isSharedCheck_142_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_stop_109_);
lean_inc(v_start_108_);
lean_dec(v_x_107_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_142_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_118_; 
v___x_113_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5));
v___x_114_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__3));
v___x_115_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__4, &lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__4_once, _init_lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__4);
v___x_116_ = lp_abraxas_Abraxas_instReprPos_repr___redArg(v_start_108_);
if (v_isShared_112_ == 0)
{
lean_ctor_set_tag(v___x_111_, 4);
lean_ctor_set(v___x_111_, 1, v___x_116_);
lean_ctor_set(v___x_111_, 0, v___x_115_);
v___x_118_ = v___x_111_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v___x_115_);
lean_ctor_set(v_reuseFailAlloc_141_, 1, v___x_116_);
v___x_118_ = v_reuseFailAlloc_141_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
v___x_119_ = 0;
v___x_120_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_120_, 0, v___x_118_);
lean_ctor_set_uint8(v___x_120_, sizeof(void*)*1, v___x_119_);
v___x_121_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_121_, 0, v___x_114_);
lean_ctor_set(v___x_121_, 1, v___x_120_);
v___x_122_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__9));
v___x_123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_123_, 0, v___x_121_);
lean_ctor_set(v___x_123_, 1, v___x_122_);
v___x_124_ = lean_box(1);
v___x_125_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_123_);
lean_ctor_set(v___x_125_, 1, v___x_124_);
v___x_126_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSpan_repr___redArg___closed__6));
v___x_127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_125_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v___x_113_);
v___x_129_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7);
v___x_130_ = lp_abraxas_Abraxas_instReprPos_repr___redArg(v_stop_109_);
v___x_131_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
v___x_132_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_132_, 0, v___x_131_);
lean_ctor_set_uint8(v___x_132_, sizeof(void*)*1, v___x_119_);
v___x_133_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_133_, 0, v___x_128_);
lean_ctor_set(v___x_133_, 1, v___x_132_);
v___x_134_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15);
v___x_135_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__16));
v___x_136_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_135_);
lean_ctor_set(v___x_136_, 1, v___x_133_);
v___x_137_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__17));
v___x_138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_136_);
lean_ctor_set(v___x_138_, 1, v___x_137_);
v___x_139_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_139_, 0, v___x_134_);
lean_ctor_set(v___x_139_, 1, v___x_138_);
v___x_140_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_140_, 0, v___x_139_);
lean_ctor_set_uint8(v___x_140_, sizeof(void*)*1, v___x_119_);
return v___x_140_;
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSpan_repr(lean_object* v_x_143_, lean_object* v_prec_144_){
_start:
{
lean_object* v___x_145_; 
v___x_145_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_x_143_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSpan_repr___boxed(lean_object* v_x_146_, lean_object* v_prec_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = lp_abraxas_Abraxas_instReprSpan_repr(v_x_146_, v_prec_147_);
lean_dec(v_prec_147_);
return v_res_148_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqSpan_beq(lean_object* v_x_151_, lean_object* v_x_152_){
_start:
{
lean_object* v_start_153_; lean_object* v_stop_154_; lean_object* v_start_155_; lean_object* v_stop_156_; uint8_t v___x_157_; 
v_start_153_ = lean_ctor_get(v_x_151_, 0);
v_stop_154_ = lean_ctor_get(v_x_151_, 1);
v_start_155_ = lean_ctor_get(v_x_152_, 0);
v_stop_156_ = lean_ctor_get(v_x_152_, 1);
v___x_157_ = lp_abraxas_Abraxas_instBEqPos_beq(v_start_153_, v_start_155_);
if (v___x_157_ == 0)
{
return v___x_157_;
}
else
{
uint8_t v___x_158_; 
v___x_158_ = lp_abraxas_Abraxas_instBEqPos_beq(v_stop_154_, v_stop_156_);
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqSpan_beq___boxed(lean_object* v_x_159_, lean_object* v_x_160_){
_start:
{
uint8_t v_res_161_; lean_object* v_r_162_; 
v_res_161_ = lp_abraxas_Abraxas_instBEqSpan_beq(v_x_159_, v_x_160_);
lean_dec_ref(v_x_160_);
lean_dec_ref(v_x_159_);
v_r_162_ = lean_box(v_res_161_);
return v_r_162_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorIdx___impl(uint8_t v_x_165_){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_166_ = lean_box(v_x_165_);
v___x_167_ = lean_obj_tag_nat(v___x_166_);
lean_dec(v___x_166_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorIdx___impl___boxed(lean_object* v_x_168_){
_start:
{
uint8_t v_x_4__boxed_169_; lean_object* v_res_170_; 
v_x_4__boxed_169_ = lean_unbox(v_x_168_);
v_res_170_ = lp_abraxas_Abraxas_Severity_ctorIdx___impl(v_x_4__boxed_169_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim___redArg(lean_object* v_k_171_){
_start:
{
lean_inc(v_k_171_);
return v_k_171_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim___redArg___boxed(lean_object* v_k_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = lp_abraxas_Abraxas_Severity_ctorElim___redArg(v_k_172_);
lean_dec(v_k_172_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim(lean_object* v_motive_174_, lean_object* v_ctorIdx_175_, uint8_t v_t_176_, lean_object* v_h_177_, lean_object* v_k_178_){
_start:
{
lean_inc(v_k_178_);
return v_k_178_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_ctorElim___boxed(lean_object* v_motive_179_, lean_object* v_ctorIdx_180_, lean_object* v_t_181_, lean_object* v_h_182_, lean_object* v_k_183_){
_start:
{
uint8_t v_t_boxed_184_; lean_object* v_res_185_; 
v_t_boxed_184_ = lean_unbox(v_t_181_);
v_res_185_ = lp_abraxas_Abraxas_Severity_ctorElim(v_motive_179_, v_ctorIdx_180_, v_t_boxed_184_, v_h_182_, v_k_183_);
lean_dec(v_k_183_);
lean_dec(v_ctorIdx_180_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim___redArg(lean_object* v_error_186_){
_start:
{
lean_inc(v_error_186_);
return v_error_186_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim___redArg___boxed(lean_object* v_error_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = lp_abraxas_Abraxas_Severity_error_elim___redArg(v_error_187_);
lean_dec(v_error_187_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim(lean_object* v_motive_189_, uint8_t v_t_190_, lean_object* v_h_191_, lean_object* v_error_192_){
_start:
{
lean_inc(v_error_192_);
return v_error_192_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_error_elim___boxed(lean_object* v_motive_193_, lean_object* v_t_194_, lean_object* v_h_195_, lean_object* v_error_196_){
_start:
{
uint8_t v_t_boxed_197_; lean_object* v_res_198_; 
v_t_boxed_197_ = lean_unbox(v_t_194_);
v_res_198_ = lp_abraxas_Abraxas_Severity_error_elim(v_motive_193_, v_t_boxed_197_, v_h_195_, v_error_196_);
lean_dec(v_error_196_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim___redArg(lean_object* v_warning_199_){
_start:
{
lean_inc(v_warning_199_);
return v_warning_199_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim___redArg___boxed(lean_object* v_warning_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = lp_abraxas_Abraxas_Severity_warning_elim___redArg(v_warning_200_);
lean_dec(v_warning_200_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim(lean_object* v_motive_202_, uint8_t v_t_203_, lean_object* v_h_204_, lean_object* v_warning_205_){
_start:
{
lean_inc(v_warning_205_);
return v_warning_205_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_Severity_warning_elim___boxed(lean_object* v_motive_206_, lean_object* v_t_207_, lean_object* v_h_208_, lean_object* v_warning_209_){
_start:
{
uint8_t v_t_boxed_210_; lean_object* v_res_211_; 
v_t_boxed_210_ = lean_unbox(v_t_207_);
v_res_211_ = lp_abraxas_Abraxas_Severity_warning_elim(v_motive_206_, v_t_boxed_210_, v_h_208_, v_warning_209_);
lean_dec(v_warning_209_);
return v_res_211_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprSeverity_repr___closed__4(void){
_start:
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_unsigned_to_nat(2u);
v___x_219_ = lean_nat_to_int(v___x_218_);
return v___x_219_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprSeverity_repr___closed__5(void){
_start:
{
lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_220_ = lean_unsigned_to_nat(1u);
v___x_221_ = lean_nat_to_int(v___x_220_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSeverity_repr(uint8_t v_x_222_, lean_object* v_prec_223_){
_start:
{
lean_object* v___y_225_; lean_object* v___y_232_; 
if (v_x_222_ == 0)
{
lean_object* v___x_238_; uint8_t v___x_239_; 
v___x_238_ = lean_unsigned_to_nat(1024u);
v___x_239_ = lean_nat_dec_le(v___x_238_, v_prec_223_);
if (v___x_239_ == 0)
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSeverity_repr___closed__4, &lp_abraxas_Abraxas_instReprSeverity_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprSeverity_repr___closed__4);
v___y_225_ = v___x_240_;
goto v___jp_224_;
}
else
{
lean_object* v___x_241_; 
v___x_241_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSeverity_repr___closed__5, &lp_abraxas_Abraxas_instReprSeverity_repr___closed__5_once, _init_lp_abraxas_Abraxas_instReprSeverity_repr___closed__5);
v___y_225_ = v___x_241_;
goto v___jp_224_;
}
}
else
{
lean_object* v___x_242_; uint8_t v___x_243_; 
v___x_242_ = lean_unsigned_to_nat(1024u);
v___x_243_ = lean_nat_dec_le(v___x_242_, v_prec_223_);
if (v___x_243_ == 0)
{
lean_object* v___x_244_; 
v___x_244_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSeverity_repr___closed__4, &lp_abraxas_Abraxas_instReprSeverity_repr___closed__4_once, _init_lp_abraxas_Abraxas_instReprSeverity_repr___closed__4);
v___y_232_ = v___x_244_;
goto v___jp_231_;
}
else
{
lean_object* v___x_245_; 
v___x_245_ = lean_obj_once(&lp_abraxas_Abraxas_instReprSeverity_repr___closed__5, &lp_abraxas_Abraxas_instReprSeverity_repr___closed__5_once, _init_lp_abraxas_Abraxas_instReprSeverity_repr___closed__5);
v___y_232_ = v___x_245_;
goto v___jp_231_;
}
}
v___jp_224_:
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_226_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSeverity_repr___closed__1));
lean_inc(v___y_225_);
v___x_227_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_227_, 0, v___y_225_);
lean_ctor_set(v___x_227_, 1, v___x_226_);
v___x_228_ = 0;
v___x_229_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_229_, 0, v___x_227_);
lean_ctor_set_uint8(v___x_229_, sizeof(void*)*1, v___x_228_);
v___x_230_ = l_Repr_addAppParen(v___x_229_, v_prec_223_);
return v___x_230_;
}
v___jp_231_:
{
lean_object* v___x_233_; lean_object* v___x_234_; uint8_t v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_233_ = ((lean_object*)(lp_abraxas_Abraxas_instReprSeverity_repr___closed__3));
lean_inc(v___y_232_);
v___x_234_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_234_, 0, v___y_232_);
lean_ctor_set(v___x_234_, 1, v___x_233_);
v___x_235_ = 0;
v___x_236_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_236_, 0, v___x_234_);
lean_ctor_set_uint8(v___x_236_, sizeof(void*)*1, v___x_235_);
v___x_237_ = l_Repr_addAppParen(v___x_236_, v_prec_223_);
return v___x_237_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprSeverity_repr___boxed(lean_object* v_x_246_, lean_object* v_prec_247_){
_start:
{
uint8_t v_x_117__boxed_248_; lean_object* v_res_249_; 
v_x_117__boxed_248_ = lean_unbox(v_x_246_);
v_res_249_ = lp_abraxas_Abraxas_instReprSeverity_repr(v_x_117__boxed_248_, v_prec_247_);
lean_dec(v_prec_247_);
return v_res_249_;
}
}
LEAN_EXPORT uint8_t lp_abraxas_Abraxas_instBEqSeverity_beq(uint8_t v_x_252_, uint8_t v_y_253_){
_start:
{
lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; uint8_t v___x_258_; 
v___x_254_ = lean_box(v_x_252_);
v___x_255_ = lean_obj_tag_nat(v___x_254_);
lean_dec(v___x_254_);
v___x_256_ = lean_box(v_y_253_);
v___x_257_ = lean_obj_tag_nat(v___x_256_);
lean_dec(v___x_256_);
v___x_258_ = lean_nat_dec_eq(v___x_255_, v___x_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instBEqSeverity_beq___boxed(lean_object* v_x_259_, lean_object* v_y_260_){
_start:
{
uint8_t v_x_24__boxed_261_; uint8_t v_y_25__boxed_262_; uint8_t v_res_263_; lean_object* v_r_264_; 
v_x_24__boxed_261_ = lean_unbox(v_x_259_);
v_y_25__boxed_262_ = lean_unbox(v_y_260_);
v_res_263_ = lp_abraxas_Abraxas_instBEqSeverity_beq(v_x_24__boxed_261_, v_y_25__boxed_262_);
v_r_264_ = lean_box(v_res_263_);
return v_r_264_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_279_ = lean_unsigned_to_nat(12u);
v___x_280_ = lean_nat_to_int(v___x_279_);
return v___x_280_;
}
}
static lean_object* _init_lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = lean_unsigned_to_nat(11u);
v___x_288_ = lean_nat_to_int(v___x_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprDiag_repr___redArg(lean_object* v_x_292_){
_start:
{
lean_object* v_code_293_; uint8_t v_severity_294_; lean_object* v_span_295_; lean_object* v_message_296_; lean_object* v_hint_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; uint8_t v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_code_293_ = lean_ctor_get(v_x_292_, 0);
lean_inc_ref(v_code_293_);
v_severity_294_ = lean_ctor_get_uint8(v_x_292_, sizeof(void*)*4);
v_span_295_ = lean_ctor_get(v_x_292_, 1);
lean_inc_ref(v_span_295_);
v_message_296_ = lean_ctor_get(v_x_292_, 2);
lean_inc_ref(v_message_296_);
v_hint_297_ = lean_ctor_get(v_x_292_, 3);
lean_inc_ref(v_hint_297_);
lean_dec_ref(v_x_292_);
v___x_298_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__5));
v___x_299_ = ((lean_object*)(lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__3));
v___x_300_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__7);
v___x_301_ = l_String_quote(v_code_293_);
v___x_302_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
v___x_303_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_300_);
lean_ctor_set(v___x_303_, 1, v___x_302_);
v___x_304_ = 0;
v___x_305_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_305_, 0, v___x_303_);
lean_ctor_set_uint8(v___x_305_, sizeof(void*)*1, v___x_304_);
v___x_306_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_306_, 0, v___x_299_);
lean_ctor_set(v___x_306_, 1, v___x_305_);
v___x_307_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__9));
v___x_308_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_308_, 0, v___x_306_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
v___x_309_ = lean_box(1);
v___x_310_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_308_);
lean_ctor_set(v___x_310_, 1, v___x_309_);
v___x_311_ = ((lean_object*)(lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__5));
v___x_312_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_310_);
lean_ctor_set(v___x_312_, 1, v___x_311_);
v___x_313_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_313_, 0, v___x_312_);
lean_ctor_set(v___x_313_, 1, v___x_298_);
v___x_314_ = lean_obj_once(&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__6, &lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__6_once, _init_lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__6);
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_316_ = lp_abraxas_Abraxas_instReprSeverity_repr(v_severity_294_, v___x_315_);
v___x_317_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_317_, 0, v___x_314_);
lean_ctor_set(v___x_317_, 1, v___x_316_);
v___x_318_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_318_, 0, v___x_317_);
lean_ctor_set_uint8(v___x_318_, sizeof(void*)*1, v___x_304_);
v___x_319_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_319_, 0, v___x_313_);
lean_ctor_set(v___x_319_, 1, v___x_318_);
v___x_320_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_319_);
lean_ctor_set(v___x_320_, 1, v___x_307_);
v___x_321_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_321_, 0, v___x_320_);
lean_ctor_set(v___x_321_, 1, v___x_309_);
v___x_322_ = ((lean_object*)(lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__8));
v___x_323_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_321_);
lean_ctor_set(v___x_323_, 1, v___x_322_);
v___x_324_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_324_, 0, v___x_323_);
lean_ctor_set(v___x_324_, 1, v___x_298_);
v___x_325_ = lp_abraxas_Abraxas_instReprSpan_repr___redArg(v_span_295_);
v___x_326_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_326_, 0, v___x_300_);
lean_ctor_set(v___x_326_, 1, v___x_325_);
v___x_327_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_327_, 0, v___x_326_);
lean_ctor_set_uint8(v___x_327_, sizeof(void*)*1, v___x_304_);
v___x_328_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_328_, 0, v___x_324_);
lean_ctor_set(v___x_328_, 1, v___x_327_);
v___x_329_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_328_);
lean_ctor_set(v___x_329_, 1, v___x_307_);
v___x_330_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_330_, 0, v___x_329_);
lean_ctor_set(v___x_330_, 1, v___x_309_);
v___x_331_ = ((lean_object*)(lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__10));
v___x_332_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_332_, 0, v___x_330_);
lean_ctor_set(v___x_332_, 1, v___x_331_);
v___x_333_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v___x_298_);
v___x_334_ = lean_obj_once(&lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__11, &lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__11_once, _init_lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__11);
v___x_335_ = l_String_quote(v_message_296_);
v___x_336_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
v___x_337_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_337_, 0, v___x_334_);
lean_ctor_set(v___x_337_, 1, v___x_336_);
v___x_338_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_338_, 0, v___x_337_);
lean_ctor_set_uint8(v___x_338_, sizeof(void*)*1, v___x_304_);
v___x_339_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_339_, 0, v___x_333_);
lean_ctor_set(v___x_339_, 1, v___x_338_);
v___x_340_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_340_, 0, v___x_339_);
lean_ctor_set(v___x_340_, 1, v___x_307_);
v___x_341_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_341_, 0, v___x_340_);
lean_ctor_set(v___x_341_, 1, v___x_309_);
v___x_342_ = ((lean_object*)(lp_abraxas_Abraxas_instReprDiag_repr___redArg___closed__13));
v___x_343_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_343_, 0, v___x_341_);
lean_ctor_set(v___x_343_, 1, v___x_342_);
v___x_344_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v___x_298_);
v___x_345_ = l_String_quote(v_hint_297_);
v___x_346_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
v___x_347_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_300_);
lean_ctor_set(v___x_347_, 1, v___x_346_);
v___x_348_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_348_, 0, v___x_347_);
lean_ctor_set_uint8(v___x_348_, sizeof(void*)*1, v___x_304_);
v___x_349_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_344_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
v___x_350_ = lean_obj_once(&lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15, &lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15_once, _init_lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__15);
v___x_351_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__16));
v___x_352_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
lean_ctor_set(v___x_352_, 1, v___x_349_);
v___x_353_ = ((lean_object*)(lp_abraxas_Abraxas_instReprPos_repr___redArg___closed__17));
v___x_354_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_354_, 0, v___x_352_);
lean_ctor_set(v___x_354_, 1, v___x_353_);
v___x_355_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_355_, 0, v___x_350_);
lean_ctor_set(v___x_355_, 1, v___x_354_);
v___x_356_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_356_, 0, v___x_355_);
lean_ctor_set_uint8(v___x_356_, sizeof(void*)*1, v___x_304_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprDiag_repr(lean_object* v_x_357_, lean_object* v_prec_358_){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = lp_abraxas_Abraxas_instReprDiag_repr___redArg(v_x_357_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_instReprDiag_repr___boxed(lean_object* v_x_360_, lean_object* v_prec_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = lp_abraxas_Abraxas_instReprDiag_repr(v_x_360_, v_prec_361_);
lean_dec(v_prec_361_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl(lean_object* v_n_417_, uint32_t v_c_418_){
_start:
{
lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; 
v___x_419_ = lean_box_uint32(v_c_418_);
v___x_420_ = l_List_replicateTR___redArg(v_n_417_, v___x_419_);
v___x_421_ = lean_string_mk(v___x_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl___boxed(lean_object* v_n_422_, lean_object* v_c_423_){
_start:
{
uint32_t v_c_boxed_424_; lean_object* v_res_425_; 
v_c_boxed_424_ = lean_unbox_uint32(v_c_423_);
lean_dec(v_c_423_);
v_res_425_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl(v_n_422_, v_c_boxed_424_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt_go(lean_object* v_target_426_, lean_object* v_a_427_, lean_object* v_a_428_, lean_object* v_a_429_, lean_object* v_a_430_){
_start:
{
if (lean_obj_tag(v_a_427_) == 0)
{
lean_object* v___x_431_; 
lean_dec(v_a_428_);
v___x_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_431_, 0, v_a_429_);
lean_ctor_set(v___x_431_, 1, v_a_430_);
return v___x_431_;
}
else
{
lean_object* v_head_432_; lean_object* v_tail_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_482_; 
v_head_432_ = lean_ctor_get(v_a_427_, 0);
v_tail_433_ = lean_ctor_get(v_a_427_, 1);
v_isSharedCheck_482_ = !lean_is_exclusive(v_a_427_);
if (v_isSharedCheck_482_ == 0)
{
v___x_435_ = v_a_427_;
v_isShared_436_ = v_isSharedCheck_482_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_tail_433_);
lean_inc(v_head_432_);
lean_dec(v_a_427_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_482_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v___y_438_; lean_object* v___y_444_; uint8_t v___x_449_; 
v___x_449_ = lean_nat_dec_le(v_target_426_, v_a_428_);
if (v___x_449_ == 0)
{
uint32_t v___x_450_; uint32_t v___x_451_; uint8_t v___x_452_; 
lean_del_object(v___x_435_);
v___x_450_ = 10;
v___x_451_ = lean_unbox_uint32(v_head_432_);
v___x_452_ = lean_uint32_dec_eq(v___x_451_, v___x_450_);
if (v___x_452_ == 0)
{
uint32_t v___x_453_; uint32_t v___x_454_; uint8_t v___x_455_; 
v___x_453_ = 127;
v___x_454_ = lean_unbox_uint32(v_head_432_);
v___x_455_ = lean_uint32_dec_le(v___x_454_, v___x_453_);
if (v___x_455_ == 0)
{
uint32_t v___x_456_; uint32_t v___x_457_; uint8_t v___x_458_; 
v___x_456_ = 2047;
v___x_457_ = lean_unbox_uint32(v_head_432_);
v___x_458_ = lean_uint32_dec_le(v___x_457_, v___x_456_);
if (v___x_458_ == 0)
{
uint32_t v___x_459_; uint32_t v___x_460_; uint8_t v___x_461_; 
v___x_459_ = 65535;
v___x_460_ = lean_unbox_uint32(v_head_432_);
lean_dec(v_head_432_);
v___x_461_ = lean_uint32_dec_le(v___x_460_, v___x_459_);
if (v___x_461_ == 0)
{
lean_object* v___x_462_; 
v___x_462_ = lean_unsigned_to_nat(4u);
v___y_444_ = v___x_462_;
goto v___jp_443_;
}
else
{
lean_object* v___x_463_; 
v___x_463_ = lean_unsigned_to_nat(3u);
v___y_444_ = v___x_463_;
goto v___jp_443_;
}
}
else
{
lean_object* v___x_464_; 
lean_dec(v_head_432_);
v___x_464_ = lean_unsigned_to_nat(2u);
v___y_444_ = v___x_464_;
goto v___jp_443_;
}
}
else
{
lean_object* v___x_465_; 
lean_dec(v_head_432_);
v___x_465_ = lean_unsigned_to_nat(1u);
v___y_444_ = v___x_465_;
goto v___jp_443_;
}
}
else
{
uint32_t v___x_466_; uint32_t v___x_467_; uint8_t v___x_468_; 
lean_dec(v_a_430_);
v___x_466_ = 127;
v___x_467_ = lean_unbox_uint32(v_head_432_);
v___x_468_ = lean_uint32_dec_le(v___x_467_, v___x_466_);
if (v___x_468_ == 0)
{
uint32_t v___x_469_; uint32_t v___x_470_; uint8_t v___x_471_; 
v___x_469_ = 2047;
v___x_470_ = lean_unbox_uint32(v_head_432_);
v___x_471_ = lean_uint32_dec_le(v___x_470_, v___x_469_);
if (v___x_471_ == 0)
{
uint32_t v___x_472_; uint32_t v___x_473_; uint8_t v___x_474_; 
v___x_472_ = 65535;
v___x_473_ = lean_unbox_uint32(v_head_432_);
lean_dec(v_head_432_);
v___x_474_ = lean_uint32_dec_le(v___x_473_, v___x_472_);
if (v___x_474_ == 0)
{
lean_object* v___x_475_; 
v___x_475_ = lean_unsigned_to_nat(4u);
v___y_438_ = v___x_475_;
goto v___jp_437_;
}
else
{
lean_object* v___x_476_; 
v___x_476_ = lean_unsigned_to_nat(3u);
v___y_438_ = v___x_476_;
goto v___jp_437_;
}
}
else
{
lean_object* v___x_477_; 
lean_dec(v_head_432_);
v___x_477_ = lean_unsigned_to_nat(2u);
v___y_438_ = v___x_477_;
goto v___jp_437_;
}
}
else
{
lean_object* v___x_478_; 
lean_dec(v_head_432_);
v___x_478_ = lean_unsigned_to_nat(1u);
v___y_438_ = v___x_478_;
goto v___jp_437_;
}
}
}
else
{
lean_object* v___x_480_; 
lean_dec(v_tail_433_);
lean_dec(v_head_432_);
lean_dec(v_a_428_);
if (v_isShared_436_ == 0)
{
lean_ctor_set_tag(v___x_435_, 0);
lean_ctor_set(v___x_435_, 1, v_a_430_);
lean_ctor_set(v___x_435_, 0, v_a_429_);
v___x_480_ = v___x_435_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_a_429_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_a_430_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
v___jp_437_:
{
lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_439_ = lean_nat_add(v_a_428_, v___y_438_);
lean_dec(v_a_428_);
v___x_440_ = lean_unsigned_to_nat(1u);
v___x_441_ = lean_nat_add(v_a_429_, v___x_440_);
lean_dec(v_a_429_);
v_a_427_ = v_tail_433_;
v_a_428_ = v___x_439_;
v_a_429_ = v___x_441_;
v_a_430_ = v___x_440_;
goto _start;
}
v___jp_443_:
{
lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; 
v___x_445_ = lean_nat_add(v_a_428_, v___y_444_);
lean_dec(v_a_428_);
v___x_446_ = lean_unsigned_to_nat(1u);
v___x_447_ = lean_nat_add(v_a_430_, v___x_446_);
lean_dec(v_a_430_);
v_a_427_ = v_tail_433_;
v_a_428_ = v___x_445_;
v_a_430_ = v___x_447_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt_go___boxed(lean_object* v_target_483_, lean_object* v_a_484_, lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_a_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = lp_abraxas_Abraxas_posAt_go(v_target_483_, v_a_484_, v_a_485_, v_a_486_, v_a_487_);
lean_dec(v_target_483_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__3_splitter___redArg(lean_object* v_x_489_, lean_object* v_x_490_, lean_object* v_x_491_, lean_object* v_x_492_, lean_object* v_h__1_493_, lean_object* v_h__2_494_){
_start:
{
if (lean_obj_tag(v_x_489_) == 0)
{
lean_object* v___x_495_; 
lean_dec(v_h__2_494_);
v___x_495_ = lean_apply_3(v_h__1_493_, v_x_490_, v_x_491_, v_x_492_);
return v___x_495_;
}
else
{
lean_object* v_head_496_; lean_object* v_tail_497_; lean_object* v___x_498_; 
lean_dec(v_h__1_493_);
v_head_496_ = lean_ctor_get(v_x_489_, 0);
lean_inc(v_head_496_);
v_tail_497_ = lean_ctor_get(v_x_489_, 1);
lean_inc(v_tail_497_);
lean_dec_ref_known(v_x_489_, 2);
v___x_498_ = lean_apply_5(v_h__2_494_, v_head_496_, v_tail_497_, v_x_490_, v_x_491_, v_x_492_);
return v___x_498_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__3_splitter(lean_object* v_motive_499_, lean_object* v_x_500_, lean_object* v_x_501_, lean_object* v_x_502_, lean_object* v_x_503_, lean_object* v_h__1_504_, lean_object* v_h__2_505_){
_start:
{
if (lean_obj_tag(v_x_500_) == 0)
{
lean_object* v___x_506_; 
lean_dec(v_h__2_505_);
v___x_506_ = lean_apply_3(v_h__1_504_, v_x_501_, v_x_502_, v_x_503_);
return v___x_506_;
}
else
{
lean_object* v_head_507_; lean_object* v_tail_508_; lean_object* v___x_509_; 
lean_dec(v_h__1_504_);
v_head_507_ = lean_ctor_get(v_x_500_, 0);
lean_inc(v_head_507_);
v_tail_508_ = lean_ctor_get(v_x_500_, 1);
lean_inc(v_tail_508_);
lean_dec_ref_known(v_x_500_, 2);
v___x_509_ = lean_apply_5(v_h__2_505_, v_head_507_, v_tail_508_, v_x_501_, v_x_502_, v_x_503_);
return v___x_509_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter___redArg(uint32_t v_c_510_, lean_object* v_h__1_511_, lean_object* v_h__2_512_){
_start:
{
uint32_t v___x_513_; uint8_t v___x_514_; 
v___x_513_ = 10;
v___x_514_ = lean_uint32_dec_eq(v_c_510_, v___x_513_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; lean_object* v___x_516_; 
lean_dec(v_h__1_511_);
v___x_515_ = lean_box_uint32(v_c_510_);
v___x_516_ = lean_apply_2(v_h__2_512_, v___x_515_, lean_box(0));
return v___x_516_;
}
else
{
lean_object* v___x_517_; lean_object* v___x_518_; 
lean_dec(v_h__2_512_);
v___x_517_ = lean_box(0);
v___x_518_ = lean_apply_1(v_h__1_511_, v___x_517_);
return v___x_518_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter___redArg___boxed(lean_object* v_c_519_, lean_object* v_h__1_520_, lean_object* v_h__2_521_){
_start:
{
uint32_t v_c_29__boxed_522_; lean_object* v_res_523_; 
v_c_29__boxed_522_ = lean_unbox_uint32(v_c_519_);
lean_dec(v_c_519_);
v_res_523_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter___redArg(v_c_29__boxed_522_, v_h__1_520_, v_h__2_521_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter(lean_object* v_motive_524_, uint32_t v_c_525_, lean_object* v_h__1_526_, lean_object* v_h__2_527_){
_start:
{
uint32_t v___x_528_; uint8_t v___x_529_; 
v___x_528_ = 10;
v___x_529_ = lean_uint32_dec_eq(v_c_525_, v___x_528_);
if (v___x_529_ == 0)
{
lean_object* v___x_530_; lean_object* v___x_531_; 
lean_dec(v_h__1_526_);
v___x_530_ = lean_box_uint32(v_c_525_);
v___x_531_ = lean_apply_2(v_h__2_527_, v___x_530_, lean_box(0));
return v___x_531_;
}
else
{
lean_object* v___x_532_; lean_object* v___x_533_; 
lean_dec(v_h__2_527_);
v___x_532_ = lean_box(0);
v___x_533_ = lean_apply_1(v_h__1_526_, v___x_532_);
return v___x_533_;
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter___boxed(lean_object* v_motive_534_, lean_object* v_c_535_, lean_object* v_h__1_536_, lean_object* v_h__2_537_){
_start:
{
uint32_t v_c_44__boxed_538_; lean_object* v_res_539_; 
v_c_44__boxed_538_ = lean_unbox_uint32(v_c_535_);
lean_dec(v_c_535_);
v_res_539_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_posAt_go_match__1_splitter(v_motive_534_, v_c_44__boxed_538_, v_h__1_536_, v_h__2_537_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt(lean_object* v_src_540_, lean_object* v_target_541_){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_542_ = l_String_toListImpl(v_src_540_);
v___x_543_ = lean_unsigned_to_nat(0u);
v___x_544_ = lean_unsigned_to_nat(1u);
v___x_545_ = lp_abraxas_Abraxas_posAt_go(v_target_541_, v___x_542_, v___x_543_, v___x_544_, v___x_544_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_posAt___boxed(lean_object* v_src_546_, lean_object* v_target_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = lp_abraxas_Abraxas_posAt(v_src_546_, v_target_547_);
lean_dec(v_target_547_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_spanAt(lean_object* v_src_549_, lean_object* v_a_550_, lean_object* v_b_551_){
_start:
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
lean_inc_ref(v_src_549_);
v___x_552_ = lp_abraxas_Abraxas_posAt(v_src_549_, v_a_550_);
v___x_553_ = lp_abraxas_Abraxas_posAt(v_src_549_, v_b_551_);
v___x_554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_554_, 0, v___x_552_);
lean_ctor_set(v___x_554_, 1, v___x_553_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_spanAt___boxed(lean_object* v_src_555_, lean_object* v_a_556_, lean_object* v_b_557_){
_start:
{
lean_object* v_res_558_; 
v_res_558_ = lp_abraxas_Abraxas_spanAt(v_src_555_, v_a_556_, v_b_557_);
lean_dec(v_b_557_);
lean_dec(v_a_556_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText_go(lean_object* v_lineNo_559_, lean_object* v_a_560_, lean_object* v_a_561_, uint8_t v_a_562_, lean_object* v_a_563_){
_start:
{
if (lean_obj_tag(v_a_560_) == 0)
{
lean_dec(v_a_561_);
return v_a_563_;
}
else
{
lean_object* v_head_564_; lean_object* v_tail_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_583_; 
v_head_564_ = lean_ctor_get(v_a_560_, 0);
v_tail_565_ = lean_ctor_get(v_a_560_, 1);
v_isSharedCheck_583_ = !lean_is_exclusive(v_a_560_);
if (v_isSharedCheck_583_ == 0)
{
v___x_567_ = v_a_560_;
v_isShared_568_ = v_isSharedCheck_583_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_tail_565_);
lean_inc(v_head_564_);
lean_dec(v_a_560_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_583_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
uint32_t v___x_569_; uint32_t v___x_570_; uint8_t v___x_571_; 
v___x_569_ = 10;
v___x_570_ = lean_unbox_uint32(v_head_564_);
v___x_571_ = lean_uint32_dec_eq(v___x_570_, v___x_569_);
if (v___x_571_ == 0)
{
if (v_a_562_ == 0)
{
lean_del_object(v___x_567_);
lean_dec(v_head_564_);
v_a_560_ = v_tail_565_;
goto _start;
}
else
{
lean_object* v___x_574_; 
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 1, v_a_563_);
v___x_574_ = v___x_567_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v_head_564_);
lean_ctor_set(v_reuseFailAlloc_576_, 1, v_a_563_);
v___x_574_ = v_reuseFailAlloc_576_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
v_a_560_ = v_tail_565_;
v_a_563_ = v___x_574_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_567_);
lean_dec(v_head_564_);
if (v_a_562_ == 0)
{
lean_object* v___x_577_; lean_object* v___x_578_; uint8_t v___x_579_; 
v___x_577_ = lean_unsigned_to_nat(1u);
v___x_578_ = lean_nat_add(v_a_561_, v___x_577_);
lean_dec(v_a_561_);
v___x_579_ = lean_nat_dec_eq(v___x_578_, v_lineNo_559_);
if (v___x_579_ == 0)
{
v_a_560_ = v_tail_565_;
v_a_561_ = v___x_578_;
v_a_562_ = v___x_579_;
goto _start;
}
else
{
lean_object* v___x_581_; 
lean_dec(v_a_563_);
v___x_581_ = lean_box(0);
v_a_560_ = v_tail_565_;
v_a_561_ = v___x_578_;
v_a_562_ = v___x_579_;
v_a_563_ = v___x_581_;
goto _start;
}
}
else
{
lean_dec(v_tail_565_);
lean_dec(v_a_561_);
return v_a_563_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText_go___boxed(lean_object* v_lineNo_584_, lean_object* v_a_585_, lean_object* v_a_586_, lean_object* v_a_587_, lean_object* v_a_588_){
_start:
{
uint8_t v_a_109__boxed_589_; lean_object* v_res_590_; 
v_a_109__boxed_589_ = lean_unbox(v_a_587_);
v_res_590_ = lp_abraxas_Abraxas_lineText_go(v_lineNo_584_, v_a_585_, v_a_586_, v_a_109__boxed_589_, v_a_588_);
lean_dec(v_lineNo_584_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter___redArg(lean_object* v_x_591_, lean_object* v_x_592_, uint8_t v_x_593_, lean_object* v_x_594_, lean_object* v_h__1_595_, lean_object* v_h__2_596_, lean_object* v_h__3_597_, lean_object* v_h__4_598_, lean_object* v_h__5_599_){
_start:
{
if (lean_obj_tag(v_x_591_) == 0)
{
lean_object* v___x_600_; lean_object* v___x_601_; 
lean_dec(v_h__5_599_);
lean_dec(v_h__4_598_);
lean_dec(v_h__3_597_);
lean_dec(v_h__2_596_);
v___x_600_ = lean_box(v_x_593_);
v___x_601_ = lean_apply_3(v_h__1_595_, v_x_592_, v___x_600_, v_x_594_);
return v___x_601_;
}
else
{
lean_object* v_head_602_; lean_object* v_tail_603_; uint32_t v___x_604_; uint32_t v___x_605_; uint8_t v___x_606_; 
lean_dec(v_h__1_595_);
v_head_602_ = lean_ctor_get(v_x_591_, 0);
lean_inc(v_head_602_);
v_tail_603_ = lean_ctor_get(v_x_591_, 1);
lean_inc(v_tail_603_);
lean_dec_ref_known(v_x_591_, 2);
v___x_604_ = 10;
v___x_605_ = lean_unbox_uint32(v_head_602_);
v___x_606_ = lean_uint32_dec_eq(v___x_605_, v___x_604_);
if (v___x_606_ == 0)
{
lean_dec(v_h__3_597_);
lean_dec(v_h__2_596_);
if (v_x_593_ == 0)
{
lean_object* v___x_607_; 
lean_dec(v_h__4_598_);
v___x_607_ = lean_apply_5(v_h__5_599_, v_head_602_, v_tail_603_, v_x_592_, v_x_594_, lean_box(0));
return v___x_607_;
}
else
{
lean_object* v___x_608_; 
lean_dec(v_h__5_599_);
v___x_608_ = lean_apply_5(v_h__4_598_, v_head_602_, v_tail_603_, v_x_592_, v_x_594_, lean_box(0));
return v___x_608_;
}
}
else
{
lean_dec(v_head_602_);
lean_dec(v_h__5_599_);
lean_dec(v_h__4_598_);
if (v_x_593_ == 0)
{
lean_object* v___x_609_; 
lean_dec(v_h__2_596_);
v___x_609_ = lean_apply_3(v_h__3_597_, v_tail_603_, v_x_592_, v_x_594_);
return v___x_609_;
}
else
{
lean_object* v___x_610_; 
lean_dec(v_h__3_597_);
v___x_610_ = lean_apply_3(v_h__2_596_, v_tail_603_, v_x_592_, v_x_594_);
return v___x_610_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter___redArg___boxed(lean_object* v_x_611_, lean_object* v_x_612_, lean_object* v_x_613_, lean_object* v_x_614_, lean_object* v_h__1_615_, lean_object* v_h__2_616_, lean_object* v_h__3_617_, lean_object* v_h__4_618_, lean_object* v_h__5_619_){
_start:
{
uint8_t v_x_48__boxed_620_; lean_object* v_res_621_; 
v_x_48__boxed_620_ = lean_unbox(v_x_613_);
v_res_621_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter___redArg(v_x_611_, v_x_612_, v_x_48__boxed_620_, v_x_614_, v_h__1_615_, v_h__2_616_, v_h__3_617_, v_h__4_618_, v_h__5_619_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter(lean_object* v_motive_622_, lean_object* v_x_623_, lean_object* v_x_624_, uint8_t v_x_625_, lean_object* v_x_626_, lean_object* v_h__1_627_, lean_object* v_h__2_628_, lean_object* v_h__3_629_, lean_object* v_h__4_630_, lean_object* v_h__5_631_){
_start:
{
if (lean_obj_tag(v_x_623_) == 0)
{
lean_object* v___x_632_; lean_object* v___x_633_; 
lean_dec(v_h__5_631_);
lean_dec(v_h__4_630_);
lean_dec(v_h__3_629_);
lean_dec(v_h__2_628_);
v___x_632_ = lean_box(v_x_625_);
v___x_633_ = lean_apply_3(v_h__1_627_, v_x_624_, v___x_632_, v_x_626_);
return v___x_633_;
}
else
{
lean_object* v_head_634_; lean_object* v_tail_635_; uint32_t v___x_636_; uint32_t v___x_637_; uint8_t v___x_638_; 
lean_dec(v_h__1_627_);
v_head_634_ = lean_ctor_get(v_x_623_, 0);
lean_inc(v_head_634_);
v_tail_635_ = lean_ctor_get(v_x_623_, 1);
lean_inc(v_tail_635_);
lean_dec_ref_known(v_x_623_, 2);
v___x_636_ = 10;
v___x_637_ = lean_unbox_uint32(v_head_634_);
v___x_638_ = lean_uint32_dec_eq(v___x_637_, v___x_636_);
if (v___x_638_ == 0)
{
lean_dec(v_h__3_629_);
lean_dec(v_h__2_628_);
if (v_x_625_ == 0)
{
lean_object* v___x_639_; 
lean_dec(v_h__4_630_);
v___x_639_ = lean_apply_5(v_h__5_631_, v_head_634_, v_tail_635_, v_x_624_, v_x_626_, lean_box(0));
return v___x_639_;
}
else
{
lean_object* v___x_640_; 
lean_dec(v_h__5_631_);
v___x_640_ = lean_apply_5(v_h__4_630_, v_head_634_, v_tail_635_, v_x_624_, v_x_626_, lean_box(0));
return v___x_640_;
}
}
else
{
lean_dec(v_head_634_);
lean_dec(v_h__5_631_);
lean_dec(v_h__4_630_);
if (v_x_625_ == 0)
{
lean_object* v___x_641_; 
lean_dec(v_h__2_628_);
v___x_641_ = lean_apply_3(v_h__3_629_, v_tail_635_, v_x_624_, v_x_626_);
return v___x_641_;
}
else
{
lean_object* v___x_642_; 
lean_dec(v_h__3_629_);
v___x_642_ = lean_apply_3(v_h__2_628_, v_tail_635_, v_x_624_, v_x_626_);
return v___x_642_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter___boxed(lean_object* v_motive_643_, lean_object* v_x_644_, lean_object* v_x_645_, lean_object* v_x_646_, lean_object* v_x_647_, lean_object* v_h__1_648_, lean_object* v_h__2_649_, lean_object* v_h__3_650_, lean_object* v_h__4_651_, lean_object* v_h__5_652_){
_start:
{
uint8_t v_x_82__boxed_653_; lean_object* v_res_654_; 
v_x_82__boxed_653_ = lean_unbox(v_x_646_);
v_res_654_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_lineText_go_match__1_splitter(v_motive_643_, v_x_644_, v_x_645_, v_x_82__boxed_653_, v_x_647_, v_h__1_648_, v_h__2_649_, v_h__3_650_, v_h__4_651_, v_h__5_652_);
return v_res_654_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText(lean_object* v_src_655_, lean_object* v_lineNo_656_){
_start:
{
lean_object* v___x_657_; lean_object* v___x_658_; uint8_t v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_657_ = l_String_toListImpl(v_src_655_);
v___x_658_ = lean_unsigned_to_nat(1u);
v___x_659_ = lean_nat_dec_eq(v_lineNo_656_, v___x_658_);
v___x_660_ = lean_box(0);
v___x_661_ = lp_abraxas_Abraxas_lineText_go(v_lineNo_656_, v___x_657_, v___x_658_, v___x_659_, v___x_660_);
v___x_662_ = l_List_reverse___redArg(v___x_661_);
v___x_663_ = lean_string_mk(v___x_662_);
return v___x_663_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_lineText___boxed(lean_object* v_src_664_, lean_object* v_lineNo_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = lp_abraxas_Abraxas_lineText(v_src_664_, v_lineNo_665_);
lean_dec(v_lineNo_665_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* lp_abraxas_Abraxas_renderDiag(lean_object* v_file_676_, lean_object* v_src_677_, lean_object* v_d_678_){
_start:
{
lean_object* v_span_679_; lean_object* v_start_680_; lean_object* v_code_681_; uint8_t v_severity_682_; lean_object* v_message_683_; lean_object* v_hint_684_; lean_object* v_stop_685_; lean_object* v_line_686_; lean_object* v_col_687_; lean_object* v_text_688_; uint32_t v___y_690_; lean_object* v___y_691_; lean_object* v___y_692_; lean_object* v___y_693_; uint32_t v___y_731_; lean_object* v___y_732_; lean_object* v___y_733_; lean_object* v___x_738_; lean_object* v___y_740_; uint8_t v___x_747_; 
v_span_679_ = lean_ctor_get(v_d_678_, 1);
lean_inc_ref(v_span_679_);
v_start_680_ = lean_ctor_get(v_span_679_, 0);
lean_inc_ref(v_start_680_);
v_code_681_ = lean_ctor_get(v_d_678_, 0);
lean_inc_ref(v_code_681_);
v_severity_682_ = lean_ctor_get_uint8(v_d_678_, sizeof(void*)*4);
v_message_683_ = lean_ctor_get(v_d_678_, 2);
lean_inc_ref(v_message_683_);
v_hint_684_ = lean_ctor_get(v_d_678_, 3);
lean_inc_ref(v_hint_684_);
lean_dec_ref(v_d_678_);
v_stop_685_ = lean_ctor_get(v_span_679_, 1);
lean_inc_ref(v_stop_685_);
lean_dec_ref(v_span_679_);
v_line_686_ = lean_ctor_get(v_start_680_, 0);
lean_inc(v_line_686_);
v_col_687_ = lean_ctor_get(v_start_680_, 1);
lean_inc(v_col_687_);
lean_dec_ref(v_start_680_);
v_text_688_ = lp_abraxas_Abraxas_lineText(v_src_677_, v_line_686_);
v___x_738_ = lean_unsigned_to_nat(1u);
v___x_747_ = lean_nat_dec_le(v___x_738_, v_col_687_);
if (v___x_747_ == 0)
{
v___y_740_ = v___x_738_;
goto v___jp_739_;
}
else
{
lean_inc(v_col_687_);
v___y_740_ = v_col_687_;
goto v___jp_739_;
}
v___jp_689_:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v_head_709_; lean_object* v___x_710_; lean_object* v_gutter_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v_snippet_720_; lean_object* v___x_721_; uint8_t v___x_722_; 
v___x_694_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__0));
v___x_695_ = lean_string_append(v_file_676_, v___x_694_);
v___x_696_ = l_Nat_reprFast(v_line_686_);
v___x_697_ = lean_string_append(v___x_695_, v___x_696_);
v___x_698_ = lean_string_append(v___x_697_, v___x_694_);
v___x_699_ = l_Nat_reprFast(v_col_687_);
v___x_700_ = lean_string_append(v___x_698_, v___x_699_);
lean_dec_ref(v___x_699_);
v___x_701_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__1));
v___x_702_ = lean_string_append(v___x_700_, v___x_701_);
v___x_703_ = lean_string_append(v___x_702_, v___y_693_);
v___x_704_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__2));
v___x_705_ = lean_string_append(v___x_703_, v___x_704_);
v___x_706_ = lean_string_append(v___x_705_, v_code_681_);
lean_dec_ref(v_code_681_);
v___x_707_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__3));
v___x_708_ = lean_string_append(v___x_706_, v___x_707_);
v_head_709_ = lean_string_append(v___x_708_, v_message_683_);
lean_dec_ref(v_message_683_);
v___x_710_ = lean_string_length(v___x_696_);
v_gutter_711_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl(v___x_710_, v___y_690_);
v___x_712_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__4));
v___x_713_ = lean_string_append(v___x_696_, v___x_712_);
v___x_714_ = lean_string_append(v___x_713_, v_text_688_);
lean_dec_ref(v_text_688_);
v___x_715_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__5));
v___x_716_ = lean_string_append(v___x_714_, v___x_715_);
v___x_717_ = lean_string_append(v___x_716_, v_gutter_711_);
lean_dec_ref(v_gutter_711_);
v___x_718_ = lean_string_append(v___x_717_, v___x_712_);
v___x_719_ = lean_string_append(v___x_718_, v___y_692_);
lean_dec_ref(v___y_692_);
v_snippet_720_ = lean_string_append(v___x_719_, v___y_691_);
lean_dec_ref(v___y_691_);
v___x_721_ = ((lean_object*)(lp_abraxas_Abraxas_instInhabitedDiag___closed__0));
v___x_722_ = lean_string_dec_eq(v_hint_684_, v___x_721_);
if (v___x_722_ == 0)
{
lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; 
v___x_723_ = lean_string_append(v_head_709_, v___x_715_);
v___x_724_ = lean_string_append(v___x_723_, v_snippet_720_);
lean_dec_ref(v_snippet_720_);
v___x_725_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__6));
v___x_726_ = lean_string_append(v___x_724_, v___x_725_);
v___x_727_ = lean_string_append(v___x_726_, v_hint_684_);
lean_dec_ref(v_hint_684_);
return v___x_727_;
}
else
{
lean_object* v___x_728_; lean_object* v___x_729_; 
lean_dec_ref(v_hint_684_);
v___x_728_ = lean_string_append(v_head_709_, v___x_715_);
v___x_729_ = lean_string_append(v___x_728_, v_snippet_720_);
lean_dec_ref(v_snippet_720_);
return v___x_729_;
}
}
v___jp_730_:
{
uint32_t v___x_734_; lean_object* v_carets_735_; 
v___x_734_ = 94;
v_carets_735_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl(v___y_733_, v___x_734_);
if (v_severity_682_ == 0)
{
lean_object* v___x_736_; 
v___x_736_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__7));
v___y_690_ = v___y_731_;
v___y_691_ = v_carets_735_;
v___y_692_ = v___y_732_;
v___y_693_ = v___x_736_;
goto v___jp_689_;
}
else
{
lean_object* v___x_737_; 
v___x_737_ = ((lean_object*)(lp_abraxas_Abraxas_renderDiag___closed__8));
v___y_690_ = v___y_731_;
v___y_691_ = v_carets_735_;
v___y_692_ = v___y_732_;
v___y_693_ = v___x_737_;
goto v___jp_689_;
}
}
v___jp_739_:
{
lean_object* v_col_741_; lean_object* v___x_742_; uint32_t v___x_743_; lean_object* v_caretPad_744_; lean_object* v___x_745_; uint8_t v___x_746_; 
v_col_741_ = lean_ctor_get(v_stop_685_, 1);
lean_inc(v_col_741_);
lean_dec_ref(v_stop_685_);
v___x_742_ = lean_nat_sub(v___y_740_, v___x_738_);
lean_dec(v___y_740_);
v___x_743_ = 32;
v_caretPad_744_ = lp_abraxas___private_Abraxas_Diagnostics_0__Abraxas_repl(v___x_742_, v___x_743_);
v___x_745_ = lean_nat_sub(v_col_741_, v_col_687_);
lean_dec(v_col_741_);
v___x_746_ = lean_nat_dec_le(v___x_738_, v___x_745_);
if (v___x_746_ == 0)
{
lean_dec(v___x_745_);
v___y_731_ = v___x_743_;
v___y_732_ = v_caretPad_744_;
v___y_733_ = v___x_738_;
goto v___jp_730_;
}
else
{
v___y_731_ = v___x_743_;
v___y_732_ = v_caretPad_744_;
v___y_733_ = v___x_745_;
goto v___jp_730_;
}
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_abraxas_Abraxas_Diagnostics(uint8_t builtin) {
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
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
