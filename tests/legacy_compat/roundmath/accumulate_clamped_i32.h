#ifndef RM_ACCUMULATE_CLAMPED_I32_H
#define RM_ACCUMULATE_CLAMPED_I32_H
#include <stdbool.h>
#include <stdint.h>
/* Add increment, clamp the running value to [lower, upper], and store it. */
bool pc_accumulate_clamped_i32(int32_t increment, int32_t lower, int32_t upper, int32_t *accumulator);
#endif
