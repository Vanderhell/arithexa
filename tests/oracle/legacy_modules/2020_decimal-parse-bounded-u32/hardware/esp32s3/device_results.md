# ESP32-S3 device results

- Board: ESP32-S3 over USB-Serial/JTAG COM36; CPU fixed at 240 MHz.
- Firmware: Arduino-ESP32 3.3.10; production C source.
- Three seeded runs of 32,247, 32,256 and 32,245 byte spans (96,748 total), checked against an independent Python ASCII grammar and arbitrary-precision integer parser.
- Coverage includes all one-byte values 0–255, canonical uint32 strings, leading zeroes, UINT32_MAX and overflow, empty/overlength spans, arbitrary binary spans including embedded NUL, and null input/result pointers.
- Result: all runs PASS, zero mismatches; non-null output sentinel remained unchanged on failures.
- Mean execution: 0.40292, 0.40223 and 0.40342 microseconds (about 97 cycles); max observed 1,298–1,300 cycles, likely interrupt variation and not a WCET bound.
- Whole test sketch: 278,487 bytes flash (21% of 1,310,720), 21,436 bytes global RAM (6% of 327,680), including runtime/harness.
- Upload/reset succeeded. The production parser passed on target with malformed bytes and transactional failures exercised directly.
