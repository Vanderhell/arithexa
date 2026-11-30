# ESP32-S3 device validation ? rm_constraint_abs_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Firmware built/uploaded and hash verified.
- Sketch footprint: 278,319 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 30,056 value/limit pairs (90,168 total): directed zero, ?1, signed extrema and adjacent/exact magnitude thresholds, plus 30,000 seeded full-width int32/uint32 pairs per run.
- Independent Python arbitrary-precision `abs(value) <= limit` oracle, including `abs(INT32_MIN)=2^31`.

| Run | Pairs | Mismatches | Mean call time | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 30,056 | 0 | 0.00417 us | 1 |
| 2 | 30,056 | 0 | 0.00417 us | 2 |
| 3 | 30,056 | 0 | 0.00417 us | 1 |

All 90,168 decisions matched. Timing is at the cycle-counter resolution floor (about one cycle/call at 240 MHz), so finer comparisons are not meaningful. Useful for magnitude-limit checks where input spans full int32 and threshold is uint32, especially when `INT32_MIN` must be handled without undefined signed `abs`. For smaller bounded domains a direct comparison is just as clear; this helper has no state or storage cost. SPECIALIZED remains supported by the exact full-range contract. Stateless; long-run test does not apply.
