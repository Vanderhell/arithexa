#ifndef ARITHEXA_API_LAYOUT_VISIBLE_RANGE_I32_H
#define ARITHEXA_API_LAYOUT_VISIBLE_RANGE_I32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_layout_visible_range_i32(uint32_t offset, uint32_t viewport,
                                 uint32_t item_extent, uint32_t count,
                                 uint32_t *first, uint32_t *end);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_LAYOUT_VISIBLE_RANGE_I32_H */
