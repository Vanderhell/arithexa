#include <arithexa/log_record_offset_u32.h>

#include <stddef.h>

#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)

int main(void)
{
    uint32_t out = 77u;

    CHECK(arithexa_log_record_offset_u32(0u, 16u, &out) && out == 0u);
    CHECK(arithexa_log_record_offset_u32(9u, 16u, &out) && out == 144u);
    CHECK(arithexa_log_record_offset_u32(UINT32_MAX, 1u, &out) && out == UINT32_MAX);
    CHECK(arithexa_log_record_offset_u32(UINT32_MAX / 3u, 3u, &out) &&
          out == (UINT32_MAX / 3u) * 3u);

    out = 77u;
    CHECK(!arithexa_log_record_offset_u32(UINT32_MAX / 3u + 1u, 3u, &out) && out == 77u);
    CHECK(!arithexa_log_record_offset_u32(1u, 0u, &out) && out == 77u);
    CHECK(!arithexa_log_record_offset_u32(1u, 1u, NULL));
    return 0;
}
