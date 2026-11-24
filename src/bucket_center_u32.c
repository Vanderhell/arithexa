#include <arithexa/bucket_center_u32.h>
#include <stddef.h>

bool arithexa_bucket_center_u32(uint32_t index, uint32_t count, uint32_t *center)
{
    uint64_t product, quotient, remainder, result;
    if (center == NULL || count == 0u || index >= count) return false;
    product = (uint64_t)index << 32;
    quotient = product / count;
    remainder = product % count;
    result = quotient + (2u * remainder + (UINT64_C(1) << 32) + count) /
                         (2u * (uint64_t)count);
    *center = (uint32_t)result;
    return true;
}
