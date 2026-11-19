# ESP32-S3 device validation ? rm_range5_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Build/upload/hash verification passed.
- Sketch footprint: 278,431 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 35,000 quintuples (105,000 total): 15,000 directed values assembled from signed endpoints/near-endpoints/zero and 20,000 seeded full-width int32 tuples per run.
- Independent arbitrary-precision Python `max(values)-min(values)` oracle.

| Run | Quintuples | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 35,000 | 0 | 0.12142 us | 1,107 |
| 2 | 35,000 | 0 | 0.12099 us | 1,106 |
| 3 | 35,000 | 0 | 0.12098 us | 1,106 |

All 105,000 calls matched. The observed timing means are approximately 29 cycles/call, with interrupt-sensitive peaks. Useful for fixed five-channel sensor span/peak-to-peak diagnostics where uint32 must cover the full signed range. A generic loop over caller-provided samples is more reusable; this fixed-arity helper is specialized and should be retained only when a fixed five-value call site benefits from its direct interface. Stateless; no long-run test applies. SPECIALIZED supported.
