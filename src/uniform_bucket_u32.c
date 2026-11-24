#include <arithexa/uniform_bucket_u32.h>
#include <stddef.h>

bool arithexa_uniform_bucket_u32(uint32_t random_word, uint32_t count,
                           uint32_t *bucket)
{
    if (bucket == NULL || count == 0u) return false;
    *bucket = (uint32_t)(((uint64_t)random_word * count) >> 32);
    return true;
}
