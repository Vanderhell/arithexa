#ifndef ARITHEXA_API_ACCUMULATE_CLAMPED_I32_H
#define ARITHEXA_API_ACCUMULATE_CLAMPED_I32_H
#include <stdbool.h>
#include <stdint.h>
/* Add increment, clamp the running value to [lower, upper], and store it. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_accumulate_clamped_i32(int32_t increment, int32_t lower, int32_t upper, int32_t *accumulator);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_ACCUMULATE_CLAMPED_I32_H */
