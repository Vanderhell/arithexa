#ifndef RM_MULTICOMBINATION_RANK_U32_H
#define RM_MULTICOMBINATION_RANK_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Rank a sorted multiset from a universe of 1..32 values in colex order. */
bool pc_multicombination_rank_u32(uint32_t universe_size,
                                 const uint32_t *values,
                                 uint32_t count,
                                 uint32_t *rank);
#endif
