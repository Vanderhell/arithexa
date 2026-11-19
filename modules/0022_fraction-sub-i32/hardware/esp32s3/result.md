# Reduced subtraction of signed 32-bit rational values

## What it does and category

`rm_fraction_sub_i32` subtracts rational numerator/denominator pairs, normalizes denominator signs, reduces to lowest terms and returns a canonical positive denominator. It rejects zero denominators, invalid or aliased outputs, and results outside the output range without changing outputs. Category: exact rational arithmetic.

Useful for exact configuration or calibration differences where floating-point error is undesirable. It is specialized and costly; fixed-point arithmetic or precomputed values are preferable in a fast control loop.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 311,808 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and oracle harness.
- Upload and flash hash verification succeeded.
- Boundary cases passed for `1/2 - 1/3 = 1/6`, subtraction with a negative denominator, canonical zero, `INT32_MIN` numerator, zero denominator, an unrepresentable denominator, aliased outputs and null output. Failures preserved sentinels.
- Stability run: 1,000,000 deterministic full-width numerators and nonzero denominators in ±1..±1000. Results and representability matched an independent `int64_t` rational reference. Checksum: `-1932669151`.
- Timing: 25 × 10,000 calls at 240 MHz for `1/2 - 1/3`. Mean 11,223.68 cycles/call (about 46.77 μs); observed range 11,222.8–11,223.9 cycles/call, including GCD, 64-bit divisions, loop and checksum overhead.
- Serial result: `RMDEVICE|rm_fraction_sub_i32|PASS|stress=1000000|checksum=-1932669151|stress_cycles=2227201238|batch=10000|min_cycles_x100=112228|mean_cycles_x100=1122368|max_cycles_x100=112239|cpu_mhz=240`.

Timing is target-specific. Randomized device cases use bounded denominators so the independent widened reference remains exact; broader input coverage is in the existing host-side candidate tests.
