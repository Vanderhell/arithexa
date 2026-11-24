#ifndef ARITHEXA_API_MASK_NEXT_SUBSET_U32_H
#define ARITHEXA_API_MASK_NEXT_SUBSET_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Return the least greater uint32 mask with the same number of set bits. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_mask_next_subset_u32(uint32_t mask, uint32_t *next);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MASK_NEXT_SUBSET_U32_H */
