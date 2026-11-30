# Reduced addition of signed 32-bit rational values

## What it does and category

`rm_fraction_add_i32` adds two rational values stored as signed 32-bit numerator/denominator pairs. It normalizes denominator signs, reduces the result, and succeeds only when the canonical numerator and positive denominator fit the output types. Zero denominators, invalid pointers, aliased output pointers and unrepresentable results fail without changing outputs. Category: exact rational arithmetic.

Useful in firmware calibration tables, exact unit conversions, and small configuration calculations where floating-point drift is unacceptable. It is specialized and relatively expensive; fixed-point arithmetic or precomputed ratios are better for a high-rate control loop.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 311,804 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and oracle harness.
- Upload and flash hash verification succeeded.
- Boundary checks passed for `1/2 + 1/3 = 5/6`, cancellation to canonical `0/1`, negative denominator normalization, zero denominator, `INT32_MIN` numerator, an unrepresentable positive denominator, aliased outputs and null outputs. Failure preserved both output sentinels.
- Stability run: 1,000,000 deterministic full-width numerators with nonzero denominators in ±1..±1000. Results and representability matched an independent `int64_t` rational reference. Checksum: `854726119`.
- Timing: 25 × 10,000 calls at 240 MHz for `1/2 + 1/3`. Mean 12,057.73 cycles/call (about 50.24 μs); observed range 12,057.3–12,059.1 cycles/call. This includes GCD and 64-bit division, plus loop and checksum overhead.
- Serial result: `RMDEVICE|rm_fraction_add_i32|PASS|stress=1000000|checksum=854726119|stress_cycles=2226698840|batch=10000|min_cycles_x100=120573|mean_cycles_x100=1205773|max_cycles_x100=120591|cpu_mhz=240`.

Timing is target-specific. The randomized device oracle keeps denominators within ±1000 to ensure its widened intermediates remain exact; the existing host-side candidate tests cover the broader submitted input contract.
