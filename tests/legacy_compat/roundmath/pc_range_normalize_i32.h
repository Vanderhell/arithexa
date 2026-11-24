#ifndef RM_RANGE_NORMALIZE_I32_H
#define RM_RANGE_NORMALIZE_I32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_range_normalize_i32(int32_t value, int32_t lower, int32_t upper,
                            uint32_t *normalized);
#endif
