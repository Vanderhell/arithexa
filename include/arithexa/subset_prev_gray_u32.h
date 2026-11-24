#ifndef ARITHEXA_API_SUBSET_PREV_GRAY_U32_H
#define ARITHEXA_API_SUBSET_PREV_GRAY_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Move to the preceding mask in the cyclic 32-bit reflected Gray sequence. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_subset_prev_gray_u32(uint32_t gray,uint32_t *previous);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_SUBSET_PREV_GRAY_U32_H */
