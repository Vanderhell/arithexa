#ifndef RM_ALIGNMENT_PADDING_U32_H
#define RM_ALIGNMENT_PADDING_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Return padding in [0,alignment) needed to align value upward. */
bool pc_alignment_padding_u32(uint32_t value, uint32_t alignment,
                              uint32_t *padding);
#endif
