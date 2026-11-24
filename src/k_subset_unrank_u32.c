#include <stddef.h>
#include <arithexa/k_subset_unrank_u32.h>

static uint32_t choose_u32_domain(uint32_t n, uint32_t k)
{
    if (k > n) return 0u;
    if (k > n - k) k = n - k;
    uint64_t value = 1u;
    for (uint32_t i = 1u; i <= k; ++i) {
        value = (value * (uint64_t)(n - k + i)) / i;
    }
    return (uint32_t)value;
}

bool arithexa_k_subset_unrank_u32(uint32_t k, uint32_t rank, uint32_t *mask)
{
    if (mask == NULL || k > 32u || rank >= choose_u32_domain(32u, k)) return false;
    uint32_t remainder = rank;
    uint32_t result = 0u;
    uint32_t position_limit = 31u;
    for (uint32_t ordinal = k; ordinal > 0u; --ordinal) {
        uint32_t position = position_limit;
        uint32_t coefficient = choose_u32_domain(position, ordinal);
        while (coefficient > remainder) {
            if (position == 0u || position < ordinal) return false;
            coefficient = (uint32_t)(((uint64_t)coefficient * (position - ordinal)) / position);
            --position;
        }
        result |= UINT32_C(1) << position;
        remainder -= coefficient;
        if (ordinal > 1u) {
            if (position == 0u) return false;
            position_limit = position - 1u;
        }
    }
    if (remainder != 0u) return false;
    *mask = result;
    return true;
}
