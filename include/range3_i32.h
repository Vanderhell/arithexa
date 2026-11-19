#ifndef RM_EXPERIMENT_RANGE3_I32_H
#define RM_EXPERIMENT_RANGE3_I32_H

#include <stdbool.h>
#include <stdint.h>

/* Exact max(a,b,c)-min(a,b,c); UINT32_MAX is a valid result. */
bool pc_range3_i32(int32_t a, int32_t b, int32_t c, uint32_t *range);

#endif
