#include <arithexa/change_magnitude_u32.h>
#include <stddef.h>

bool arithexa_change_magnitude_u32(int32_t old_value, int32_t new_value,
                             uint32_t *magnitude)
{
    int64_t difference;
    uint64_t absolute_difference;
    if (magnitude == NULL) return false;
    difference = (int64_t)new_value - (int64_t)old_value;
    absolute_difference = difference < 0
        ? (uint64_t)(-difference)
        : (uint64_t)difference;
    *magnitude = (uint32_t)absolute_difference;
    return true;
}
