# Arithexa API Reference

## Scope and contract status

Arithexa exports 62 functions with the `arithexa_` namespace. Each public header is self-contained and includes the function declaration. All 62 functions have a direct root test call, and every header is compiled independently by CTest. The direct-call test map below is navigation evidence; it is not proof that every mathematical edge case has been covered.

A complete per-function record of valid domains, rounding, overflow, failure output preservation, and aliasing is still being reconciled. Until that audit is complete, this document does not infer guarantees beyond the public declaration and implementation.

## Bucketing and scaling

### `arithexa_bucket_bounds_u32`

- Header: [`include/arithexa/bucket_bounds_u32.h`](include/arithexa/bucket_bounds_u32.h)
- Declaration: `bool arithexa_bucket_bounds_u32(uint32_t index, uint32_t count, uint32_t *first, uint32_t *last);`
- Direct test: `tests/0075_bucket-bounds-u32_test_basic.c`

### `arithexa_bucket_center_u32`

- Header: [`include/arithexa/bucket_center_u32.h`](include/arithexa/bucket_center_u32.h)
- Declaration: `bool arithexa_bucket_center_u32(uint32_t index, uint32_t count, uint32_t *center);`
- Direct test: `tests/0074_bucket-center-u32_test_basic.c`

### `arithexa_metric_prefix_scale_i32`

- Header: [`include/arithexa/metric_prefix_scale_i32.h`](include/arithexa/metric_prefix_scale_i32.h)
- Declaration: `bool arithexa_metric_prefix_scale_i32(int32_t value, int8_t exponent10, int32_t *base_value);`
- Direct test: `tests/0796_metric-prefix-scale-i32_runner.c`, `tests/0796_metric-prefix-scale-i32_test_basic.c`

### `arithexa_ntc_range_check_u32`

- Header: [`include/arithexa/ntc_range_check_u32.h`](include/arithexa/ntc_range_check_u32.h)
- Declaration: `bool arithexa_ntc_range_check_u32(uint32_t resistance_ohm, uint32_t minimum_ohm, uint32_t maximum_ohm);`
- Direct tests: `tests/test_gap_apis.c` and `tests/layout_text_safety_differential.c`; the latter compares 100,000 fixed-seed full-range triples against an inclusive-range reference, including inverted bounds.

### `arithexa_uniform_bucket_u32`

- Header: [`include/arithexa/uniform_bucket_u32.h`](include/arithexa/uniform_bucket_u32.h)
- Declaration: `bool arithexa_uniform_bucket_u32(uint32_t random_word, uint32_t count, uint32_t *bucket);`
- Direct test: `tests/0073_uniform-bucket-u32_test_basic.c`

## Checked integer operations

### `arithexa_accumulate_clamped_i32`

- Header: [`include/arithexa/accumulate_clamped_i32.h`](include/arithexa/accumulate_clamped_i32.h)
- Declaration: `bool arithexa_accumulate_clamped_i32(int32_t increment, int32_t lower, int32_t upper, int32_t *accumulator);`
- Direct test: `tests/0213_accumulate-clamped-i32_test.c`

### `arithexa_alignment_padding_u32`

- Header: [`include/arithexa/alignment_padding_u32.h`](include/arithexa/alignment_padding_u32.h)
- Declaration: `bool arithexa_alignment_padding_u32(uint32_t value, uint32_t alignment, uint32_t *padding);`
- Direct test: `tests/0724_alignment-padding-u32_test_basic.c`

### `arithexa_block_minmax_u8`

- Header: [`include/arithexa/block_minmax_u8.h`](include/arithexa/block_minmax_u8.h)
- Declaration: `bool arithexa_block_minmax_u8(const uint8_t *samples, size_t count, uint8_t *minimum, uint8_t *maximum);`
- Direct test: `tests/3491_block-minmax-u8_test_rm_block_minmax_u8.c`

### `arithexa_bounded_cast_i32_i16`

- Header: [`include/arithexa/bounded_cast_i32_i16.h`](include/arithexa/bounded_cast_i32_i16.h)
- Declaration: `bool arithexa_bounded_cast_i32_i16(int32_t value, int16_t *result);`
- Direct test: `tests/0010_bounded-cast-i32-i16_test_basic.c`

### `arithexa_bounded_cast_u32_u16`

