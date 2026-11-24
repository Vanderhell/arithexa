#ifndef ARITHEXA_API_TEXT_ALIGN_OFFSET_I32_H
#define ARITHEXA_API_TEXT_ALIGN_OFFSET_I32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_text_align_offset_i32(int32_t container_width, int32_t text_width,
                              uint32_t alignment, int32_t *offset);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_TEXT_ALIGN_OFFSET_I32_H */
