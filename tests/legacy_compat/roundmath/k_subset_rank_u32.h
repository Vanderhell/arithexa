#ifndef RM_K_SUBSET_RANK_U32_H
#define RM_K_SUBSET_RANK_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Rank a 32-bit subset mask in colex order within its population-count class. */
bool pc_k_subset_rank_u32(uint32_t mask, uint32_t *rank);
#endif
