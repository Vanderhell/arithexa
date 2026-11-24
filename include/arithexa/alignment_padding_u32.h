#ifndef ARITHEXA_API_ALIGNMENT_PADDING_U32_H
#define ARITHEXA_API_ALIGNMENT_PADDING_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Return padding in [0,alignment) needed to align value upward. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_alignment_padding_u32(uint32_t value, uint32_t alignment,
                              uint32_t *padding);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_ALIGNMENT_PADDING_U32_H */
