#include <arithexa/capacity_growth_bounded_u32.h>
#include <stddef.h>
bool arithexa_capacity_growth_bounded_u32(uint32_t current, uint32_t required,
                                    uint32_t maximum, uint32_t *next)
{
    if (next == NULL || current > maximum || required > maximum) return false;
    if (required <= current) { *next = current; return true; }
    uint32_t candidate = current == 0u ? 1u : current;
    while (candidate < required) {
        candidate = candidate > maximum / 2u ? maximum : candidate * 2u;
    }
    *next = candidate;
    return true;
}
