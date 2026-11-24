#include <stddef.h>
#include <arithexa/constraint_sum_i32.h>

bool arithexa_constraint_sum_i32(const int32_t *values, size_t count, int64_t limit,
                           bool *satisfied)
{
    size_t i;
    int64_t sum = 0;
    bool result;
    if (satisfied == NULL || (values == NULL && count != 0u)) return false;
#if SIZE_MAX > UINT32_MAX
    if (count > (size_t)UINT32_MAX) return false;
#endif
    for (i = 0u; i < count; ++i) sum += (int64_t)values[i];
    result = sum <= limit;
    *satisfied = result;
    return true;
}
