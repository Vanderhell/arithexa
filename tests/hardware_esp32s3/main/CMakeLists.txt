set(ROOT "${CMAKE_CURRENT_LIST_DIR}/../../..")
set(HW_TEST_SOURCES
"${ROOT}/tests/0010_bounded-cast-i32-i16_test_basic.c"
"${ROOT}/tests/0011_bounded-cast-u32-u16_test_basic.c"
"${ROOT}/tests/0019_range-normalize-i32_test_basic.c"
"${ROOT}/tests/0021_fraction-add-i32_test_basic.c"
"${ROOT}/tests/0022_fraction-sub-i32_test_basic.c"
"${ROOT}/tests/0023_fraction-mul-i32_test_basic.c"
"${ROOT}/tests/0026_fraction-reduce-i32_test_basic.c"
"${ROOT}/tests/0035_ratio-error-ppm-u32_test_basic.c"
"${ROOT}/tests/0036_ratio-best-approx-u32_test_basic.c"
"${ROOT}/tests/0038_ratio-cross-reduce-u32_test_basic.c"
"${ROOT}/tests/0044_mod-distance-directed-u32_test_basic.c"
"${ROOT}/tests/0045_mod-midpoint-u32_test_basic.c"
"${ROOT}/tests/0051_mod-order-u32_test_basic.c"
"${ROOT}/tests/0052_mod-addmul-u32_test_basic.c"
"${ROOT}/tests/0055_mod-affine-inverse-u32_test_basic.c"
"${ROOT}/tests/0056_mod-sequence-period-u32_test_basic.c"
"${ROOT}/tests/0056_mod-sequence-period-u32_test_short_cycles.c"
"${ROOT}/tests/0057_mod-coprime-stride-u32_test_basic.c"
"${ROOT}/tests/0057_mod-coprime-stride-u32_test_cycles.c"
"${ROOT}/tests/0060_mod-nearest-u32_test_basic.c"
"${ROOT}/tests/0073_uniform-bucket-u32_test_basic.c"
"${ROOT}/tests/0074_bucket-center-u32_test_basic.c"
"${ROOT}/tests/0075_bucket-bounds-u32_test_basic.c"
"${ROOT}/tests/0076_nearest-fraction-u32_test_basic.c"
"${ROOT}/tests/0089_mask-next-subset-u32_test_basic.c"
"${ROOT}/tests/0213_accumulate-clamped-i32_test.c"
"${ROOT}/tests/0304_ratio-to-adc-code-u32_test.c"
"${ROOT}/tests/0705_seq-ack-range-u16_test_basic.c"
"${ROOT}/tests/0724_alignment-padding-u32_test_basic.c"
"${ROOT}/tests/0738_capacity-growth-bounded-u32_test_basic.c"
"${ROOT}/tests/0796_metric-prefix-scale-i32_runner.c"
"${ROOT}/tests/0796_metric-prefix-scale-i32_test_basic.c"
"${ROOT}/tests/0957_block-range-u32_test_block_range.c"
"${ROOT}/tests/1229_change-magnitude-u32_contract.c"
"${ROOT}/tests/1672_log-record-offset-u32_test_log_record_offset_u32.c"
"${ROOT}/tests/1810_range3-i32_test_range3.c"
"${ROOT}/tests/1811_range4-i32_test_range4.c"
"${ROOT}/tests/1812_range5-i32_test_range5.c"
"${ROOT}/tests/1852_integer-newton-step-i32_test_integer_newton_step_i32.c"
"${ROOT}/tests/1853_integer-secant-step-i32_test_integer_secant_step_i32.c"
"${ROOT}/tests/1864_constraint-abs-i32_test_constraint_abs_i32.c"
"${ROOT}/tests/1865_constraint-sum-i32_test_constraint_sum_i32.c"
"${ROOT}/tests/2020_decimal-parse-bounded-u32_test_c.c"
"${ROOT}/tests/2033_packed-decimal-mul10-u32_test_c.c"
"${ROOT}/tests/2034_packed-decimal-div10-u32_test_c.c"
"${ROOT}/tests/2048_cadence-exact-ratio-u32_test_c.c"
"${ROOT}/tests/2291_span-union-u32_differential.c"
"${ROOT}/tests/2292_span-clip-u32_differential.c"
"${ROOT}/tests/2293_span-split-u32_differential.c"
"${ROOT}/tests/3491_block-minmax-u8_test_rm_block_minmax_u8.c"
"${ROOT}/tests/4393_poly-i32-scale-x_test_scale_x.c"
"${ROOT}/tests/4407_root-sign-change-bool_test_rm_root_sign_change_bool.c"
"${ROOT}/tests/layout_text_safety_differential.c"
"${ROOT}/tests/test_gap_apis.c"
"${ROOT}/tests/test_k_subset_rank_u32.c"
"${ROOT}/tests/test_k_subset_unrank_u32.c"
"${ROOT}/tests/test_multicombination_rank_u32.c"
"${ROOT}/tests/test_multicombination_unrank_u32.c"
"${ROOT}/tests/test_multirate_gcd_period_u32.c"
"${ROOT}/tests/test_multirate_lcm_period_u32.c"
"${ROOT}/tests/test_subset_next_gray_u32.c"
"${ROOT}/tests/test_subset_prev_gray_u32.c"
"${ROOT}/tests/package_consumer/main.c"
)
set(HW_LIBRARY_SOURCES
"${ROOT}/src/accumulate_clamped_i32.c"
"${ROOT}/src/alignment_padding_u32.c"
"${ROOT}/src/block_minmax_u8.c"
"${ROOT}/src/block_range_u32.c"
"${ROOT}/src/bounded_cast_i32_i16.c"
"${ROOT}/src/bounded_cast_u32_u16.c"
"${ROOT}/src/bucket_bounds_u32.c"
"${ROOT}/src/bucket_center_u32.c"
"${ROOT}/src/cadence_exact_ratio_u32.c"
"${ROOT}/src/capacity_growth_bounded_u32.c"
"${ROOT}/src/constraint_abs_i32.c"
"${ROOT}/src/constraint_sum_i32.c"
"${ROOT}/src/decimal_parse_bounded_u32.c"
"${ROOT}/src/fraction_add_i32.c"
"${ROOT}/src/fraction_mul_i32.c"
"${ROOT}/src/fraction_reduce_i32.c"
"${ROOT}/src/fraction_sub_i32.c"
"${ROOT}/src/change_magnitude_u32.c"
"${ROOT}/src/integer_newton_step_i32.c"
"${ROOT}/src/integer_secant_step_i32.c"
"${ROOT}/src/k_subset_rank_u32.c"
"${ROOT}/src/k_subset_unrank_u32.c"
"${ROOT}/src/layout_visible_range_i32.c"
"${ROOT}/src/log_record_offset_u32.c"
"${ROOT}/src/mask_next_subset_u32.c"
"${ROOT}/src/metric_prefix_scale_i32.c"
"${ROOT}/src/mod_addmul_u32.c"
"${ROOT}/src/mod_affine_inverse_u32.c"
"${ROOT}/src/mod_coprime_stride_u32.c"
"${ROOT}/src/mod_distance_directed_u32.c"
"${ROOT}/src/mod_midpoint_u32.c"
"${ROOT}/src/mod_nearest_u32.c"
"${ROOT}/src/mod_order_u32.c"
"${ROOT}/src/mod_sequence_period_u32.c"
"${ROOT}/src/multicombination_rank_u32.c"
"${ROOT}/src/multicombination_unrank_u32.c"
"${ROOT}/src/multirate_gcd_period_u32.c"
"${ROOT}/src/multirate_lcm_period_u32.c"
"${ROOT}/src/nearest_fraction_u32.c"
"${ROOT}/src/ntc_range_check_u32.c"
"${ROOT}/src/packed_decimal_div10_u32.c"
"${ROOT}/src/packed_decimal_mul10_u32.c"
"${ROOT}/src/poly_i32_scale_x.c"
"${ROOT}/src/range_normalize_i32.c"
"${ROOT}/src/range3_i32.c"
"${ROOT}/src/range4_i32.c"
"${ROOT}/src/range5_i32.c"
"${ROOT}/src/ratio_best_approx_u32.c"
"${ROOT}/src/ratio_cross_reduce_u32.c"
"${ROOT}/src/ratio_error_ppm_u32.c"
"${ROOT}/src/ratio_to_adc_code_u32.c"
"${ROOT}/src/root_sign_change_bool.c"
"${ROOT}/src/seq_ack_range_u16.c"
"${ROOT}/src/span_clip_u32.c"
"${ROOT}/src/span_split_u32.c"
"${ROOT}/src/span_union_u32.c"
"${ROOT}/src/subset_next_gray_u32.c"
"${ROOT}/src/subset_prev_gray_u32.c"
"${ROOT}/src/text_align_offset_i32.c"
"${ROOT}/src/text_clip_range_i32.c"
"${ROOT}/src/u32_headroom.c"
"${ROOT}/src/uniform_bucket_u32.c"
)
option(HW_PROFILE_MODE "Enable library cycle profiling" OFF)
set(HW_PROFILE_SOURCES)
if(HW_PROFILE_MODE)
  list(APPEND HW_PROFILE_SOURCES "hw_trace.c")