- Header: [`include/arithexa/bounded_cast_u32_u16.h`](include/arithexa/bounded_cast_u32_u16.h)
- Declaration: `bool arithexa_bounded_cast_u32_u16(uint32_t value, uint16_t *result);`
- Direct test: `tests/0011_bounded-cast-u32-u16_test_basic.c`

### `arithexa_capacity_growth_bounded_u32`

- Header: [`include/arithexa/capacity_growth_bounded_u32.h`](include/arithexa/capacity_growth_bounded_u32.h)
- Declaration: `bool arithexa_capacity_growth_bounded_u32(uint32_t current, uint32_t required, uint32_t maximum, uint32_t *next);`
- Direct test: `tests/0738_capacity-growth-bounded-u32_test_basic.c`

### `arithexa_change_magnitude_u32`

- Header: [`include/arithexa/change_magnitude_u32.h`](include/arithexa/change_magnitude_u32.h)
- Declaration: `bool arithexa_change_magnitude_u32(int32_t old_value, int32_t new_value, uint32_t *magnitude);`
- Direct test: `tests/1229_change-magnitude-u32_contract.c`, including INT32 extrema, reversed signs, equal values, NULL output and 100,000 fixed-seed full-width input pairs compared against an independent int64 absolute-difference calculation.

### `arithexa_constraint_abs_i32`

- Header: [`include/arithexa/constraint_abs_i32.h`](include/arithexa/constraint_abs_i32.h)
- Declaration: `bool arithexa_constraint_abs_i32(int32_t value, uint32_t max_magnitude);`
- Direct test: `tests/1864_constraint-abs-i32_test_constraint_abs_i32.c`

### `arithexa_constraint_sum_i32`

- Header: [`include/arithexa/constraint_sum_i32.h`](include/arithexa/constraint_sum_i32.h)
- Declaration: `bool arithexa_constraint_sum_i32(const int32_t *values, size_t count, int64_t limit, bool *satisfied);`
- Direct test: `tests/1865_constraint-sum-i32_test_constraint_sum_i32.c`

### `arithexa_decimal_parse_bounded_u32`

- Header: [`include/arithexa/decimal_parse_bounded_u32.h`](include/arithexa/decimal_parse_bounded_u32.h)
- Declaration: `bool arithexa_decimal_parse_bounded_u32(const char *bytes, size_t length, uint32_t *result);`
- Direct test: `tests/2020_decimal-parse-bounded-u32_test_c.c`

### `arithexa_integer_newton_step_i32`

- Header: [`include/arithexa/integer_newton_step_i32.h`](include/arithexa/integer_newton_step_i32.h)
- Declaration: `bool arithexa_integer_newton_step_i32(int32_t x, int32_t fx, int32_t dfx, int32_t *out_x);`
- Direct test: `tests/1852_integer-newton-step-i32_test_integer_newton_step_i32.c`

### `arithexa_integer_secant_step_i32`

- Header: [`include/arithexa/integer_secant_step_i32.h`](include/arithexa/integer_secant_step_i32.h)
- Declaration: `bool arithexa_integer_secant_step_i32(int32_t x0, int32_t x1, int32_t f0, int32_t f1, int32_t *out_x);`
- Direct test: `tests/1853_integer-secant-step-i32_test_integer_secant_step_i32.c`

### `arithexa_log_record_offset_u32`

- Header: [`include/arithexa/log_record_offset_u32.h`](include/arithexa/log_record_offset_u32.h)
- Declaration: `bool arithexa_log_record_offset_u32(uint32_t record_index, uint32_t record_size, uint32_t *byte_offset);`
- Direct test: `tests/1672_log-record-offset-u32_test_log_record_offset_u32.c`

### `arithexa_mask_next_subset_u32`

- Header: [`include/arithexa/mask_next_subset_u32.h`](include/arithexa/mask_next_subset_u32.h)
- Declaration: `bool arithexa_mask_next_subset_u32(uint32_t mask, uint32_t *next);`
- Direct test: `tests/0089_mask-next-subset-u32_test_basic.c`

### `arithexa_packed_decimal_div10_u32`

- Header: [`include/arithexa/packed_decimal_div10_u32.h`](include/arithexa/packed_decimal_div10_u32.h)
- Declaration: `bool arithexa_packed_decimal_div10_u32(uint32_t packed_bcd, uint32_t *result);`
- Direct test: `tests/2034_packed-decimal-div10-u32_test_c.c`

