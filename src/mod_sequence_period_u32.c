#include <arithexa/mod_sequence_period_u32.h>

uint64_t arithexa_mod_sequence_period_u32(uint32_t step)
{
    unsigned powers_of_two = 0u;
    if (step == 0u) return UINT64_C(1);
    while ((step & 1u) == 0u) {
        step >>= 1;
        ++powers_of_two;
    }
    return UINT64_C(1) << (32u - powers_of_two);
}
