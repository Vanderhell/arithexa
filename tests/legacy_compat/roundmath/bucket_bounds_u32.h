#ifndef RM_BUCKET_BOUNDS_U32_H
#define RM_BUCKET_BOUNDS_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Inclusive word range mapped to index by floor(word*count/2^32). */
bool pc_bucket_bounds_u32(uint32_t index, uint32_t count,
                          uint32_t *first, uint32_t *last);
#endif
