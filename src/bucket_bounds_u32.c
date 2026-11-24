#include <arithexa/bucket_bounds_u32.h>
#include <stddef.h>

static uint64_t ceil_div_u64(uint64_t n, uint32_t d)
{
    uint64_t q = n / d;
    return q + (n % d != 0u);
}

bool arithexa_bucket_bounds_u32(uint32_t index, uint32_t count,
                          uint32_t *first, uint32_t *last)
{
    uint64_t lower, upper;
    if (first == NULL || last == NULL || first == last || count == 0u || index >= count)
        return false;
    lower = ceil_div_u64((uint64_t)index << 32, count);
    upper = ceil_div_u64((uint64_t)(index + 1u) << 32, count) - 1u;
    *first = (uint32_t)lower;
    *last = (uint32_t)upper;
    return true;
}
