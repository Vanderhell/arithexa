#ifndef RM_SPAN_SPLIT_U32_H
#define RM_SPAN_SPLIT_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_span_split_u32(uint32_t start, uint32_t length, uint32_t split_at,
                       uint32_t *left_start, uint32_t *left_length,
                       uint32_t *right_start, uint32_t *right_length);
#endif
