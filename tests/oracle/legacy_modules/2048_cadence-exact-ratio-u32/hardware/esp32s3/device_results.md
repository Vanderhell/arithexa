# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Flash/RAM: sketch 278,491 bytes flash and 21,436 bytes global RAM, including test protocol.
- Oracle: independent Python `math.gcd` canonicalization. Verifies exact reduced numerator/denominator, zero to 0/1, and unchanged sentinels on invalid denominator, null outputs, or aliasing output pointers.
- Coverage per run: 95,546 ratios: directed edges, all numerator/denominator pairs in [0,255]², uint32 Fibonacci worst-case pair, and 30,000 seeded full-width pairs with periodic aliased-pointer failure.
- Results: three runs, 286,638 ratio requests, zero mismatches.
- Timing at 240 MHz: mean 0.54331, 0.54232, 0.54347 µs/call; maximum observed 1,347–1,374 cycles. Not a WCET bound.
- Stability: deterministic domain and random streams passed three times; stateless operation.
- Use: preserve recurring sample/cadence ratios exactly in compact state before later arithmetic.
- Limitation: GCD cost is input-dependent and a local helper is suitable for one-off use. Harness footprint is not incremental primitive cost.
