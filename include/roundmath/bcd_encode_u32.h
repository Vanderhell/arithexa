#ifndef RM_BCD_ENCODE_U32_H
#define RM_BCD_ENCODE_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_bcd_encode_u32(uint32_t value, uint32_t *packed_bcd);
#endif
