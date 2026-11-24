#ifndef ARITHEXA_API_SUBSET_NEXT_GRAY_U32_H
#define ARITHEXA_API_SUBSET_NEXT_GRAY_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Advance a 32-bit reflected Gray-code subset mask cyclically; output may alias input. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_subset_next_gray_u32(uint32_t gray,uint32_t *next);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_SUBSET_NEXT_GRAY_U32_H */
