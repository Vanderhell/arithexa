#include <arithexa/mod_nearest_u32.h>
#include <stddef.h>

static uint32_t circular_distance(uint32_t a, uint32_t b)
{
    uint32_t forward = a - b;
    uint32_t backward = 0u - forward;
    return forward < backward ? forward : backward;
}

bool arithexa_mod_nearest_u32(uint32_t reference, uint32_t candidate_a,
                        uint32_t candidate_b, uint32_t *nearest)
{
    if (nearest == NULL) return false;
    *nearest = circular_distance(candidate_a, reference) <=
                       circular_distance(candidate_b, reference)
                   ? candidate_a
                   : candidate_b;
    return true;
}
