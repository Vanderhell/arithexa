# ESP32-S3 device result: `rm_bucket_bounds_u32`

## Outcome

PASS on the ESP32-S3 at 240 MHz. Category: bounded-bucket preimage geometry.

## What it does

Returns the inclusive interval of all `uint32_t` words that map to a requested bucket under `floor(word*count/2^32)`. Both endpoints map to the requested bucket; a neighboring word immediately outside the interval does not, where that neighbor exists.

Useful for bucket occupancy analysis, validating exact ranges, or deriving a bounded preimage without a table. It is not useful when forward mapping or one representative center suffices. The two 64-bit divisions are relatively expensive on this MCU; precomputed bounds may suit fixed counts better.

## Device and build

- Board: ESP32-S3, USB-Serial/JTAG, 240 MHz
- Arduino ESP32 core: 3.3.10
- Compiler: Xtensa GCC 14.2.0
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`
- Sketch footprint: 310,544 bytes flash and 22,192 bytes global RAM, including runtime and harness.

## Verification

- Invalid cases: zero count, `index >= count`, null pointer, identical output pointers, and untouched output values on failure.
- Exhaustive: 2,098,176 bucket/count pairs for counts 1..2048, compared against widened ceiling-division reference.
- Seeded full-width differential run: 500,000 valid index/count pairs. Checked exact endpoints, forward mapping for both endpoints, and exclusion of adjacent words where they exist.
- Boundary coverage included first/last buckets and count `UINT32_MAX`.
- All checks passed. Stress checksum: `1871283823`.

## Target timing

25 batches of 10,000 calls at 240 MHz for index `499`, count `1000`:

- Expected interval: `[2143188681, 2147483647]`
- Mean: 43,705 cycles per 100 calls = 437.05 cycles/call
- Minimum: 43,702 cycles per 100 calls = 437.02 cycles/call
- Maximum: 43,715 cycles per 100 calls = 437.15 cycles/call
- 500,000-case differential and adjacency run: 457,963,496 cycles.

The full sketch footprint includes test and Arduino runtime; production-only code size was not isolated.

## Raw device output

```text
RMDEVICE|rm_bucket_bounds_u32|PASS|stress=500000|exhaustive=2098176|checksum=1871283823|stress_cycles=457963496|first=2143188681|last=2147483647|batch=10000|min_cycles_x100=43702|mean_cycles_x100=43705|max_cycles_x100=43715|cpu_mhz=240
```
