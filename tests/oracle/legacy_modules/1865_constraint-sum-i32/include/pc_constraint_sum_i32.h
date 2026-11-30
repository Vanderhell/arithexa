/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_CONSTRAINT_SUM_I32_H
#define PC_COLLECTION2_CONSTRAINT_SUM_I32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>
bool pc_constraint_sum_i32(const int32_t *values, size_t count, int64_t limit,
                           bool *satisfied);
#endif