### `arithexa_packed_decimal_mul10_u32`

- Header: [`include/arithexa/packed_decimal_mul10_u32.h`](include/arithexa/packed_decimal_mul10_u32.h)
- Declaration: `bool arithexa_packed_decimal_mul10_u32(uint32_t packed_bcd, uint32_t *result);`
- Direct test: `tests/2033_packed-decimal-mul10-u32_test_c.c`

### `arithexa_root_sign_change_bool`

- Header: [`include/arithexa/root_sign_change_bool.h`](include/arithexa/root_sign_change_bool.h)
- Declaration: `bool arithexa_root_sign_change_bool(int32_t f_lo, int32_t f_hi);`
- Direct test: `tests/4407_root-sign-change-bool_test_rm_root_sign_change_bool.c`

### `arithexa_u32_headroom`

- Header: [`include/arithexa/u32_headroom.h`](../include/arithexa/u32_headroom.h)
- Declaration: `uint8_t arithexa_u32_headroom(uint32_t value);`
- Direct test: `tests/test_gap_apis.c`
- Purpose: returns the largest left-shift count from 0 through 31 that keeps `value * 2^count` representable in `uint32_t`.
- Input: any `uint32_t`. Zero returns 31 by the API's explicit cap; nonzero values return the greatest `count` for which `value <= UINT32_MAX / 2^count`.
- Failure/rounding: no failure or rounding; the result is in `[0,31]`.
- Complexity: at most 31 loop iterations; constant storage.
- Verification: boundary vectors plus 100,000 fixed-seed inputs are checked against an independent division-based reference in `tests/test_gap_apis.c`.

## Combinatorics

### `arithexa_k_subset_rank_u32`

- Header: [`include/arithexa/k_subset_rank_u32.h`](include/arithexa/k_subset_rank_u32.h)
- Declaration: `bool arithexa_k_subset_rank_u32(uint32_t mask, uint32_t *rank);`
- Direct test: `tests/test_k_subset_rank_u32.c`

### `arithexa_k_subset_unrank_u32`

- Header: [`include/arithexa/k_subset_unrank_u32.h`](include/arithexa/k_subset_unrank_u32.h)
- Declaration: `bool arithexa_k_subset_unrank_u32(uint32_t k, uint32_t rank, uint32_t *mask);`
- Direct test: `tests/test_k_subset_unrank_u32.c`

### `arithexa_multicombination_rank_u32`

- Header: [`include/arithexa/multicombination_rank_u32.h`](include/arithexa/multicombination_rank_u32.h)
- Declaration: `bool arithexa_multicombination_rank_u32(uint32_t universe_size, const uint32_t *values, uint32_t count, uint32_t *rank);`
- Direct test: `tests/test_multicombination_rank_u32.c`

### `arithexa_multicombination_unrank_u32`

- Header: [`include/arithexa/multicombination_unrank_u32.h`](include/arithexa/multicombination_unrank_u32.h)
- Declaration: `bool arithexa_multicombination_unrank_u32(uint32_t universe_size, uint32_t count, uint32_t rank, uint32_t *values, size_t capacity);`
- Direct test: `tests/test_multicombination_unrank_u32.c`

### `arithexa_subset_next_gray_u32`

- Header: [`include/arithexa/subset_next_gray_u32.h`](include/arithexa/subset_next_gray_u32.h)
- Declaration: `bool arithexa_subset_next_gray_u32(uint32_t gray,uint32_t *next);`
- Direct test: `tests/test_subset_next_gray_u32.c`

### `arithexa_subset_prev_gray_u32`

- Header: [`include/arithexa/subset_prev_gray_u32.h`](include/arithexa/subset_prev_gray_u32.h)
- Declaration: `bool arithexa_subset_prev_gray_u32(uint32_t gray,uint32_t *previous);`
- Direct test: `tests/test_subset_prev_gray_u32.c`

## Modular arithmetic and sequences

### `arithexa_mod_addmul_u32`

- Header: [`include/arithexa/mod_addmul_u32.h`](include/arithexa/mod_addmul_u32.h)
- Declaration: `uint32_t arithexa_mod_addmul_u32(uint32_t a, uint32_t b, uint32_t c);`
- Direct test: `tests/0052_mod-addmul-u32_test_basic.c`

### `arithexa_mod_affine_inverse_u32`

