#ifndef RM_PACKED_DECIMAL_DIV10_U32_H
#define RM_PACKED_DECIMAL_DIV10_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Truncate valid unsigned eight-digit packed BCD division by ten. */
bool pc_packed_decimal_div10_u32(uint32_t packed_bcd, uint32_t *result);
#endif
