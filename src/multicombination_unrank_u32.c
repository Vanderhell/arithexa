#include <stddef.h>
#include <arithexa/multicombination_unrank_u32.h>

static uint32_t gcd_u32(uint32_t a, uint32_t b)
{
    while (b != 0u) {
        uint32_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

static uint64_t choose_u64(uint32_t n, uint32_t k)
{
    if (k > n) return 0u;
    if (k > n - k) k = n - k;
    uint64_t result = 1u;
    for (uint32_t i = 1u; i <= k; ++i) {
        uint32_t numerator = n - k + i;
        uint32_t denominator = i;
        uint32_t common = gcd_u32(numerator, denominator);
        numerator /= common;
        denominator /= common;
        result /= denominator;
        result *= numerator;
    }
    return result;
}

bool arithexa_multicombination_unrank_u32(uint32_t universe_size,
                                   uint32_t count,
                                   uint32_t rank,
                                   uint32_t *values,
                                   size_t capacity)
{
    if (universe_size == 0u || universe_size > 32u || count > 32u ||
        (count != 0u && (values == NULL || capacity < count))) return false;

    const uint32_t transformed_universe = universe_size + count - 1u;
    const uint64_t total = choose_u64(transformed_universe, count);
    if (total > (UINT64_C(1) << 32u) || rank >= total) return false;
    if (count == 0u) return true;

    uint32_t decoded[32];
    uint32_t remainder = rank;
    uint32_t position_limit = transformed_universe - 1u;
    for (uint32_t ordinal = count; ordinal > 0u; --ordinal) {
        uint32_t position = position_limit;
        uint64_t coefficient = choose_u64(position, ordinal);
        while (coefficient > remainder) {
            if (position == 0u || position < ordinal) return false;
            coefficient = (coefficient * (position - ordinal)) / position;
            --position;
        }
        decoded[ordinal - 1u] = position - (ordinal - 1u);
        remainder -= (uint32_t)coefficient;
        if (ordinal > 1u) {
            if (position == 0u) return false;
            position_limit = position - 1u;
        }
    }
    if (remainder != 0u) return false;
    for (uint32_t i = 0u; i < count; ++i) values[i] = decoded[i];
    return true;
}
