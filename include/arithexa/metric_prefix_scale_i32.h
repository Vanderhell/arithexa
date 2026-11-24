#ifndef ARITHEXA_API_METRIC_PREFIX_SCALE_I32_H
#define ARITHEXA_API_METRIC_PREFIX_SCALE_I32_H
#include <stdbool.h>
#include <stdint.h>
/* Scale a signed integer carrying an SI prefix to its base unit.
 * exponent10 must be 0, +/-1, +/-2, +/-3, +/-6, ... +/-30.
 * Downscaling rounds nearest-even; failure preserves output. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_metric_prefix_scale_i32(int32_t value, int8_t exponent10,
                                int32_t *base_value);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_METRIC_PREFIX_SCALE_I32_H */
