#include <arithexa/range_normalize_i32.h>
#include <stddef.h>

bool arithexa_range_normalize_i32(int32_t value, int32_t lower, int32_t upper,
                            uint32_t *normalized)
{
    uint64_t numerator, denominator, quotient, remainder;
    if (normalized == NULL || lower >= upper || value < lower || value > upper)
        return false;
    denominator = (uint64_t)((int64_t)upper - lower);
    numerator = (uint64_t)((int64_t)value - lower) * UINT32_MAX;
    quotient = numerator / denominator;
    remainder = numerator % denominator;
    if (remainder * 2u > denominator ||
        (remainder * 2u == denominator && (quotient & 1u) != 0u))
        ++quotient;
    *normalized = (uint32_t)quotient;
    return true;
}
