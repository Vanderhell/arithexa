# Arithexa Audit register

## Scope

- Public C99 functions: 62.
- Direct current-implementation tests: 62/62.
- Public headers compiled independently: 62/62.
- GCC 16.1.0 strict Debug/Release current revision: PASS, 187/187 CTest each.
- Clang 22.1.7 MSYS2 Windows GNU strict Debug/Release current revision: PASS, 187/187 CTest each.
- MSVC 19.42.34444 strict Debug/Release current revision: PASS, 187/187 CTest each.
- Installed package consumer: prior revision only; current revision NOT RUN.
- ASan/UBSan on the post-relocation revision: NOT RUN. Exact commit `c4f2c2b694efcfdbac64fcb605349b53a3a9dff5` Actions run [46312424598](https://github.com/Vanderhell/arithexa/actions/runs/46312424598): 9/9 jobs failed before steps; GitHub annotations report failed account payments or spending-limit restriction. Remote tests are NOT RUN.
- Current API-level ESP32-S3 result: HW NOT VERIFIED.

## Audit status

The 65 original module snapshots (249 files) are retained under `tests/oracle/legacy_modules/`. CMake archived-test wiring points to this test-only location. No production algorithm was changed. The `u32_headroom` API rename changes only its product-facing header and symbol; the original oracle sources remain unchanged. Current MSVC Debug/Release tests pass 187/187 each. The 100,000-case test uses an independent division-based reference.

This is an incremental productization and test-coverage record, not a complete mathematical audit. No production arithmetic defect was reproduced or fixed in this increment. The layout/text tests add 100,000 fixed-seed reference cases per API and cover invalid values and failure preservation. Per-operation numerical contracts, full boundary behavior, oracle independence, and error guarantees for the rest of the library still require review before release readiness can be claimed.

## Remaining gates

- Run MSVC, ASan, and UBSan on the current commit and verify the final remote workflow.
- Review the mathematical contract and test oracle for every API; current direct coverage alone does not prove correctness.
- Complete per-API documentation and remove research-state labels from validated product APIs; retain uncertainty only where evidence is actually missing. The #1038 headroom API now uses its final product name.
- The validated #1038 headroom operation now has the product API name `arithexa_u32_headroom`; its current source is directly tested with boundary values and 100,000 deterministic comparisons. The preserved oracle and hardware record remain under `tests/oracle/legacy_modules/1038_u32-headroom/`.
- Perform current per-API hardware tests and performance/memory measurements if authorized hardware is available.
- Complete collection-wide ownership and combined-link integration checks.
