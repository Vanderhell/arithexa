#ifndef RM_MOD_SEQUENCE_PERIOD_U32_H
#define RM_MOD_SEQUENCE_PERIOD_U32_H
#include <stdint.h>
/* Period of x[n+1] = x[n] + step modulo 2^32. */
uint64_t pc_mod_sequence_period_u32(uint32_t step);
#endif
