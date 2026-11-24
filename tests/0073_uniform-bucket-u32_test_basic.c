#include <arithexa/uniform_bucket_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t b = 99u;
    CHECK(arithexa_uniform_bucket_u32(0u, 1u, &b) && b == 0u);
    CHECK(arithexa_uniform_bucket_u32(UINT32_MAX, 1u, &b) && b == 0u);
    CHECK(arithexa_uniform_bucket_u32(0u, UINT32_MAX, &b) && b == 0u);
    CHECK(arithexa_uniform_bucket_u32(UINT32_MAX, UINT32_MAX, &b) && b == UINT32_MAX - 1u);
    CHECK(arithexa_uniform_bucket_u32(UINT32_MAX, 4u, &b) && b == 3u);
    b = 99u;
    CHECK(!arithexa_uniform_bucket_u32(0u, 0u, &b) && b == 99u);
    CHECK(!arithexa_uniform_bucket_u32(0u, 1u, 0) && b == 99u);
    return 0;
}
