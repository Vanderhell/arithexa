#ifndef RM_METRIC_PREFIX_SCALE_I32_H
#define RM_METRIC_PREFIX_SCALE_I32_H
#include <stdbool.h>
#include <stdint.h>
/* Scale a signed integer carrying an SI prefix to its base unit.
 * exponent10 must be 0, +/-1, +/-2, +/-3, +/-6, ... +/-30.
 * Downscaling rounds nearest-even; failure preserves output. */
bool pc_metric_prefix_scale_i32(int32_t value, int8_t exponent10,
                                int32_t *base_value);
#endif
