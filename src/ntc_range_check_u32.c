#include <arithexa/ntc_range_check_u32.h>

bool arithexa_ntc_range_check_u32(uint32_t resistance_ohm,
                            uint32_t minimum_ohm,
                            uint32_t maximum_ohm)
{
    return minimum_ohm <= maximum_ohm &&
           resistance_ohm >= minimum_ohm &&
           resistance_ohm <= maximum_ohm;
}
