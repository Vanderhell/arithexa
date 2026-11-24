#include <arithexa/root_sign_change_bool.h>
#include <assert.h>
#include <limits.h>

int main(void)
{
    for(int a=-128;a<=127;++a) for(int b=-128;b<=127;++b) {
        bool expected=a!=0 && b!=0 && ((a<0)!=(b<0));
        assert(arithexa_root_sign_change_bool(a,b)==expected);
    }
    assert(arithexa_root_sign_change_bool(INT32_MIN,INT32_MAX));
    assert(arithexa_root_sign_change_bool(INT32_MAX,INT32_MIN));
    assert(!arithexa_root_sign_change_bool(INT32_MIN,INT32_MIN));
    assert(!arithexa_root_sign_change_bool(INT32_MAX,INT32_MAX));
    assert(!arithexa_root_sign_change_bool(0,INT32_MIN));
    assert(!arithexa_root_sign_change_bool(INT32_MAX,0));
    return 0;
}
