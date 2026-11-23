# Arithexa API Reference

## Scope and source of truth

This inventory is extracted from the public `include/` headers. It repeats the declaration and adjacent header description so consumers can locate each primitive. This generated reference does **not** invent range, rounding, aliasing, or failure guarantees absent from the header. A missing contract detail is a review item, not an implied guarantee.

Implemented public declarations in this tree: **62**. Candidate source packages assigned: **65**; candidate count is not API count.

An included declaration without a matching implementation in this project is not counted as an implemented public API. Such declarations are listed separately as dependencies or ownership gaps below.

## Declarations

### `pc_accumulate_clamped_i32`

- Header: `include/pc_accumulate_clamped_i32.h`
- Declaration: `bool pc_accumulate_clamped_i32(int32_t increment, int32_t lower, int32_t upper, int32_t *accumulator);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0213_accumulate-clamped-i32_pc_accumulate_clamped_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_alignment_padding_u32`

- Header: `include/pc_alignment_padding_u32.h`
- Declaration: `bool pc_alignment_padding_u32(uint32_t value, uint32_t alignment, uint32_t *padding);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0724_alignment-padding-u32_pc_alignment_padding_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_block_minmax_u8`

- Header: `include/pc_block_minmax_u8.h`
- Declaration: `bool pc_block_minmax_u8(const uint8_t *samples, size_t count, uint8_t *minimum, uint8_t *maximum);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3491_block-minmax-u8_pc_block_minmax_u8.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_block_range_u32`

- Header: `include/pc_block_range_u32.h`
- Declaration: `bool pc_block_range_u32(const uint32_t *values,size_t count,uint32_t *range);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0957_block-range-u32_pc_block_range_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bounded_cast_i32_i16`

- Header: `include/pc_bounded_cast_i32_i16.h`
- Declaration: `bool pc_bounded_cast_i32_i16(int32_t value, int16_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0010_bounded-cast-i32-i16_pc_bounded_cast_i32_i16.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bounded_cast_u32_u16`

- Header: `include/pc_bounded_cast_u32_u16.h`
- Declaration: `bool pc_bounded_cast_u32_u16(uint32_t value, uint16_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0011_bounded-cast-u32-u16_pc_bounded_cast_u32_u16.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bucket_bounds_u32`

- Header: `include/pc_bucket_bounds_u32.h`
- Declaration: `bool pc_bucket_bounds_u32(uint32_t index, uint32_t count, uint32_t *first, uint32_t *last);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0075_bucket-bounds-u32_pc_bucket_bounds_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bucket_center_u32`

- Header: `include/pc_bucket_center_u32.h`
- Declaration: `bool pc_bucket_center_u32(uint32_t index, uint32_t count, uint32_t *center);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0074_bucket-center-u32_pc_bucket_center_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_cadence_exact_ratio_u32`

- Header: `include/pc_cadence_exact_ratio_u32.h`
- Declaration: `bool pc_cadence_exact_ratio_u32(uint32_t numerator, uint32_t denominator, uint32_t *reduced_numerator, uint32_t *reduced_denominator);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2048_cadence-exact-ratio-u32_pc_cadence_exact_ratio_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_capacity_growth_bounded_u32`

- Header: `include/pc_capacity_growth_bounded_u32.h`
- Declaration: `bool pc_capacity_growth_bounded_u32(uint32_t current, uint32_t required, uint32_t maximum, uint32_t *next);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0738_capacity-growth-bounded-u32_pc_capacity_growth_bounded_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_change_magnitude_u32`

- Header: `include/pc_change_magnitude_u32.h`
- Declaration: `bool pc_change_magnitude_u32(int32_t old_value, int32_t new_value, uint32_t *magnitude);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1229_change-magnitude-u32_pc_change_magnitude_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_constraint_abs_i32`

- Header: `include/pc_constraint_abs_i32.h`
- Declaration: `bool pc_constraint_abs_i32(int32_t value, uint32_t max_magnitude);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1864_constraint-abs-i32_pc_constraint_abs_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_constraint_sum_i32`

- Header: `include/pc_constraint_sum_i32.h`
- Declaration: `bool pc_constraint_sum_i32(const int32_t *values, size_t count, int64_t limit, bool *satisfied);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1865_constraint-sum-i32_pc_constraint_sum_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_decimal_parse_bounded_u32`

- Header: `include/pc_decimal_parse_bounded_u32.h`
- Declaration: `bool pc_decimal_parse_bounded_u32(const char *bytes, size_t length, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2020_decimal-parse-bounded-u32_pc_decimal_parse_bounded_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_fraction_add_i32`

