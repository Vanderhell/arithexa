# ESP32-S3 result: rm_seq_ack_range_u16

## Disposition and purpose

**SPECIALIZED.** Tests whether a cumulative 16-bit ACK is inside the inclusive forward interval from the oldest unacknowledged sequence to the next sequence to send. Intended for protocol send windows with modular sequence numbers.

## Contract exercised

Compute `span=(next-oldest) mod 2^16`; reject if `span>=2^15`. Otherwise compute `offset=(ack-oldest) mod 2^16`; return `offset<=span`. Thus both endpoints are included and `oldest==next` admits only that same ACK. Null output or ambiguous/too-large span returns false and preserves output. A valid ACK outside the interval returns success with `in_range=false`.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, 240 MHz Xtensa LX7; compiled/flashed using Arduino ESP32 core 3.3.10.
- 343 boundary combinations from representative uint16 values including 0, 1, 0x7fff, 0x8000, 0x8001, 0xfffe, and 0xffff were individually checked against an independent Python modular oracle.
- 4,096 structured cases crossed sequence wrap and varied valid/invalid span lengths; 8,192 seeded arbitrary uint16 triples also matched the oracle individually.
- Null pointer, half-range/over-half rejection, ACK endpoints, zero span, and output preservation passed; firmware reported zero failures.
- Device stream 13,055,133 us, dominated by serial exchange. Repeated wrapped ACK range averaged 37 cycles/call (~0.154 us at 240 MHz), not a WCET guarantee.
- Test firmware 310,276 B flash (23% of 1,310,720 B); globals 22,192 B (6% of 327,680 B); heap after run 352,628 B. These include the Arduino/serial harness.

## Host and footprint evidence

- Existing pytest suite: 1 passed; it checks equivalence against the generic ring-window form, structured boundary grids, and 500,000 seeded cases.
- Host GCC C11 `-O2 -Wall -Wextra -Wconversion -Werror` smoke passed wraparound, inclusive endpoints, zero span, outside ACK, invalid half-range, and preservation.
- Xtensa GCC `-Os`: object `.text` 46 B, `.data`/`.bss` 0 B; stack report 32 B; no heap or tables.
- Clang-cl host validation unavailable due missing MSVC standard-library headers. Target compiled with Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** validating cumulative ACKs in small-window protocols, retransmission queues, datagram sequence spaces, or bounded command streams using 16-bit sequence numbers. The half-range restriction encodes the protocol assumption needed to order modular values consistently.

**Not useful when:** sequence width differs, outstanding spans can reach half the modulus, protocol defines a different ACK convention, or an established transport stack already owns the sequence policy. For nonwrapping counters, ordinary comparisons are simpler. Floating point and lookup tables are inappropriate.

## Redundancy analysis and limitations

This specializes modular interval membership with the protocol's half-range admissibility rule and inclusive endpoint semantics. Generic ring-window membership could express a related predicate, but does not validate this ordering constraint. Keep specialized for serial-number protocols. It does not handle duplicate ACK policy, retransmission state, freshness, or multiple missed wraps; callers must manage those conditions.