- Header: [`include/arithexa/mod_affine_inverse_u32.h`](include/arithexa/mod_affine_inverse_u32.h)
- Declaration: `bool arithexa_mod_affine_inverse_u32(uint32_t multiplier, uint32_t offset, uint32_t y, uint32_t *x);`
- Direct test: `tests/0055_mod-affine-inverse-u32_test_basic.c`

### `arithexa_mod_coprime_stride_u32`

- Header: [`include/arithexa/mod_coprime_stride_u32.h`](include/arithexa/mod_coprime_stride_u32.h)
- Declaration: `bool arithexa_mod_coprime_stride_u32(uint32_t stride, uint32_t modulus);`
- Direct test: `tests/0057_mod-coprime-stride-u32_test_basic.c`, `tests/0057_mod-coprime-stride-u32_test_cycles.c`

### `arithexa_mod_distance_directed_u32`

- Header: [`include/arithexa/mod_distance_directed_u32.h`](include/arithexa/mod_distance_directed_u32.h)
- Declaration: `uint32_t arithexa_mod_distance_directed_u32(uint32_t from, uint32_t to);`
- Direct test: `tests/0044_mod-distance-directed-u32_test_basic.c`

### `arithexa_mod_midpoint_u32`

- Header: [`include/arithexa/mod_midpoint_u32.h`](include/arithexa/mod_midpoint_u32.h)
- Declaration: `uint32_t arithexa_mod_midpoint_u32(uint32_t from, uint32_t to);`
- Direct test: `tests/0045_mod-midpoint-u32_test_basic.c`

### `arithexa_mod_nearest_u32`

- Header: [`include/arithexa/mod_nearest_u32.h`](include/arithexa/mod_nearest_u32.h)
- Declaration: `bool arithexa_mod_nearest_u32(uint32_t reference, uint32_t candidate_a, uint32_t candidate_b, uint32_t *nearest);`
- Direct test: `tests/0060_mod-nearest-u32_test_basic.c`

### `arithexa_mod_order_u32`

- Header: [`include/arithexa/mod_order_u32.h`](include/arithexa/mod_order_u32.h)
- Declaration: `bool arithexa_mod_order_u32(uint32_t a, uint32_t b, int *order);`
- Direct test: `tests/0051_mod-order-u32_test_basic.c`

### `arithexa_mod_sequence_period_u32`

- Header: [`include/arithexa/mod_sequence_period_u32.h`](include/arithexa/mod_sequence_period_u32.h)
- Declaration: `uint64_t arithexa_mod_sequence_period_u32(uint32_t step);`
- Direct test: `tests/0056_mod-sequence-period-u32_test_basic.c`, `tests/0056_mod-sequence-period-u32_test_short_cycles.c`

### `arithexa_multirate_gcd_period_u32`

- Header: [`include/arithexa/multirate_gcd_period_u32.h`](include/arithexa/multirate_gcd_period_u32.h)
- Declaration: `uint32_t arithexa_multirate_gcd_period_u32(uint32_t a, uint32_t b);`
- Direct test: `tests/test_multirate_gcd_period_u32.c`

### `arithexa_multirate_lcm_period_u32`

- Header: [`include/arithexa/multirate_lcm_period_u32.h`](include/arithexa/multirate_lcm_period_u32.h)
- Declaration: `bool arithexa_multirate_lcm_period_u32(uint32_t a, uint32_t b, uint32_t *result);`
- Direct test: `tests/test_multirate_lcm_period_u32.c`

### `arithexa_seq_ack_range_u16`

- Header: [`include/arithexa/seq_ack_range_u16.h`](include/arithexa/seq_ack_range_u16.h)
- Declaration: `bool arithexa_seq_ack_range_u16(uint16_t oldest, uint16_t ack, uint16_t next, bool *in_range);`
- Direct test: `tests/0705_seq-ack-range-u16_test_basic.c`

## Ranges and layout

### `arithexa_block_range_u32`

- Header: [`include/arithexa/block_range_u32.h`](include/arithexa/block_range_u32.h)
- Declaration: `bool arithexa_block_range_u32(const uint32_t *values,size_t count,uint32_t *range);`
- Direct test: `tests/0957_block-range-u32_test_block_range.c`

### `arithexa_layout_visible_range_i32`

