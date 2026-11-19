# ESP32-S3 device validation ? rm_integer_newton_step_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Build/upload and flash hash verification passed.
- Sketch footprint: 278,431 B flash (21%), 21,436 B global RAM (6%), including runtime/harness.
- Three runs ? 20,567 triples (61,701 total): 567 directed endpoint/divisor/zero-denominator combinations plus 20,000 seeded full-width int32 triples per run.
- Independent Python arbitrary-precision oracle explicitly truncates division toward zero, then checks int32 representability; zero derivative and out-of-range result must fail and preserve sentinel.

| Run | Triples | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 20,567 | 0 | 0.52777 us | 1,241 |
| 2 | 20,567 | 0 | 0.52974 us | 1,239 |
| 3 | 20,567 | 0 | 0.52971 us | 1,243 |

All 61,701 results/status/output-preservation checks matched, including `INT32_MIN / -1` widened division. At ~127 cycles/call, signed integer division is the main cost. Useful in a fixed-point iterative solver when caller-provided `fx` and `dfx` units are compatible and deterministic integer steps are desired. It does not evaluate the function, establish convergence, choose scaling, or prevent cycles; generic optimization may need floating point or line search. SPECIALIZED remains appropriate. Stateless single step; long-run convergence is caller/problem dependent.
