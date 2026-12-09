#ifdef HW_PROFILE_MODE
void hw_trace_dump(void);
#endif
#include <stdio.h>
#include <stddef.h>
typedef int (*hw_test_fn)(void);
typedef struct { const char *name; hw_test_fn run; } hw_test_case;
int hw_test_0(void);
static int invoke_0(void) { return hw_test_0(); }
int hw_test_1(void);
static int invoke_1(void) { return hw_test_1(); }
int hw_test_2(void);
static int invoke_2(void) { return hw_test_2(); }
int hw_test_3(void);
static int invoke_3(void) { return hw_test_3(); }
int hw_test_4(void);
static int invoke_4(void) { return hw_test_4(); }
int hw_test_5(void);
static int invoke_5(void) { return hw_test_5(); }
int hw_test_6(void);
static int invoke_6(void) { return hw_test_6(); }
int hw_test_7(void);
static int invoke_7(void) { return hw_test_7(); }
int hw_test_8(void);
static int invoke_8(void) { return hw_test_8(); }
int hw_test_9(void);
static int invoke_9(void) { return hw_test_9(); }
int hw_test_10(void);
static int invoke_10(void) { return hw_test_10(); }
int hw_test_11(void);
static int invoke_11(void) { return hw_test_11(); }
int hw_test_12(void);
static int invoke_12(void) { return hw_test_12(); }
int hw_test_13(void);
static int invoke_13(void) { return hw_test_13(); }
int hw_test_14(void);
static int invoke_14(void) { return hw_test_14(); }
int hw_test_15(void);
static int invoke_15(void) { return hw_test_15(); }
int hw_test_16(void);
static int invoke_16(void) { return hw_test_16(); }
int hw_test_17(void);
static int invoke_17(void) { return hw_test_17(); }
int hw_test_18(void);
static int invoke_18(void) { return hw_test_18(); }
int hw_test_19(void);
static int invoke_19(void) { return hw_test_19(); }
int hw_test_20(void);
static int invoke_20(void) { return hw_test_20(); }
int hw_test_21(void);
static int invoke_21(void) { return hw_test_21(); }
int hw_test_22(void);
static int invoke_22(void) { return hw_test_22(); }
int hw_test_23(void);
static int invoke_23(void) { return hw_test_23(); }
int hw_test_24(void);
static int invoke_24(void) { return hw_test_24(); }
int hw_test_25(void);
static int invoke_25(void) { return hw_test_25(); }
int hw_test_26(void);
static int invoke_26(void) { return hw_test_26(); }
int hw_test_27(void);
static int invoke_27(void) { return hw_test_27(); }
int hw_test_28(void);
static int invoke_28(void) { return hw_test_28(); }
int hw_test_29(void);
static int invoke_29(void) { return hw_test_29(); }
int hw_test_30(void);
static int invoke_30(void) { return hw_test_30(); }
int hw_test_31(void);
static int invoke_31(void) { return hw_test_31(); }
int hw_test_32(void);
static int invoke_32(void) { return hw_test_32(); }
int hw_test_33(void);
static int invoke_33(void) { return hw_test_33(); }
int hw_test_34(void);
static int invoke_34(void) { return hw_test_34(); }
int hw_test_35(void);
static int invoke_35(void) { return hw_test_35(); }
int hw_test_36(void);
static int invoke_36(void) { return hw_test_36(); }
int hw_test_37(void);
static int invoke_37(void) { return hw_test_37(); }
int hw_test_38(void);
static int invoke_38(void) { return hw_test_38(); }
int hw_test_39(void);
static int invoke_39(void) { return hw_test_39(); }
int hw_test_40(void);
static int invoke_40(void) { return hw_test_40(); }
int hw_test_41(void);
static int invoke_41(void) { return hw_test_41(); }
int hw_test_42(void);
static int invoke_42(void) { return hw_test_42(); }
int hw_test_43(void);
static int invoke_43(void) { return hw_test_43(); }
int hw_test_44(void);
static int invoke_44(void) { return hw_test_44(); }
int hw_test_45(void);
static int invoke_45(void) { return hw_test_45(); }
int hw_test_46(void);
static int invoke_46(void) { return hw_test_46(); }
int hw_test_47(void);
static int invoke_47(void) { return hw_test_47(); }
int hw_test_48(void);
static int invoke_48(void) { return hw_test_48(); }
int hw_test_49(void);
static int invoke_49(void) { return hw_test_49(); }
int hw_test_50(void);
static int invoke_50(void) { return hw_test_50(); }
int hw_test_51(void);
static int invoke_51(void) { return hw_test_51(); }
int hw_test_52(void);
static int invoke_52(void) { return hw_test_52(); }
int hw_test_53(void);
static int invoke_53(void) { return hw_test_53(); }
int hw_test_54(void);
static int invoke_54(void) { return hw_test_54(); }
int hw_test_55(void);
static int invoke_55(void) { return hw_test_55(); }
int hw_test_56(void);
static int invoke_56(void) { return hw_test_56(); }
int hw_test_57(void);
static int invoke_57(void) { return hw_test_57(); }
int hw_test_58(void);
static int invoke_58(void) { return hw_test_58(); }
int hw_test_59(void);
static int invoke_59(void) { return hw_test_59(); }
int hw_test_60(void);
static int invoke_60(void) { return hw_test_60(); }
int hw_test_61(void);
static int invoke_61(void) { return hw_test_61(); }
int hw_test_62(void);
static int invoke_62(void) { return hw_test_62(); }
static const hw_test_case tests[] = {
  { "0010_bounded-cast-i32-i16_test_basic", invoke_0 },
  { "0011_bounded-cast-u32-u16_test_basic", invoke_1 },
  { "0019_range-normalize-i32_test_basic", invoke_2 },
  { "0021_fraction-add-i32_test_basic", invoke_3 },
  { "0022_fraction-sub-i32_test_basic", invoke_4 },
  { "0023_fraction-mul-i32_test_basic", invoke_5 },
  { "0026_fraction-reduce-i32_test_basic", invoke_6 },
  { "0035_ratio-error-ppm-u32_test_basic", invoke_7 },
  { "0036_ratio-best-approx-u32_test_basic", invoke_8 },
  { "0038_ratio-cross-reduce-u32_test_basic", invoke_9 },
  { "0044_mod-distance-directed-u32_test_basic", invoke_10 },
  { "0045_mod-midpoint-u32_test_basic", invoke_11 },
  { "0051_mod-order-u32_test_basic", invoke_12 },
  { "0052_mod-addmul-u32_test_basic", invoke_13 },
  { "0055_mod-affine-inverse-u32_test_basic", invoke_14 },
  { "0056_mod-sequence-period-u32_test_basic", invoke_15 },
  { "0056_mod-sequence-period-u32_test_short_cycles", invoke_16 },
  { "0057_mod-coprime-stride-u32_test_basic", invoke_17 },
  { "0057_mod-coprime-stride-u32_test_cycles", invoke_18 },
  { "0060_mod-nearest-u32_test_basic", invoke_19 },
  { "0073_uniform-bucket-u32_test_basic", invoke_20 },
  { "0074_bucket-center-u32_test_basic", invoke_21 },
  { "0075_bucket-bounds-u32_test_basic", invoke_22 },
  { "0076_nearest-fraction-u32_test_basic", invoke_23 },
  { "0089_mask-next-subset-u32_test_basic", invoke_24 },
  { "0213_accumulate-clamped-i32_test", invoke_25 },
  { "0304_ratio-to-adc-code-u32_test", invoke_26 },
  { "0705_seq-ack-range-u16_test_basic", invoke_27 },
  { "0724_alignment-padding-u32_test_basic", invoke_28 },
  { "0738_capacity-growth-bounded-u32_test_basic", invoke_29 },
  { "0796_metric-prefix-scale-i32_runner", invoke_30 },
  { "0796_metric-prefix-scale-i32_test_basic", invoke_31 },
  { "0957_block-range-u32_test_block_range", invoke_32 },
  { "1229_change-magnitude-u32_contract", invoke_33 },
  { "1672_log-record-offset-u32_test_log_record_offset_u32", invoke_34 },
  { "1810_range3-i32_test_range3", invoke_35 },
  { "1811_range4-i32_test_range4", invoke_36 },
  { "1812_range5-i32_test_range5", invoke_37 },
  { "1852_integer-newton-step-i32_test_integer_newton_step_i32", invoke_38 },
  { "1853_integer-secant-step-i32_test_integer_secant_step_i32", invoke_39 },
  { "1864_constraint-abs-i32_test_constraint_abs_i32", invoke_40 },
  { "1865_constraint-sum-i32_test_constraint_sum_i32", invoke_41 },
  { "2020_decimal-parse-bounded-u32_test_c", invoke_42 },
  { "2033_packed-decimal-mul10-u32_test_c", invoke_43 },
  { "2034_packed-decimal-div10-u32_test_c", invoke_44 },
  { "2048_cadence-exact-ratio-u32_test_c", invoke_45 },
  { "2291_span-union-u32_differential", invoke_46 },
  { "2292_span-clip-u32_differential", invoke_47 },
  { "2293_span-split-u32_differential", invoke_48 },
  { "3491_block-minmax-u8_test_rm_block_minmax_u8", invoke_49 },
  { "4393_poly-i32-scale-x_test_scale_x", invoke_50 },
  { "4407_root-sign-change-bool_test_rm_root_sign_change_bool", invoke_51 },
  { "layout_text_safety_differential", invoke_52 },
  { "test_gap_apis", invoke_53 },
  { "test_k_subset_rank_u32", invoke_54 },
  { "test_k_subset_unrank_u32", invoke_55 },
  { "test_multicombination_rank_u32", invoke_56 },
  { "test_multicombination_unrank_u32", invoke_57 },
  { "test_multirate_gcd_period_u32", invoke_58 },
  { "test_multirate_lcm_period_u32", invoke_59 },
  { "test_subset_next_gray_u32", invoke_60 },
  { "test_subset_prev_gray_u32", invoke_61 },
  { "main", invoke_62 },
};
void app_main(void) {
  unsigned passed=0u;
  const unsigned total=(unsigned)(sizeof(tests)/sizeof(tests[0]));
  for (unsigned i=0u; i<total; ++i) {
    const int rc=tests[i].run();
    if (rc==0) ++passed;
    else printf("HW_FAIL|index=%u|test=%s|rc=%d\n",i+1u,tests[i].name,rc);
  }
  if (passed==total) printf("ARITHEXA_HW_ALL_PASS|passed=%u/%u|first_failed=0\n",passed,total);
  else printf("_HW_FAIL|passed=%u/%u\n",passed,total);
#ifdef HW_PROFILE_MODE
  hw_trace_dump();
#endif
}
