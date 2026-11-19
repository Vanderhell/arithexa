#ifndef RM_SUBSET_PREV_GRAY_U32_H
#define RM_SUBSET_PREV_GRAY_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Move to the preceding mask in the cyclic 32-bit reflected Gray sequence. */
bool pc_subset_prev_gray_u32(uint32_t gray,uint32_t *previous);
#endif
