#include <stddef.h>
#include <arithexa/k_subset_rank_u32.h>

bool arithexa_k_subset_rank_u32(uint32_t mask, uint32_t *rank)
{
    if (rank == NULL) return false;
    uint32_t population = 0u;
    for (uint32_t bits = mask; bits != 0u; bits &= bits - 1u) ++population;
    uint32_t row_limit = population < 32u - population ? population : 32u - population;
    if (row_limit > 15u) row_limit = 15u;
    uint32_t choose_row[16] = {1u};
    uint32_t result = 0u;
    uint32_t ordinal = 1u;
    for (uint32_t position = 0u; position < 32u; ++position) {
        if ((mask & (UINT32_C(1) << position)) != 0u) {
            if (ordinal <= position) {
                uint32_t symmetric = position - ordinal;
                uint32_t index = ordinal < symmetric ? ordinal : symmetric;
                result += choose_row[index];
            }
            ++ordinal;
        }
        if (position < 31u) {
            uint32_t top = row_limit < position + 1u ? row_limit : position + 1u;
            for (uint32_t k = top; k > 0u; --k) {
                choose_row[k] += choose_row[k - 1u];
            }
        }
    }
    *rank = result;
    return true;
}
