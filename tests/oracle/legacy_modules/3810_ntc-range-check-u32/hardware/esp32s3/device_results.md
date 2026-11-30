# ESP32-S3 device results

- Target: ESP32-S3 revision v0.2, USB Serial/JTAG at 240 MHz.
- Build: Arduino ESP32 core 3.3.10, FQBN `esp32:esp32:esp32s3:USBMode=hwcdc`; compile PASS. Sketch flash image 278,896 bytes (Arduino reports 278,775 bytes / 21%); globals 21,452 bytes. The harness links the integrated production `rm_range_contains_u32` implementation; only the header include path is localized for the standalone sketch.
- Upload: PASS on COM36; esptool verified the application image.
- Exhaustive device run: all 16,777,216 triples `(value,lower,upper)` in the 8-bit cube, including inverted intervals. Expected aggregate digest was independently enumerated in Python from the closed interval definition. Yield between value slabs prevented watchdog starvation.
- Full-width device run: 100,004 uint32 calls (four explicit extrema/inverted cases and 100,000 deterministic seeded triples); both result digests matched the independent Python predicate: `0xeeb1b14cc5a48341` and `0x49b56c02dfe3ecdf`.
- Timing: streamed calls mean 21.063 cycles, maximum observed 1,099 cycles (measurement includes cycle-counter/branch harness). The exhaustive sweep averaged 66.365 cycles per test iteration including digest updates and cooperative yield, so this is a harness throughput figure, not the primitive's isolated cost.
- Host candidate differential suite rerun: 1 passed (1.69 s); it includes the 100,000 seeded uint32 cases.
