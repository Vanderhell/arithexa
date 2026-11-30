# ESP32-S3 device validation — rm_text_clip_range_i32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10.

Compiled and uploaded the isolated implementation. Arduino reports 278,607 bytes program storage and 21,436 bytes global/static RAM. The harness records cycle count around the call and uses separate sentinels to verify null/aliased-output rejection.

## Differential test

Three seeded runs are compared with an independent Python arbitrary-precision half-open interval intersection oracle. Each run enumerates text origins -16..16, text widths 0..32, and viewport widths 0..32; then tests signed extremes, empty/full clipping, invalid extents, null/alias output modes, and 50,000 seeded full-int32 tuples.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed cycles |
|---|---:|---:|---:|---:|
| 0x3673c0de | 85,949 | 0 | 119.84 | 3,885 |
| 0x3673c0df | 85,949 | 0 | 124.75 | 4,377 |
| 0x3673c0e0 | 85,949 | 0 | 117.88 | 4,380 |
| Total | 257,847 | 0 | — | 4,380 |

Mean latency was 0.491–0.520 microseconds at 240 MHz. Maximum observed is not a WCET bound. All clipped source offsets, visible widths, and failure sentinels matched the oracle.

## Embedded use

Useful in a fixed-font renderer to clip a horizontally positioned text run and skip source pixels/glyph columns outside a viewport, including signed offscreen origins and successful empty intersections. It is stateless and uses widened endpoint arithmetic without allocation. For visibility-only checks use a span predicate; for glyph bearings, multiple clip rectangles, transforms, or vertical clipping use a richer renderer. The outputs describe text advance interval clipping, not ink bounds.
