#include <arithexa/log_record_offset_u32.h>

#include <stddef.h>

bool arithexa_log_record_offset_u32(uint32_t record_index,
                              uint32_t record_size,
                              uint32_t *byte_offset)
{
    uint64_t product;

    if (byte_offset == NULL || record_size == 0u) return false;

    product = (uint64_t)record_index * record_size;
    if (product > UINT32_MAX) return false;

    *byte_offset = (uint32_t)product;
    return true;
}
