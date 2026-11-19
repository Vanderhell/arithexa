#ifndef RM_UNIFORM_BUCKET_U32_H
#define RM_UNIFORM_BUCKET_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Map a uniform 32-bit word to one of count equiprobable-ish buckets. */
bool pc_uniform_bucket_u32(uint32_t random_word, uint32_t count,
                           uint32_t *bucket);
#endif
