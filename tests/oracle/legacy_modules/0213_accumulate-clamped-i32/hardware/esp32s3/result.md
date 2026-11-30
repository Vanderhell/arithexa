# ESP32-S3 device test: rm_accumulate_clamped_i32

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, USB-Serial/JTAG CDC, COM36
- Arduino-ESP32 core 3.3.10; Xtensa GCC 14.2.0; Arduino CLI 1.4.1
- Build and flash: PASS; whole application image 310,944 bytes (23% of 1,310,720 bytes); global RAM 22,192 bytes (6% of 327,680 bytes)
- Whole-sketch cost includes framework, serial, and test code.

## Test results

- 10 fixed checks: interior update; upper/lower saturation; `INT32_MIN`/`INT32_MAX` increments; full int32 bounds; equal bounds; reversed bounds; invalid initial value; null pointer.
- 62,985 exhaustive reduced-domain combinations over valid bounds, initial values, and increments.
- 1,000,000 seeded full-width cases with generated valid ranges and in-range starting values.
- 1,000,000 bounded-integrator steps with full-width increments over [-1000,1000]. Every result matched an independent int64 mathematical model and stayed in range.
- Serial result: `RMDEVICE|rm_accumulate_clamped_i32|PASS|known=10|exhaustive=62985|random=1000000|longrun=1000000|cycles_x100=6280|min_x100=6279|max_x100=6280|cpu_mhz=240|final=1000|sink=0`

## Timing

Ten 100,000-call batches measured 62.79–62.80 cycles per update (about 262 ns at 240 MHz), including harness loop and deterministic input generation.

## Purpose and category

Add a signed increment then clamp an in-range int32 accumulator to inclusive caller-provided limits. Category: control-loop bounded integrator / anti-windup. Useful where controller state must remain within a defined operating envelope. A local saturating expression is simpler for one-off use; configuration changes must preserve the state invariant.
