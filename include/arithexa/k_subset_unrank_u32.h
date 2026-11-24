#ifndef ARITHEXA_API_K_SUBSET_UNRANK_U32_H
#define ARITHEXA_API_K_SUBSET_UNRANK_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Decode a colex rank for k-subsets of the fixed 32-position universe. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_k_subset_unrank_u32(uint32_t k, uint32_t rank, uint32_t *mask);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_K_SUBSET_UNRANK_U32_H */
