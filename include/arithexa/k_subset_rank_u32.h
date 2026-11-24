#ifndef ARITHEXA_API_K_SUBSET_RANK_U32_H
#define ARITHEXA_API_K_SUBSET_RANK_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Rank a 32-bit subset mask in colex order within its population-count class. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_k_subset_rank_u32(uint32_t mask, uint32_t *rank);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_K_SUBSET_RANK_U32_H */
