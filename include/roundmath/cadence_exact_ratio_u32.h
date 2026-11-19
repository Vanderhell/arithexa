#ifndef RM_CADENCE_EXACT_RATIO_U32_H
#define RM_CADENCE_EXACT_RATIO_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Reduce numerator/denominator to a canonical exact unsigned ratio. */
bool pc_cadence_exact_ratio_u32(uint32_t numerator, uint32_t denominator,
                                uint32_t *reduced_numerator,
                                uint32_t *reduced_denominator);
#endif
