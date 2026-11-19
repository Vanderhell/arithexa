#ifndef RM_BCD_DECODE_U32_H
#define RM_BCD_DECODE_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_bcd_decode_u32(uint32_t packed_bcd, uint32_t *value);
#endif
