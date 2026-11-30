# Arithexa Audit register

## Scope

- Public C99 functions: 62.
- Direct current-implementation tests: 62/62.
- Public headers compiled independently: 62/62.
- GCC 16.1.0 strict Debug/Release current revision: PASS, 187/187 CTest each, including the layout/text differential tests.
- Clang 22.1.8 Windows GNU strict Debug/Release with int128 reference tests: PASS, 186/186 on the preceding revision; the new differential test is NOT RUN with Clang.
- MSVC 19.42.34444 Debug/Release: NOT RUN on the post-relocation revision; complete test builds did not finish.
- Installed package consumer: prior revision only; current revision NOT RUN.
- ASan/UBSan on the post-relocation revision: NOT RUN. Exact commit `c4f2c2b694efcfdbac64fcb605349b53a3a9dff5` Actions run [46312424598](https://github.com/Vanderhell/arithexa/actions/runs/46312424598): 9/9 jobs failed before steps; GitHub annotations report failed account payments or spending-limit restriction. Remote tests are NOT RUN.
- Current API-level ESP32-S3 result: HW NOT VERIFIED.

## Audit status

The 65 original module snapshots (249 files) are retained under `tests/oracle/legacy_modules/`. CMake archived-test wiring points to this test-only location. No production implementation was changed by this relocation. The preceding revision passed 186/186 under GCC and Clang in Debug and Release; this revision passed 187/187 under GCC. Clang, MSVC and sanitizers remain unverified with the new test on this source revision.

This is an incremental productization and test-coverage record, not a complete mathematical audit. The namespace/build migration preserved production algorithm bodies; no production arithmetic defect was reproduced or fixed in this increment. The new layout/text tests add 100,000 fixed-seed reference cases per API and cover invalid values and failure preservation. Per-operation numerical contracts, full boundary behavior, oracle independence, and error guarantees for the rest of the library still require review before release readiness can be claimed.

## Remaining gates

- Run MSVC, ASan, and UBSan on the current commit and verify the final remote workflow.
- Review the mathematical contract and test oracle for every API; current direct coverage alone does not prove correctness.
- Complete per-API documentation and resolve the status of experimental operations.
- Perform current per-API hardware tests and performance/memory measurements if authorized hardware is available.
- Complete collection-wide ownership and combined-link integration checks.
