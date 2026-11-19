# ESP32-S3 device results: `rm_multirate_lcm_period_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- The isolated C implementation is checked against Python `math.lcm` with arbitrary-precision range validation. Modes cover ordinary output, null output, and output aliased to the first by-value input; failures must preserve the destination value.
- Each of three runs contains all 65,536 pairs in `[0,255]^2`, 300 directed uint32 edge/mode combinations, and 50,000 seeded full-width pairs.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 115,836 | 0 | 0.62875 µs | 4,821 |
| 2 | 115,836 | 0 | 0.62741 µs | 6,438 |
| 3 | 115,836 | 0 | 0.63188 µs | 6,862 |
| Total | 347,508 | 0 | — | — |

All exact LCM results, overflow rejections, zero-input behavior, alias results, and null-pointer sentinels matched. Timing varies with Euclidean remainder iteration count and interrupts; the maximum observed cycles are not a WCET guarantee.

## Footprint

Complete Arduino serial harness: 278,463 bytes flash and 21,436 bytes global RAM, including runtime and USB serial support; not candidate-only cost.

## Purpose and category

Category: integer multirate scheduling / common-period arithmetic. Computes the exact common repetition period of two integer periods when the result fits uint32.

## Limitations

The result is bounded to uint32 and the iteration count depends on inputs, though Euclid is logarithmically bounded. Zero uses mathematical LCM-zero semantics; applications requiring positive periods must reject zero themselves. The helper does not align phases or synchronize streams. Device samples do not exhaust the full uint32 pair domain.
