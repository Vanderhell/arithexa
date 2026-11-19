# ESP32-S3 device result: `rm_mask_next_subset_u32`

## Outcome

PASS on the ESP32-S3 at 240 MHz. Category: combinatorial bitset enumeration.

## What it does

Returns the least greater `uint32_t` with the same population count, the Gosper successor. It is useful for iterating fixed-cardinality subsets or generating constant-popcount bit patterns. Zero and a mask with no representable greater successor fail without changing output. Enumeration is by unsigned integer order, not lexicographic bit-position order.

## Device and build

- Board: ESP32-S3, USB-Serial/JTAG, 240 MHz
- Arduino ESP32 core: 3.3.10
- Compiler: Xtensa GCC 14.2.0
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`
- Sketch footprint: 310,428 bytes flash and 22,192 bytes global RAM, including runtime and harness.

## Verification

- Independent exhaustive successor ordering: grouped all 17-bit masks by population count and verified every next member for all 65,535 nonzero 16-bit inputs.
- One million seeded full-width masks, seed `0x524D0089`, checked against a widened arithmetic Gosper oracle that uses division by the low bit rather than the implementation's shift-count reduction.
- Verified every successful result is greater and preserves population count; invalid zero, ripple overflow, and null output preserve the output value.
- Directed edges included `1`, `3`, `6`, `0x7FFFFFFF`, `0x80000000`, and `UINT32_MAX`.
- All checks passed. Stress checksum: `4032406779`.

## Target timing

25 batches of 10,000 calls at 240 MHz using `0x00FF0000`, whose next mask is `0x0100007F`:

- Mean: 14,372 cycles per 100 calls = 143.72 cycles/call
- Minimum: 14,372 cycles per 100 calls = 143.72 cycles/call
- Maximum: 14,379 cycles per 100 calls = 143.79 cycles/call
- One-million-case full-width differential run: 590,217,646 cycles including oracle work.

The input has 16 trailing zeroes, so it exercises the implementation's shift-count loop. Cost depends on the low-bit position. Full sketch memory includes runtime and tests, not production-only link size.

## Raw device output

```text
RMDEVICE|rm_mask_next_subset_u32|PASS|stress=1000000|exhaustive=65535|checksum=4032406779|stress_cycles=590217646|batch=10000|min_cycles_x100=14372|mean_cycles_x100=14372|max_cycles_x100=14379|cpu_mhz=240
```
