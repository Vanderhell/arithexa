#ifndef RM_RATIO_BEST_APPROX_U32_H
#define RM_RATIO_BEST_APPROX_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_ratio_best_approx_u32(uint32_t numerator, uint32_t denominator,
                             uint32_t max_denominator,
                             uint32_t *approx_num, uint32_t *approx_den);
#endif
