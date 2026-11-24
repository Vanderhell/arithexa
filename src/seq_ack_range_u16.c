#include <stdbool.h>
#include <stdint.h>

bool arithexa_seq_ack_range_u16(uint16_t oldest, uint16_t ack, uint16_t next,
                          bool *in_range)
{
    if (in_range == 0) {
        return false;
    }

    uint16_t span = (uint16_t)(next - oldest);
    if (span >= UINT16_C(0x8000)) {
        return false;
    }
    uint16_t offset = (uint16_t)(ack - oldest);
    *in_range = offset <= span;
    return true;
}
