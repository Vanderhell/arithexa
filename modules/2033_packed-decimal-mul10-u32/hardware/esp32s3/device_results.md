# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Flash/RAM: test sketch 278,411 bytes flash and 21,436 bytes global RAM, including harness.
- Oracle: independent Python nibble validation plus exact four-bit shift; top-digit overflow and null output must fail transactionally.
- Coverage per run: 95,542 words: directed limits, all 65,536 low-word values, 30,000 seeded full-width words, and periodic null-output calls.
- Results: three runs, 286,626 operations, zero mismatches.
- Timing at 240 MHz: means 0.17032, 0.17063, 0.17052 µs/call; maximum observed 1,147–1,148 cycles. These are not WCET bounds.
- Stability: same input generation and oracle checks passed three times; stateless primitive.
- Use: move valid fixed-width packed BCD decimal fields left one digit while detecting discarded high-digit overflow.
- Limitation: specialized eight-digit unsigned BCD; harness footprint is not incremental function cost.