- Header: `include/pc_fraction_add_i32.h`
- Declaration: `bool pc_fraction_add_i32(int32_t a_num, int32_t a_den, int32_t b_num, int32_t b_den, int32_t *result_num, int32_t *result_den);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0021_fraction-add-i32_pc_fraction_add_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_fraction_mul_i32`

- Header: `include/pc_fraction_mul_i32.h`
- Declaration: `bool pc_fraction_mul_i32(int32_t a_num, int32_t a_den, int32_t b_num, int32_t b_den, int32_t *result_num, int32_t *result_den);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0023_fraction-mul-i32_pc_fraction_mul_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_fraction_reduce_i32`

- Header: `include/pc_fraction_reduce_i32.h`
- Declaration: `bool pc_fraction_reduce_i32(int32_t numerator, int32_t denominator, int32_t *reduced_num, int32_t *reduced_den);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0026_fraction-reduce-i32_pc_fraction_reduce_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_fraction_sub_i32`

- Header: `include/pc_fraction_sub_i32.h`
- Declaration: `bool pc_fraction_sub_i32(int32_t a_num, int32_t a_den, int32_t b_num, int32_t b_den, int32_t *result_num, int32_t *result_den);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0022_fraction-sub-i32_pc_fraction_sub_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_integer_newton_step_i32`

- Header: `include/pc_integer_newton_step_i32.h`
- Declaration: `bool pc_integer_newton_step_i32(int32_t x, int32_t fx, int32_t dfx, int32_t *out_x);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1852_integer-newton-step-i32_pc_integer_newton_step_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_integer_secant_step_i32`

- Header: `include/pc_integer_secant_step_i32.h`
- Declaration: `bool pc_integer_secant_step_i32(int32_t x0, int32_t x1, int32_t f0, int32_t f1, int32_t *out_x);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1853_integer-secant-step-i32_pc_integer_secant_step_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_k_subset_rank_u32`

- Header: `include/pc_k_subset_rank_u32.h`
- Declaration: `bool pc_k_subset_rank_u32(uint32_t mask, uint32_t *rank);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0621_k-subset-rank-u32_pc_k_subset_rank_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_k_subset_unrank_u32`

- Header: `include/pc_k_subset_unrank_u32.h`
- Declaration: `bool pc_k_subset_unrank_u32(uint32_t k, uint32_t rank, uint32_t *mask);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0622_k-subset-unrank-u32_pc_k_subset_unrank_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_layout_visible_range_i32`

- Header: `include/pc_layout_visible_range_i32.h`
- Declaration: `bool pc_layout_visible_range_i32(uint32_t offset, uint32_t viewport, uint32_t item_extent, uint32_t count, uint32_t *first, uint32_t *end);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3658_layout-visible-range-i32_pc_layout_visible_range_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_log_record_offset_u32`

- Header: `include/pc_log_record_offset_u32.h`
- Declaration: `bool pc_log_record_offset_u32(uint32_t record_index, uint32_t record_size, uint32_t *byte_offset);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1672_log-record-offset-u32_pc_log_record_offset_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mask_next_subset_u32`

- Header: `include/pc_mask_next_subset_u32.h`
- Declaration: `bool pc_mask_next_subset_u32(uint32_t mask, uint32_t *next);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0089_mask-next-subset-u32_pc_mask_next_subset_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_metric_prefix_scale_i32`

- Header: `include/pc_metric_prefix_scale_i32.h`
- Declaration: `bool pc_metric_prefix_scale_i32(int32_t value, int8_t exponent10, int32_t *base_value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0796_metric-prefix-scale-i32_pc_metric_prefix_scale_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_addmul_u32`

- Header: `include/pc_mod_addmul_u32.h`
- Declaration: `uint32_t pc_mod_addmul_u32(uint32_t a, uint32_t b, uint32_t c);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0052_mod-addmul-u32_pc_mod_addmul_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_affine_inverse_u32`

- Header: `include/pc_mod_affine_inverse_u32.h`
- Declaration: `bool pc_mod_affine_inverse_u32(uint32_t multiplier, uint32_t offset, uint32_t y, uint32_t *x);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0055_mod-affine-inverse-u32_pc_mod_affine_inverse_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_coprime_stride_u32`

- Header: `include/pc_mod_coprime_stride_u32.h`
- Declaration: `bool pc_mod_coprime_stride_u32(uint32_t stride, uint32_t modulus);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0057_mod-coprime-stride-u32_pc_mod_coprime_stride_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_distance_directed_u32`

