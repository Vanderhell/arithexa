# Reduced multiplication of signed 32-bit rational values

## What it does and category

`rm_fraction_mul_i32` multiplies two signed rational numerator/denominator pairs, normalizes denominator signs and returns a reduced canonical pair when both outputs fit. It handles zero as `0/1` and rejects zero denominators, invalid or aliased outputs, and unrepresentable results without modifying outputs. Category: exact rational arithmetic.

Useful for exact configuration or calibration ratios where integer representation and reduction matter. It is specialized and costly; fixed-point or precomputed conversions are better for high-rate loops.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 311,444 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and oracle harness.
- Upload and flash hash verification succeeded.
- Boundary cases passed for reduction of `2/3 × 9/4` to `3/2`, negative results, canonical zero, numerator overflow, zero denominator, `INT32_MIN` denominator, aliased outputs and null output. Failures preserved sentinels.
- Stability run: 1,000,000 deterministic signed numerators and denominators in ±1..±1000, compared against direct widened rational multiplication and reduction. All results matched. Checksum: 0.
- Timing: 25 × 10,000 calls at 240 MHz for `1/2 × 2/3`. Mean 12,037.12 cycles/call (about 50.15 μs); observed range 12,036.8–12,038.5 cycles/call, including GCD/64-bit division, loop and checksum overhead.
- Serial result: `RMDEVICE|rm_fraction_mul_i32|PASS|stress=1000000|checksum=0|stress_cycles=4171586658|batch=10000|min_cycles_x100=120368|mean_cycles_x100=1203712|max_cycles_x100=120385|cpu_mhz=240`.

Timing is specific to this implementation and target. The randomized device oracle limits denominators so the widened reference products remain exact; existing host tests cover broader edge inputs.
