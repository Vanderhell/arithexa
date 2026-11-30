#ifndef RM_MASK_NEXT_SUBSET_U32_H
#define RM_MASK_NEXT_SUBSET_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Return the least greater uint32 mask with the same number of set bits. */
bool pc_mask_next_subset_u32(uint32_t mask, uint32_t *next);
#endif
