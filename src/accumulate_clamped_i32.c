#include <arithexa/accumulate_clamped_i32.h>
#include <stddef.h>
bool arithexa_accumulate_clamped_i32(int32_t increment, int32_t lower, int32_t upper, int32_t *accumulator)
{
    int64_t sum;
    if (accumulator == NULL || lower > upper || *accumulator < lower || *accumulator > upper) return false;
    sum = (int64_t)*accumulator + (int64_t)increment;
    if (sum < lower) sum = lower;
    else if (sum > upper) sum = upper;
    *accumulator = (int32_t)sum;
    return true;
}
