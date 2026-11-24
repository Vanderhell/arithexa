#include <stddef.h>
#include <arithexa/block_minmax_u8.h>

bool arithexa_block_minmax_u8(const uint8_t *samples, size_t count,
                        uint8_t *minimum, uint8_t *maximum)
{
    uint8_t lo, hi;
    size_t i;
    if (samples == NULL || count == 0u || minimum == NULL || maximum == NULL ||
        minimum == maximum) return false;
    lo = samples[0];
    hi = samples[0];
    for (i = 1u; i < count; ++i) {
        if (samples[i] < lo) lo = samples[i];
        if (samples[i] > hi) hi = samples[i];
    }
    *minimum = lo;
    *maximum = hi;
    return true;
}
