#ifndef ARITHEXA_API_CONSTRAINT_SUM_I32_H
#define ARITHEXA_API_CONSTRAINT_SUM_I32_H

#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * Store whether the exact sum of values[0..count-1] is <= limit in
 * *satisfied. values may be NULL only when count is zero. Returns false for
 * a NULL output, a missing nonempty input array, or count greater than
 * UINT32_MAX. On failure, *satisfied is unchanged. The input is read-only.
 */
bool arithexa_constraint_sum_i32(const int32_t *values, size_t count,
                                 int64_t limit, bool *satisfied);

#ifdef __cplusplus
}
#endif
#endif /* ARITHEXA_API_CONSTRAINT_SUM_I32_H */
