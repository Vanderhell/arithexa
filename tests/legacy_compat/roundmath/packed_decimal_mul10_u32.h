#ifndef RM_PACKED_DECIMAL_MUL10_U32_H
#define RM_PACKED_DECIMAL_MUL10_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Multiply valid unsigned eight-digit packed BCD by ten, checked. */
bool pc_packed_decimal_mul10_u32(uint32_t packed_bcd, uint32_t *result);
#endif
