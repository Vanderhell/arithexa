#include <arithexa/mod_sequence_period_u32.h>
#include <stdint.h>
int main(void)
{
    for (uint32_t odd = 0u; odd < 256u; ++odd) {
        uint32_t step = odd << 24;
        uint64_t period = arithexa_mod_sequence_period_u32(step);
        uint32_t value = UINT32_C(0x31415926);
        uint32_t initial = value;
        uint64_t n;
        for (n = 1u; n < period; ++n) {
            value += step;
            if (value == initial) return 1;
        }
        value += step;
        if (value != initial) return 2;
    }
    return 0;
}
