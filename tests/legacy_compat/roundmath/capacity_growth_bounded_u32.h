#ifndef RM_CAPACITY_GROWTH_BOUNDED_U32_H
#define RM_CAPACITY_GROWTH_BOUNDED_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_capacity_growth_bounded_u32(uint32_t current, uint32_t required,
                                    uint32_t maximum, uint32_t *next);
#endif
