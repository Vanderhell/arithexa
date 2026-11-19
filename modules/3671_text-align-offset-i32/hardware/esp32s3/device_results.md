# ESP32-S3 device validation — rm_text_align_offset_i32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10.

The isolated candidate compiled and uploaded; Arduino reported 278,495 bytes program storage and 21,436 bytes global/static RAM. Cycle counts are measured around the function call, with a sentinel output for invalid modes and negative widths.

## Differential test

Three seeded runs were compared with a Python integer oracle using floor division for centered placement, including negative odd differences. Each run covers 12,288 width-pair/alignment combinations for widths 0..63, nine directed signed-boundary/invalid-mode cases, and 50,000 seeded full-int32 width / uint32 mode tuples.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed cycles |
|---|---:|---:|---:|---:|
| 0x3671c0de | 62,297 | 0 | 34.44 | 3,774 |
| 0x3671c0df | 62,297 | 0 | 34.63 | 3,718 |
| 0x3671c0e0 | 62,297 | 0 | 33.89 | 3,748 |
| Total | 186,891 | 0 | — | 3,774 |

Mean latency was 0.141–0.144 microseconds at 240 MHz. Observed maximum is not a WCET bound. All three modes and invalid transactional cases matched the oracle, including left-biased floor behavior for negative odd center differences.

## Embedded use

Useful for simple fixed-font renderers placing a measured text run left, centered, or right in an integer-width viewport; overwide text intentionally yields a negative offset for centered/right modes. It is stateless and allocation-free with negligible arithmetic cost. Direct local arithmetic is simpler for a single call; use a full text/layout engine for clipping, bearings, bidi, shaping, justification, or line breaking. The caller chooses how negative offsets are clipped.