- Header: `include/pc_mod_distance_directed_u32.h`
- Declaration: `uint32_t pc_mod_distance_directed_u32(uint32_t from, uint32_t to);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0044_mod-distance-directed-u32_pc_mod_distance_directed_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_midpoint_u32`

- Header: `include/pc_mod_midpoint_u32.h`
- Declaration: `uint32_t pc_mod_midpoint_u32(uint32_t from, uint32_t to);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0045_mod-midpoint-u32_pc_mod_midpoint_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_nearest_u32`

- Header: `include/pc_mod_nearest_u32.h`
- Declaration: `bool pc_mod_nearest_u32(uint32_t reference, uint32_t candidate_a, uint32_t candidate_b, uint32_t *nearest);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0060_mod-nearest-u32_pc_mod_nearest_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_order_u32`

- Header: `include/pc_mod_order_u32.h`
- Declaration: `bool pc_mod_order_u32(uint32_t a, uint32_t b, int *order);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0051_mod-order-u32_pc_mod_order_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_sequence_period_u32`

- Header: `include/pc_mod_sequence_period_u32.h`
- Declaration: `uint64_t pc_mod_sequence_period_u32(uint32_t step);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0056_mod-sequence-period-u32_pc_mod_sequence_period_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_multicombination_rank_u32`

- Header: `include/pc_multicombination_rank_u32.h`
- Declaration: `bool pc_multicombination_rank_u32(uint32_t universe_size, const uint32_t *values, uint32_t count, uint32_t *rank);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0623_multicombination-rank-u32_pc_multicombination_rank_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_multicombination_unrank_u32`

- Header: `include/pc_multicombination_unrank_u32.h`
- Declaration: `bool pc_multicombination_unrank_u32(uint32_t universe_size, uint32_t count, uint32_t rank, uint32_t *values, size_t capacity);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0624_multicombination-unrank-u32_pc_multicombination_unrank_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_multirate_gcd_period_u32`

- Header: `include/pc_multirate_gcd_period_u32.h`
- Declaration: `uint32_t pc_multirate_gcd_period_u32(uint32_t a, uint32_t b);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2378_multirate-gcd-period-u32_pc_multirate_gcd_period_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_multirate_lcm_period_u32`

- Header: `include/pc_multirate_lcm_period_u32.h`
- Declaration: `bool pc_multirate_lcm_period_u32(uint32_t a, uint32_t b, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2377_multirate-lcm-period-u32_pc_multirate_lcm_period_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_nearest_fraction_u32`

- Header: `include/pc_nearest_fraction_u32.h`
- Declaration: `bool pc_nearest_fraction_u32(uint32_t numerator, uint32_t denominator, uint16_t max_denominator, uint32_t *p, uint16_t *q);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0076_nearest-fraction-u32_pc_nearest_fraction_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ntc_range_check_u32`

- Header: `include/pc_ntc_range_check_u32.h`
- Declaration: `bool pc_ntc_range_check_u32(uint32_t resistance_ohm, uint32_t minimum_ohm, uint32_t maximum_ohm);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3810_ntc-range-check-u32_pc_ntc_range_check_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_packed_decimal_div10_u32`

- Header: `include/pc_packed_decimal_div10_u32.h`
- Declaration: `bool pc_packed_decimal_div10_u32(uint32_t packed_bcd, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2034_packed-decimal-div10-u32_pc_packed_decimal_div10_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_packed_decimal_mul10_u32`

- Header: `include/pc_packed_decimal_mul10_u32.h`
- Declaration: `bool pc_packed_decimal_mul10_u32(uint32_t packed_bcd, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2033_packed-decimal-mul10-u32_pc_packed_decimal_mul10_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_scale_x`

- Header: `include/pc_poly_i32_scale_x.h`
- Declaration: `bool pc_poly_i32_scale_x(int32_t *coefficients, size_t count, int32_t scale);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4393_poly-i32-scale-x_pc_poly_i32_scale_x.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_range3_i32`

- Header: `include/pc_range3_i32.h`
- Declaration: `bool pc_range3_i32(int32_t a, int32_t b, int32_t c, uint32_t *range);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1810_range3-i32_pc_range3_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_range4_i32`

- Header: `include/pc_range4_i32.h`
- Declaration: `bool pc_range4_i32(int32_t a, int32_t b, int32_t c, int32_t d, uint32_t *range);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1811_range4-i32_pc_range4_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_range5_i32`

- Header: `include/pc_range5_i32.h`
- Declaration: `bool pc_range5_i32(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, uint32_t *range);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1812_range5-i32_pc_range5_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_range_normalize_i32`

