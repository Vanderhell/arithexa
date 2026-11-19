#include "pc_root_sign_change_bool.h"

bool pc_root_sign_change_bool(int32_t f_lo, int32_t f_hi)
{
    return f_lo != 0 && f_hi != 0 && ((f_lo < 0) != (f_hi < 0));
}