- Header: [`include/arithexa/layout_visible_range_i32.h`](include/arithexa/layout_visible_range_i32.h)
- Declaration: `bool arithexa_layout_visible_range_i32(uint32_t offset, uint32_t viewport, uint32_t item_extent, uint32_t count, uint32_t *first, uint32_t *end);`
- Direct tests: `tests/test_gap_apis.c` and `tests/layout_text_safety_differential.c`; the latter checks 100,000 deterministic cases, zero item extents, full uint32 ranges and unchanged outputs on invalid calls.

### `arithexa_range3_i32`

- Header: [`include/arithexa/range3_i32.h`](include/arithexa/range3_i32.h)
- Declaration: `bool arithexa_range3_i32(int32_t a, int32_t b, int32_t c, uint32_t *range);`
- Direct test: `tests/1810_range3-i32_test_range3.c`

### `arithexa_range4_i32`

- Header: [`include/arithexa/range4_i32.h`](include/arithexa/range4_i32.h)
- Declaration: `bool arithexa_range4_i32(int32_t a, int32_t b, int32_t c, int32_t d, uint32_t *range);`
- Direct test: `tests/1811_range4-i32_test_range4.c`

### `arithexa_range5_i32`

- Header: [`include/arithexa/range5_i32.h`](include/arithexa/range5_i32.h)
- Declaration: `bool arithexa_range5_i32(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, uint32_t *range);`
- Direct test: `tests/1812_range5-i32_test_range5.c`

### `arithexa_range_normalize_i32`

- Header: [`include/arithexa/range_normalize_i32.h`](include/arithexa/range_normalize_i32.h)
- Declaration: `bool arithexa_range_normalize_i32(int32_t value, int32_t lower, int32_t upper, uint32_t *normalized);`
- Direct test: `tests/0019_range-normalize-i32_test_basic.c`

### `arithexa_span_clip_u32`

- Header: [`include/arithexa/span_clip_u32.h`](include/arithexa/span_clip_u32.h)
- Declaration: `bool arithexa_span_clip_u32(uint32_t start, uint32_t length, uint32_t capacity, uint32_t *out_start, uint32_t *out_length);`
- Direct test: `tests/2292_span-clip-u32_differential.c`

### `arithexa_span_split_u32`

- Header: [`include/arithexa/span_split_u32.h`](include/arithexa/span_split_u32.h)
- Declaration: `bool arithexa_span_split_u32(uint32_t start, uint32_t length, uint32_t split_at, uint32_t *left_start, uint32_t *left_length, uint32_t *right_start, uint32_t *right_length);`
- Direct test: `tests/2293_span-split-u32_differential.c`

### `arithexa_span_union_u32`

- Header: [`include/arithexa/span_union_u32.h`](include/arithexa/span_union_u32.h)
- Declaration: `bool arithexa_span_union_u32(uint32_t a_start, uint32_t a_length, uint32_t b_start, uint32_t b_length, uint32_t *out_start, uint32_t *out_length);`
- Direct test: `tests/2291_span-union-u32_differential.c`

### `arithexa_text_align_offset_i32`

- Header: [`include/arithexa/text_align_offset_i32.h`](include/arithexa/text_align_offset_i32.h)
- Declaration: `bool arithexa_text_align_offset_i32(int32_t container_width, int32_t text_width, uint32_t alignment, int32_t *offset);`
- Direct tests: `tests/test_gap_apis.c` and `tests/layout_text_safety_differential.c`; the latter checks 100,000 fixed-seed cases against signed floor-halving, invalid alignment and failure preservation.

### `arithexa_text_clip_range_i32`

- Header: [`include/arithexa/text_clip_range_i32.h`](include/arithexa/text_clip_range_i32.h)
- Declaration: `bool arithexa_text_clip_range_i32(int32_t text_x, int32_t text_width, int32_t viewport_width, int32_t *source_offset, int32_t *visible_width);`
- Direct tests: `tests/test_gap_apis.c` and `tests/layout_text_safety_differential.c`; the latter checks 100,000 fixed-seed signed positions and nonnegative widths against an int64 interval reference, with invalid-parameter and output-alias cases.

## Rational arithmetic

### `arithexa_cadence_exact_ratio_u32`

- Header: [`include/arithexa/cadence_exact_ratio_u32.h`](include/arithexa/cadence_exact_ratio_u32.h)
- Declaration: `bool arithexa_cadence_exact_ratio_u32(uint32_t numerator, uint32_t denominator, uint32_t *reduced_numerator, uint32_t *reduced_denominator);`
- Direct test: `tests/2048_cadence-exact-ratio-u32_test_c.c`

