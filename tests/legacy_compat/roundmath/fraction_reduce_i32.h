#ifndef RM_FRACTION_REDUCE_I32_H
#define RM_FRACTION_REDUCE_I32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_fraction_reduce_i32(int32_t numerator, int32_t denominator,
                             int32_t *reduced_num, int32_t *reduced_den);
#endif
