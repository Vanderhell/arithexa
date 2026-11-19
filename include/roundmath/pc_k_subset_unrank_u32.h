#ifndef RM_K_SUBSET_UNRANK_U32_H
#define RM_K_SUBSET_UNRANK_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Decode a colex rank for k-subsets of the fixed 32-position universe. */
bool pc_k_subset_unrank_u32(uint32_t k, uint32_t rank, uint32_t *mask);
#endif
