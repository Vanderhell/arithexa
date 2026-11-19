# ESP32-S3 device validation

- Primitive/category: `rm_log_record_offset_u32`, checked fixed-record storage addressing. Computes the relative byte offset for a log record index without overflowing uint32.
- Device/build: ESP32-S3 at 240 MHz, COM36, Arduino ESP32 core 3.3.10; compile, upload and flash verification succeeded. Firmware 278,471 bytes flash and 21,436 bytes reported globals.
- Test: three deterministic runs × 30,013 calls (90,039 total), zero mismatches against Python arbitrary-precision multiplication/range oracle. Covered index zero, record sizes 1/UINT32_MAX, exact maximum product, first-overflow products, zero size, null output/failure preservation, and 30,000 seeded full-width pairs per run.
- Timing: mean 0.11294–0.11362 µs/call; maximum 1,105 cycles (4.60 µs) at 240 MHz. Serial transfer excluded.
- Stability: all sessions completed without reset, timeout, or mismatch.
- Reproduce with `verify_device.py COM36`.
