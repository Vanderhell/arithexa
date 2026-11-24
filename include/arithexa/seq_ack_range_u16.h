#ifndef ARITHEXA_API_SEQ_ACK_RANGE_U16_H
#define ARITHEXA_API_SEQ_ACK_RANGE_U16_H
#include <stdbool.h>
#include <stdint.h>

/* Test ACK membership in the inclusive serial interval [oldest,next]. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_seq_ack_range_u16(uint16_t oldest, uint16_t ack, uint16_t next,
                          bool *in_range);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_SEQ_ACK_RANGE_U16_H */
