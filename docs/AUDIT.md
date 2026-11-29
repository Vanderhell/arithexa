# Arithexa Audit register

## Scope

- Public C99 functions: 62.
- Direct current-implementation tests: 62/62.
- Public headers compiled independently: 62/62.
- GCC 16.1.0 strict Debug: PASS, 186/186 CTest on the post-wrapper-removal revision.
- GCC 16.1.0 strict Release: PASS, 186/186 CTest on the post-wrapper-removal revision.
- MSVC 19.42 Debug: NOT RUN on the post-wrapper-removal revision.
- MSVC 19.42 Release: NOT RUN on the post-wrapper-removal revision.
- Installed package consumer: prior revision only; current revision NOT RUN.
- Clang, ASan, and UBSan on the post-wrapper-removal revision: NOT RUN. Exact commit `c4f2c2b694efcfdbac64fcb605349b53a3a9dff5` Actions run [46312424598](https://github.com/Vanderhell/arithexa/actions/runs/46312424598): 9/9 jobs failed before steps; GitHub annotations report failed account payments or spending-limit restriction. Remote tests are NOT RUN.
- Current API-level ESP32-S3 result: HW NOT VERIFIED.

## Audit status

This is an incremental productization and test-coverage record, not a complete mathematical audit. The namespace/build migration preserved production algorithm bodies; no production arithmetic defect was reproduced or fixed in this increment. Per-operation numerical contracts, boundary behavior, oracle independence, and error guarantees still require review before release readiness can be claimed.

## Remaining gates

- Run the configured Clang, ASan, and UBSan matrix on the current commit and verify the final remote workflow.
- Review the mathematical contract and test oracle for every API; current direct coverage alone does not prove correctness.
- Complete per-API documentation and resolve the status of experimental operations.
- Perform current per-API hardware tests and performance/memory measurements if authorized hardware is available.
- Complete collection-wide ownership and combined-link integration checks.