endif()
idf_component_register(SRCS "runner.c" ${HW_PROFILE_SOURCES} ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  INCLUDE_DIRS "${ROOT}/include" "${ROOT}/src" "${ROOT}/tests")
if(HW_PROFILE_MODE)
  set_source_files_properties("runner.c" PROPERTIES COMPILE_DEFINITIONS "HW_PROFILE_MODE")
endif()
set_source_files_properties("runner.c" ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG")
if(HW_PROFILE_MODE)
  set_source_files_properties(${HW_LIBRARY_SOURCES}
    PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG;-finstrument-functions")
endif()
set_source_files_properties("${ROOT}/tests/0010_bounded-cast-i32-i16_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_0)
set_source_files_properties("${ROOT}/tests/0011_bounded-cast-u32-u16_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_1)
set_source_files_properties("${ROOT}/tests/0019_range-normalize-i32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_2)
set_source_files_properties("${ROOT}/tests/0021_fraction-add-i32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_3)
set_source_files_properties("${ROOT}/tests/0022_fraction-sub-i32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_4)
set_source_files_properties("${ROOT}/tests/0023_fraction-mul-i32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_5)
set_source_files_properties("${ROOT}/tests/0026_fraction-reduce-i32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_6)
set_source_files_properties("${ROOT}/tests/0035_ratio-error-ppm-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_7)
set_source_files_properties("${ROOT}/tests/0036_ratio-best-approx-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_8)
set_source_files_properties("${ROOT}/tests/0038_ratio-cross-reduce-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_9)
set_source_files_properties("${ROOT}/tests/0044_mod-distance-directed-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_10)
set_source_files_properties("${ROOT}/tests/0045_mod-midpoint-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_11)
set_source_files_properties("${ROOT}/tests/0051_mod-order-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_12)
set_source_files_properties("${ROOT}/tests/0052_mod-addmul-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_13)
set_source_files_properties("${ROOT}/tests/0055_mod-affine-inverse-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_14)
set_source_files_properties("${ROOT}/tests/0056_mod-sequence-period-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_15)
set_source_files_properties("${ROOT}/tests/0056_mod-sequence-period-u32_test_short_cycles.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_16)
set_source_files_properties("${ROOT}/tests/0057_mod-coprime-stride-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_17)
set_source_files_properties("${ROOT}/tests/0057_mod-coprime-stride-u32_test_cycles.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_18)
set_source_files_properties("${ROOT}/tests/0060_mod-nearest-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_19)
set_source_files_properties("${ROOT}/tests/0073_uniform-bucket-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_20)
set_source_files_properties("${ROOT}/tests/0074_bucket-center-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_21)
set_source_files_properties("${ROOT}/tests/0075_bucket-bounds-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_22)
set_source_files_properties("${ROOT}/tests/0076_nearest-fraction-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_23)
set_source_files_properties("${ROOT}/tests/0089_mask-next-subset-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_24)
set_source_files_properties("${ROOT}/tests/0213_accumulate-clamped-i32_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_25)
set_source_files_properties("${ROOT}/tests/0304_ratio-to-adc-code-u32_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_26)
set_source_files_properties("${ROOT}/tests/0705_seq-ack-range-u16_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_27)
set_source_files_properties("${ROOT}/tests/0724_alignment-padding-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_28)
set_source_files_properties("${ROOT}/tests/0738_capacity-growth-bounded-u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_29)
set_source_files_properties("${ROOT}/tests/0796_metric-prefix-scale-i32_runner.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_30)
set_source_files_properties("${ROOT}/tests/0796_metric-prefix-scale-i32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_31)
set_source_files_properties("${ROOT}/tests/0957_block-range-u32_test_block_range.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_32)
set_source_files_properties("${ROOT}/tests/1229_change-magnitude-u32_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_33)
set_source_files_properties("${ROOT}/tests/1672_log-record-offset-u32_test_log_record_offset_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_34)
set_source_files_properties("${ROOT}/tests/1810_range3-i32_test_range3.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_35)
set_source_files_properties("${ROOT}/tests/1811_range4-i32_test_range4.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_36)
set_source_files_properties("${ROOT}/tests/1812_range5-i32_test_range5.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_37)
set_source_files_properties("${ROOT}/tests/1852_integer-newton-step-i32_test_integer_newton_step_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_38)
set_source_files_properties("${ROOT}/tests/1853_integer-secant-step-i32_test_integer_secant_step_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_39)
set_source_files_properties("${ROOT}/tests/1864_constraint-abs-i32_test_constraint_abs_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_40)
set_source_files_properties("${ROOT}/tests/1865_constraint-sum-i32_test_constraint_sum_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_41)
set_source_files_properties("${ROOT}/tests/2020_decimal-parse-bounded-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_42)
set_source_files_properties("${ROOT}/tests/2033_packed-decimal-mul10-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_43)
set_source_files_properties("${ROOT}/tests/2034_packed-decimal-div10-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_44)
set_source_files_properties("${ROOT}/tests/2048_cadence-exact-ratio-u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_45)
set_source_files_properties("${ROOT}/tests/2291_span-union-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_46)
set_source_files_properties("${ROOT}/tests/2292_span-clip-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_47)
set_source_files_properties("${ROOT}/tests/2293_span-split-u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_48)
set_source_files_properties("${ROOT}/tests/3491_block-minmax-u8_test_rm_block_minmax_u8.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_49)
set_source_files_properties("${ROOT}/tests/4393_poly-i32-scale-x_test_scale_x.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_50)
set_source_files_properties("${ROOT}/tests/4407_root-sign-change-bool_test_rm_root_sign_change_bool.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_51)
set_source_files_properties("${ROOT}/tests/layout_text_safety_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_52)
set_source_files_properties("${ROOT}/tests/test_gap_apis.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_53)
set_source_files_properties("${ROOT}/tests/test_k_subset_rank_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_54)
set_source_files_properties("${ROOT}/tests/test_k_subset_unrank_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_55)
set_source_files_properties("${ROOT}/tests/test_multicombination_rank_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_56)
set_source_files_properties("${ROOT}/tests/test_multicombination_unrank_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_57)
set_source_files_properties("${ROOT}/tests/test_multirate_gcd_period_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_58)
set_source_files_properties("${ROOT}/tests/test_multirate_lcm_period_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_59)
set_source_files_properties("${ROOT}/tests/test_subset_next_gray_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_60)
set_source_files_properties("${ROOT}/tests/test_subset_prev_gray_u32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_61)
set_source_files_properties("${ROOT}/tests/package_consumer/main.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_62)
