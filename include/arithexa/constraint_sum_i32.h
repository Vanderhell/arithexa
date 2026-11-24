/* Provisional declaration generated from candidate source; review before release. */
#ifndef ARITHEXA_API_CONSTRAINT_SUM_I32_H
#define ARITHEXA_API_CONSTRAINT_SUM_I32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_constraint_sum_i32(const int32_t *values, size_t count, int64_t limit,
                           bool *satisfied);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_CONSTRAINT_SUM_I32_H */
