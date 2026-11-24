#ifndef ARITHEXA_API_MULTICOMBINATION_RANK_U32_H
#define ARITHEXA_API_MULTICOMBINATION_RANK_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Rank a sorted multiset from a universe of 1..32 values in colex order. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_multicombination_rank_u32(uint32_t universe_size,
                                 const uint32_t *values,
                                 uint32_t count,
                                 uint32_t *rank);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MULTICOMBINATION_RANK_U32_H */
