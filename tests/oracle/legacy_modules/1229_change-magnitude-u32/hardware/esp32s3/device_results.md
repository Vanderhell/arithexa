# ESP32-S3 validation: `rm_change_magnitude_u32`

## Target and setup

- Board: ESP32-S3 USB Serial/JTAG, MAC `3c:0f:02:d9:76:f0`, CPU 240 MHz.
- Build/upload: Arduino CLI 1.4.1, ESP32 core 3.3.10.
- Harness footprint: 280,347 bytes flash; 21,508 bytes globals.
- Production scalar function runs on-device. Python uses arbitrary-precision `abs(new-old)` and independently computes two ordered digests over every result.

## Results

| Workload | Calls | Mean cycles/call | Mean time/call | Maximum observed |
|---|---:|---:|---:|---:|
| Exhaustive ordered int8 pairs | 65,536 | 11.59 | 0.048 us | 1,055 cycles |
| Full-width seeded signed pairs plus four endpoint cases | 100,004 | 11.57 | 0.048 us | 1,055 cycles |

Both result digests matched exactly (165,540 total calls). Fixed cases cover `INT32_MIN`/`INT32_MAX` both directions and distances to zero. The high maximum is an observed sample; this scalar function's operation count is fixed, but it is not a formal WCET bound. Stateless; cumulative long-run test does not apply.

## Embedded use and cost

Useful for absolute ADC, motor-current, temperature, battery, encoder, or telemetry changes when the signed endpoints may differ by more than `INT32_MAX`. It avoids `abs(INT32_MIN)` and signed subtraction overflow with widened arithmetic; output fits all of `uint32_t`. A local widened expression is an equivalent alternative for a one-off call. Host object text is 144 bytes with 8-byte reported stack. GCC strict production contract, independent 65,536 exhaustive int8 plus 100,000 full-width host oracle cases, Clang strict, clang-cl `/W4 /WX`, and Arduino/Xtensa validation pass. Sanitizers unavailable.
