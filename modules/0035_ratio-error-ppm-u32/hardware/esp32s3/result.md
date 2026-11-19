# Relative error in parts per million for unsigned values

## What it does and category

`rm_ratio_error_ppm_u32` measures absolute relative error as `|actual-reference| / reference × 1,000,000`, rounded to nearest with ties to even. It rejects a zero reference, null output, or a rounded result that cannot fit in `uint32_t`; it does not saturate. Category: exact ratio diagnostics and fixed-point measurement.

Useful for sensor calibration tolerances, comparing measured clock/rate values, and firmware diagnostics that report error in ppm. Use absolute error when a zero reference is meaningful; this contract cannot accept it.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 310,432 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and oracle harness.
- Upload and flash hash verification succeeded.
- Boundaries passed for one-ppm positive and negative deviations, zero error, half-way ties (`129/128 → 7812`, `131/128 → 23438`), zero reference, maximum unrepresentable error and null output. Invalid calls preserved the sentinel.
- Stability run: 1,000,000 deterministic full-width actual/reference pairs; results and representability matched an independent 64-bit scaled-ratio ties-to-even oracle. Checksum: `2154280323`.
- Timing: 25 × 10,000 calls for an error of 1 ppm at 240 MHz. Mean 2,130.18 cycles/call (about 8.88 μs); observed range 2,129.1–2,130.7 cycles/call, including 64-bit division, loop and checksum overhead.
- Serial result: `RMDEVICE|rm_ratio_error_ppm_u32|PASS|stress=1000000|checksum=2154280323|stress_cycles=479677588|batch=10000|min_cycles_x100=21291|mean_cycles_x100=213018|max_cycles_x100=21307|cpu_mhz=240`.

Timing is target-specific and division-heavy.