### `arithexa_fraction_add_i32`

- Header: [`include/arithexa/fraction_add_i32.h`](include/arithexa/fraction_add_i32.h)
- Declaration: `bool arithexa_fraction_add_i32(int32_t a_num, int32_t a_den, int32_t b_num, int32_t b_den, int32_t *result_num, int32_t *result_den);`
- Direct test: `tests/0021_fraction-add-i32_test_basic.c`

### `arithexa_fraction_mul_i32`

- Header: [`include/arithexa/fraction_mul_i32.h`](include/arithexa/fraction_mul_i32.h)
- Declaration: `bool arithexa_fraction_mul_i32(int32_t a_num, int32_t a_den, int32_t b_num, int32_t b_den, int32_t *result_num, int32_t *result_den);`
- Direct test: `tests/0023_fraction-mul-i32_test_basic.c`

### `arithexa_fraction_reduce_i32`

- Header: [`include/arithexa/fraction_reduce_i32.h`](include/arithexa/fraction_reduce_i32.h)
- Declaration: `bool arithexa_fraction_reduce_i32(int32_t numerator, int32_t denominator, int32_t *reduced_num, int32_t *reduced_den);`
- Direct test: `tests/0026_fraction-reduce-i32_test_basic.c`

### `arithexa_fraction_sub_i32`

- Header: [`include/arithexa/fraction_sub_i32.h`](include/arithexa/fraction_sub_i32.h)
- Declaration: `bool arithexa_fraction_sub_i32(int32_t a_num, int32_t a_den, int32_t b_num, int32_t b_den, int32_t *result_num, int32_t *result_den);`
- Direct test: `tests/0022_fraction-sub-i32_test_basic.c`

### `arithexa_nearest_fraction_u32`

- Header: [`include/arithexa/nearest_fraction_u32.h`](include/arithexa/nearest_fraction_u32.h)
- Declaration: `bool arithexa_nearest_fraction_u32(uint32_t numerator, uint32_t denominator, uint16_t max_denominator, uint32_t *p, uint16_t *q);`
- Direct test: `tests/0076_nearest-fraction-u32_test_basic.c`

### `arithexa_poly_i32_scale_x`

- Header: [`include/arithexa/poly_i32_scale_x.h`](include/arithexa/poly_i32_scale_x.h)
- Declaration: `bool arithexa_poly_i32_scale_x(int32_t *coefficients, size_t count, int32_t scale);`
- Direct test: `tests/4393_poly-i32-scale-x_test_scale_x.c`

### `arithexa_ratio_best_approx_u32`

- Header: [`include/arithexa/ratio_best_approx_u32.h`](include/arithexa/ratio_best_approx_u32.h)
- Declaration: `bool arithexa_ratio_best_approx_u32(uint32_t numerator, uint32_t denominator, uint32_t max_denominator, uint32_t *approx_num, uint32_t *approx_den);`
- Direct test: `tests/0036_ratio-best-approx-u32_test_basic.c`

### `arithexa_ratio_cross_reduce_u32`

- Header: [`include/arithexa/ratio_cross_reduce_u32.h`](include/arithexa/ratio_cross_reduce_u32.h)
- Declaration: `bool arithexa_ratio_cross_reduce_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t *reduced_a, uint32_t *reduced_b, uint32_t *reduced_c, uint32_t *reduced_d);`
- Direct test: `tests/0038_ratio-cross-reduce-u32_test_basic.c`

### `arithexa_ratio_error_ppm_u32`

- Header: [`include/arithexa/ratio_error_ppm_u32.h`](include/arithexa/ratio_error_ppm_u32.h)
- Declaration: `bool arithexa_ratio_error_ppm_u32(uint32_t actual, uint32_t reference, uint32_t *error_ppm);`
- Direct test: `tests/0035_ratio-error-ppm-u32_test_basic.c`

### `arithexa_ratio_to_adc_code_u32`

- Header: [`include/arithexa/ratio_to_adc_code_u32.h`](include/arithexa/ratio_to_adc_code_u32.h)
- Declaration: `bool arithexa_ratio_to_adc_code_u32(uint32_t numerator, uint32_t denominator, uint8_t bits, uint32_t *code);`
- Direct test: `tests/0304_ratio-to-adc-code-u32_test.c`
