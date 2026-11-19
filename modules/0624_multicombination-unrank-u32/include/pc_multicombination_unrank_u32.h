#ifndef RM_MULTICOMBINATION_UNRANK_U32_H
#define RM_MULTICOMBINATION_UNRANK_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/* Decode a dense colex rank into a sorted multiset from a 1..32 value universe. */
bool pc_multicombination_unrank_u32(uint32_t universe_size,
                                   uint32_t count,
                                   uint32_t rank,
                                   uint32_t *values,
                                   size_t capacity);
#endif
