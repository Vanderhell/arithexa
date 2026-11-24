#ifndef RM_MOD_ORDER_U32_H
#define RM_MOD_ORDER_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Compare a to b in serial order; exact half-range separation is ambiguous. */
bool pc_mod_order_u32(uint32_t a, uint32_t b, int *order);
#endif
