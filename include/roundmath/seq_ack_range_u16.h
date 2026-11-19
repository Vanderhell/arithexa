#ifndef RM_SEQ_ACK_RANGE_U16_H
#define RM_SEQ_ACK_RANGE_U16_H
#include <stdbool.h>
#include <stdint.h>

/* Test ACK membership in the inclusive serial interval [oldest,next]. */
bool pc_seq_ack_range_u16(uint16_t oldest, uint16_t ack, uint16_t next,
                          bool *in_range);
#endif
