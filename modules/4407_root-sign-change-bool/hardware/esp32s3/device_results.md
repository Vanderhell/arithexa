# ESP32-S3 device results

- Primitive: `rm_root_sign_change_bool` (SPECIALIZED), true only for strict opposite signs when both endpoint values are nonzero.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 278,407 bytes; globals 21,436 bytes.
- Three runs of 10,081 pairs each (30,243 total) matched the independent sign-comparison oracle. The Cartesian product of nine signed boundary values covered all zero, same-sign and opposite-sign combinations; 10,000 seeded full-int32 pairs per run exercised the full domain.
- Mean latency was about 0.09 us/call. Maximum observed was 1,064 cycles in the first run and 21 cycles in the later runs, reflecting interrupts/measurement noise; not a WCET bound.
- Compile, upload/hash verification, and all device comparisons passed. The operation is a tiny reusable predicate; endpoint-zero treatment must be preserved (zero is an endpoint root, not a strict sign change).
