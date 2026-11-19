# ESP32-S3 device result: `rm_bucket_center_u32`

## Outcome

PASS on the ESP32-S3 at 240 MHz. Category: inverse bounded-bucket mapping.

## What it does

Given a bucket index and count, it returns the nearest integer to the center of that bucket in the unsigned 32-bit domain, with half ties upward. Mapping the returned center forward with multiply-high recovers the original bucket index.

Useful when firmware needs one canonical numeric representative for a bucket or equal-width calibration interval. It is unnecessary when bucket endpoints suffice, when the original source word is already available, or when a small precomputed table is faster and affordable. The general-count implementation uses 64-bit division and is comparatively expensive on this target.

## Device and build

- Board: ESP32-S3, USB-Serial/JTAG, 240 MHz
- Arduino ESP32 core: 3.3.10
- Compiler: Xtensa GCC 14.2.0
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`
- Sketch footprint: 310,328 bytes flash and 22,192 bytes global RAM, including Arduino runtime and harness.

## Verification

- Invalid checks: zero count, index equal to or above count, null output, and output preservation.
- Exhaustive: all 8,390,656 index/count pairs for counts 1..4096. An independent 64-bit midpoint formula checked exact nearest-integer center with ties upward; every output also mapped forward to the same bucket.
- Full-width randomized inverse-map checks: 500,000 seeded pairs, plus a separate 500,000-case timed round-trip run.
- Boundary cases included count 1, `UINT32_MAX`, first/last indices, and maximum index/count.
- All checks passed. Timed-run checksum: `2254857144`.

## Target timing

25 batches of 10,000 calls at 240 MHz, index `499`, count `1000`, expected center `2145336164`:

- Mean: 33,256 cycles per 100 calls = 332.56 cycles/call
- Minimum: 33,247 cycles per 100 calls = 332.47 cycles/call
- Maximum: 33,262 cycles per 100 calls = 332.62 cycles/call
- 500,000-case full-width timed inverse-map run: 180,426,433 cycles, including forward-map checks.

Sketch flash/RAM values include runtime and tests, not a production-only link. Division makes this substantially slower than forward multiply-high bucket assignment on the same MCU.

## Raw device output

```text
RMDEVICE|rm_bucket_center_u32|PASS|stress=500000|exhaustive=8390656|checksum=2254857144|stress_cycles=180426433|expected=2145336164|batch=10000|min_cycles_x100=33247|mean_cycles_x100=33256|max_cycles_x100=33262|cpu_mhz=240
```