- Header: `include/pc_range_normalize_i32.h`
- Declaration: `bool pc_range_normalize_i32(int32_t value, int32_t lower, int32_t upper, uint32_t *normalized);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0019_range-normalize-i32_pc_range_normalize_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ratio_best_approx_u32`

- Header: `include/pc_ratio_best_approx_u32.h`
- Declaration: `bool pc_ratio_best_approx_u32(uint32_t numerator, uint32_t denominator, uint32_t max_denominator, uint32_t *approx_num, uint32_t *approx_den);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0036_ratio-best-approx-u32_pc_ratio_best_approx_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ratio_cross_reduce_u32`

- Header: `include/pc_ratio_cross_reduce_u32.h`
- Declaration: `bool pc_ratio_cross_reduce_u32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t *reduced_a, uint32_t *reduced_b, uint32_t *reduced_c, uint32_t *reduced_d);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0038_ratio-cross-reduce-u32_pc_ratio_cross_reduce_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ratio_error_ppm_u32`

- Header: `include/pc_ratio_error_ppm_u32.h`
- Declaration: `bool pc_ratio_error_ppm_u32(uint32_t actual, uint32_t reference, uint32_t *error_ppm);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0035_ratio-error-ppm-u32_pc_ratio_error_ppm_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ratio_to_adc_code_u32`

- Header: `include/pc_ratio_to_adc_code_u32.h`
- Declaration: `bool pc_ratio_to_adc_code_u32(uint32_t numerator, uint32_t denominator, uint8_t bits, uint32_t *code);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0304_ratio-to-adc-code-u32_pc_ratio_to_adc_code_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_root_sign_change_bool`

- Header: `include/pc_root_sign_change_bool.h`
- Declaration: `bool pc_root_sign_change_bool(int32_t f_lo, int32_t f_hi);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4407_root-sign-change-bool_pc_root_sign_change_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_seq_ack_range_u16`

- Header: `include/pc_seq_ack_range_u16.h`
- Declaration: `bool pc_seq_ack_range_u16(uint16_t oldest, uint16_t ack, uint16_t next, bool *in_range);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0705_seq-ack-range-u16_pc_seq_ack_range_u16.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_span_clip_u32`

- Header: `include/pc_span_clip_u32.h`
- Declaration: `bool pc_span_clip_u32(uint32_t start, uint32_t length, uint32_t capacity, uint32_t *out_start, uint32_t *out_length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2292_span-clip-u32_pc_span_clip_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_span_split_u32`

- Header: `include/pc_span_split_u32.h`
- Declaration: `bool pc_span_split_u32(uint32_t start, uint32_t length, uint32_t split_at, uint32_t *left_start, uint32_t *left_length, uint32_t *right_start, uint32_t *right_length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2293_span-split-u32_pc_span_split_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_span_union_u32`

- Header: `include/pc_span_union_u32.h`
- Declaration: `bool pc_span_union_u32(uint32_t a_start, uint32_t a_length, uint32_t b_start, uint32_t b_length, uint32_t *out_start, uint32_t *out_length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2291_span-union-u32_pc_span_union_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_subset_next_gray_u32`

- Header: `include/pc_subset_next_gray_u32.h`
- Declaration: `bool pc_subset_next_gray_u32(uint32_t gray,uint32_t *next);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0638_subset-next-gray-u32_pc_subset_next_gray_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_subset_prev_gray_u32`

- Header: `include/pc_subset_prev_gray_u32.h`
- Declaration: `bool pc_subset_prev_gray_u32(uint32_t gray,uint32_t *previous);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0639_subset-prev-gray-u32_pc_subset_prev_gray_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_text_align_offset_i32`

- Header: `include/pc_text_align_offset_i32.h`
- Declaration: `bool pc_text_align_offset_i32(int32_t container_width, int32_t text_width, uint32_t alignment, int32_t *offset);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3671_text-align-offset-i32_pc_text_align_offset_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_text_clip_range_i32`

- Header: `include/pc_text_clip_range_i32.h`
- Declaration: `bool pc_text_clip_range_i32(int32_t text_x, int32_t text_width, int32_t viewport_width, int32_t *source_offset, int32_t *visible_width);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3673_text-clip-range-i32_pc_text_clip_range_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_u32_headroom_experiment`

- Header: `include/pc_u32_headroom.h`
- Declaration: `uint8_t pc_u32_headroom_experiment(uint32_t value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1038_u32-headroom_pc_u32_headroom.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_uniform_bucket_u32`

- Header: `include/pc_uniform_bucket_u32.h`
- Declaration: `bool pc_uniform_bucket_u32(uint32_t random_word, uint32_t count, uint32_t *bucket);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0073_uniform-bucket-u32_pc_uniform_bucket_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.
