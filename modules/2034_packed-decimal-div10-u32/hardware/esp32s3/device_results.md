# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Flash/RAM: complete test sketch 278,403 bytes flash and 21,436 bytes global RAM.
- Oracle: independent Python nibble validator and exact packed-word right shift; malformed BCD and null output preserve the sentinel.
- Coverage per run: 95,541 words, including directed values, all 65,536 low-word inputs, 30,000 seeded full-width words and periodic null-output cases.
- Results: three runs, 286,623 operations, zero mismatches.
- Timing at 240 MHz: means 0.16886, 0.16845, 0.16867 µs/call; maximum observed 1,143–1,144 cycles. Not a WCET bound.
- Stability: all deterministic vectors passed three runs; stateless operation.
- Use: discard the units digit of valid unsigned packed BCD counters/fields while retaining a packed result.
- Limitation: only fixed-width unsigned BCD; if binary value is already decoded, ordinary divide is clearer. Sketch size includes harness.
