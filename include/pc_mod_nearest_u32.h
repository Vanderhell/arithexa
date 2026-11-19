#ifndef RM_MOD_NEAREST_U32_H
#define RM_MOD_NEAREST_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Select the closer of two values by shortest distance on the uint32_t ring. */
bool pc_mod_nearest_u32(uint32_t reference, uint32_t candidate_a,
                        uint32_t candidate_b, uint32_t *nearest);
#endif
