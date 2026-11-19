#ifndef RM_ROOT_SIGN_CHANGE_BOOL_H
#define RM_ROOT_SIGN_CHANGE_BOOL_H
#include <stdbool.h>
#include <stdint.h>

/* True only for strict opposite nonzero signs. Zero denotes an endpoint
 * root and is intentionally not a sign change. */
bool pc_root_sign_change_bool(int32_t f_lo, int32_t f_hi);
#endif
