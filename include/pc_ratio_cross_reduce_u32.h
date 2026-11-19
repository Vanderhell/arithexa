#ifndef RM_RATIO_CROSS_REDUCE_U32_H
#define RM_RATIO_CROSS_REDUCE_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_ratio_cross_reduce_u32(uint32_t a, uint32_t b,
                               uint32_t c, uint32_t d,
                               uint32_t *reduced_a, uint32_t *reduced_b,
                               uint32_t *reduced_c, uint32_t *reduced_d);
#endif
