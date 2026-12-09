# Performance

## ESP32-S3 validation run (2026-12-08)

The ESP32-S3 validation firmware executed all 63 enabled Arithexa test programs successfully at 240 MHz, built with ESP-IDF 5.5.1, Xtensa GCC 14.2.0, and `-O3`.

API cycle observations and linked production-source flash/static RAM contributions are reported in the profile section below. Stack usage was not measured. The complete validation firmware binary was 259,248 bytes and includes ESP-IDF runtime and test harness.

## ESP32-S3 API profiling - 2026-12-09

Measured on the ESP32-S3 revision v0.2 at 240 MHz using ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 (`-O3`). Profiling is opt-in in the hardware project (`-D HW_PROFILE_MODE=ON`); the normal hardware test build does not compile profiler hooks or skip test cases. The profile build applied `-finstrument-functions` to library translation units. Values are observed cycles per call (mean, minimum and maximum) for calls reached by those tests. The instrumentation excludes each function's own entry/exit hook work from its local interval, but nested library calls are included and their profiler hook work can affect the caller interval. Maximum values are observations, not worst-case execution-time bounds. A call count of zero means the profile test set did not reach that API.

The uninstrumented validation link map attributes **10474 bytes of linked flash sections** and **0 bytes of linked static RAM sections** to `62` production source objects. These are source-object contributions from the test-linked build, not a universal full-library package size. Runtime, test harness and profiler sections are excluded. Stack usage was not measured.

| Public API | Calls | Mean cycles | Minimum | Maximum |
|---|---:|---:|---:|---:|
| `arithexa_accumulate_clamped_i32` | 9 | 140 | 41 | 824 |
| `arithexa_alignment_padding_u32` | 6 | 98 | 41 | 353 |
| `arithexa_block_minmax_u8` | 165543 | 107 | 45 | 1550 |
| `arithexa_block_range_u32` | 100006 | 569 | 42 | 2473 |
| `arithexa_bounded_cast_i32_i16` | 5 | 310 | 42 | 1378 |
| `arithexa_bounded_cast_u32_u16` | 5 | 120 | 35 | 447 |
| `arithexa_bucket_bounds_u32` | 8 | 605 | 44 | 2269 |
| `arithexa_bucket_center_u32` | 7 | 370 | 37 | 1538 |
| `arithexa_cadence_exact_ratio_u32` | 1065287 | 235 | 44 | 1764 |
| `arithexa_capacity_growth_bounded_u32` | 8 | 113 | 38 | 574 |
| `arithexa_change_magnitude_u32` | 100008 | 47 | 36 | 1477 |
| `arithexa_constraint_abs_i32` | 265541 | 35 | 35 | 1464 |
| `arithexa_constraint_sum_i32` | 242975 | 81 | 36 | 1477 |
| `arithexa_decimal_parse_bounded_u32` | 1100267 | 115 | 43 | 1567 |
| `arithexa_fraction_add_i32` | 7 | 4718 | 62 | 12952 |
| `arithexa_fraction_mul_i32` | 6 | 3379 | 60 | 12538 |
| `arithexa_fraction_reduce_i32` | 6 | 953 | 52 | 3359 |
| `arithexa_fraction_sub_i32` | 5 | 3424 | 64 | 11781 |
| `arithexa_integer_newton_step_i32` | 204920 | 144 | 43 | 1574 |
| `arithexa_integer_secant_step_i32` | 202406 | 194 | 50 | 1698 |
| `arithexa_k_subset_rank_u32` | 1131075 | 2946 | 35 | 4645 |
| `arithexa_k_subset_unrank_u32` | 165571 | 12895 | 39 | 23570 |
| `arithexa_layout_visible_range_i32` | 200031 | 302 | 44 | 1758 |
| `arithexa_log_record_offset_u32` | 7 | 87 | 43 | 330 |
| `arithexa_mask_next_subset_u32` | 8 | 138 | 43 | 752 |
| `arithexa_metric_prefix_scale_i32` | 12 | 565 | 38 | 2226 |
| `arithexa_mod_addmul_u32` | 6 | 65 | 33 | 225 |
| `arithexa_mod_affine_inverse_u32` | 6 | 185 | 37 | 866 |
| `arithexa_mod_coprime_stride_u32` | 65543 | 76 | 36 | 1467 |
| `arithexa_mod_distance_directed_u32` | 7 | 63 | 32 | 247 |
| `arithexa_mod_midpoint_u32` | 6 | 70 | 34 | 251 |
| `arithexa_mod_nearest_u32` | 6 | 451 | 36 | 987 |
| `arithexa_mod_order_u32` | 7 | 102 | 36 | 458 |
| `arithexa_mod_sequence_period_u32` | 262 | 173 | 37 | 805 |
| `arithexa_multicombination_rank_u32` | 3 | 3423 | 265 | 8599 |
| `arithexa_multicombination_unrank_u32` | 5 | 9141 | 60 | 26402 |
| `arithexa_multirate_gcd_period_u32` | 5 | 93 | 43 | 250 |
| `arithexa_multirate_lcm_period_u32` | 5 | 448 | 38 | 1048 |
| `arithexa_nearest_fraction_u32` | 8 | 856 | 51 | 3125 |
| `arithexa_ntc_range_check_u32` | 200068 | 32 | 32 | 1466 |
| `arithexa_packed_decimal_div10_u32` | 1065541 | 42 | 37 | 1508 |
| `arithexa_packed_decimal_mul10_u32` | 1065540 | 43 | 37 | 1494 |
| `arithexa_poly_i32_scale_x` | 10 | 1208 | 39 | 5213 |
| `arithexa_range3_i32` | 409265 | 43 | 43 | 1470 |
| `arithexa_range4_i32` | 414644 | 45 | 45 | 1457 |
| `arithexa_range5_i32` | 416810 | 47 | 47 | 1475 |
| `arithexa_range_normalize_i32` | 6 | 357 | 44 | 1481 |
| `arithexa_ratio_best_approx_u32` | 5 | 2572 | 55 | 11550 |
| `arithexa_ratio_cross_reduce_u32` | 3 | 948 | 60 | 2718 |
| `arithexa_ratio_error_ppm_u32` | 8 | 311 | 43 | 1145 |
| `arithexa_ratio_to_adc_code_u32` | 12 | 312 | 47 | 1998 |
| `arithexa_root_sign_change_bool` | 65542 | 41 | 41 | 308 |
| `arithexa_seq_ack_range_u16` | 7 | 128 | 38 | 639 |
| `arithexa_span_clip_u32` | 17777435 | 57 | 47 | 1493 |
| `arithexa_span_split_u32` | 1014043 | 83 | 45 | 1568 |
| `arithexa_span_union_u32` | 1007859 | 56 | 47 | 1540 |
| `arithexa_subset_next_gray_u32` | 65538 | 51 | 37 | 571 |
| `arithexa_subset_prev_gray_u32` | 65538 | 51 | 37 | 1487 |
| `arithexa_text_align_offset_i32` | 200110 | 53 | 42 | 1496 |
| `arithexa_text_clip_range_i32` | 200122 | 81 | 43 | 1624 |
| `arithexa_u32_headroom` | 100004 | 56 | 46 | 1480 |
| `arithexa_uniform_bucket_u32` | 7 | 107 | 39 | 493 |
