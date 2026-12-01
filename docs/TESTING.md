# Arithexa Testing

## Direct API and header coverage

The library exposes 62 `arithexa_` APIs. Each has a direct call in the maintained root test suite. The CMake test build also compiles each of the 62 public headers separately and compiles the complete header set from a C++98 translation unit. Test checks remain active in Release and do not depend on `assert()` in the current direct test suite.

The enabled full test build currently registers 187 tests: 62 public-header compile checks, 62 maintained API test programs, one C++ header/link test, 61 preserved module snapshot tests, and one executable quick-start example. The module tests run against preserved source snapshots; they are supplemental historical checks and are not counted as direct tests of current product code.

The original module snapshots and oracle test sources are preserved under `tests/oracle/legacy_modules/`. CMake's optional archived module-source and archived-test checks use that path; these snapshots are excluded from installation and production targets.

`arithexa_u32_headroom` is directly checked in `tests/test_gap_apis.c` against an independent division-based reference for four explicit boundaries and 100,000 deterministic uint32 inputs. The research-era oracle source and hardware report remain unchanged in the archive.

## Reproduce

```sh
cmake -S . -B build-debug -DARITHEXA_BUILD_TESTS=ON -DARITHEXA_BUILD_EXAMPLES=ON -DARITHEXA_BUILD_MODULE_SOURCE_CHECKS=ON -DARITHEXA_BUILD_ARCHIVED_MODULE_TESTS=ON -DARITHEXA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build-debug --parallel
ctest --test-dir build-debug --output-on-failure

cmake -S . -B build-release -DARITHEXA_BUILD_TESTS=ON -DARITHEXA_BUILD_EXAMPLES=ON -DARITHEXA_BUILD_MODULE_SOURCE_CHECKS=ON -DARITHEXA_BUILD_ARCHIVED_MODULE_TESTS=ON -DARITHEXA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --parallel
ctest --test-dir build-release --output-on-failure
```

## Current-source results

Executed after relocating the module archive and renaming the validated headroom API on 2026-12-01. GCC and Clang used strict warning flags `-Wall -Wextra -Wpedantic -Werror`; Clang targeted Windows GNU x86_64. MSVC used Visual Studio 17 2022 x64 with strict `/W4 /WX` target settings.

| Configuration | Result |
|---|---|
| GCC 16.1.0 Debug, strict warnings | PASS, 187/187 CTest |
| GCC 16.1.0 Release, strict warnings | PASS, 187/187 CTest |
| Clang 22.1.7 MSYS2 Windows GNU Debug, strict warnings | PASS, 187/187 CTest |
| Clang 22.1.7 MSYS2 Windows GNU Release, strict warnings | PASS, 187/187 CTest |
| MSVC 19.42.34444 Debug, strict target warnings | PASS, 187/187 CTest |
| MSVC 19.42.34444 Release, strict target warnings | PASS, 187/187 CTest |
| ASan/UBSan on this post-relocation revision | NOT RUN |
| Installed package consumer | Prior revision only; current revision NOT RUN |
| Remote Actions: [run 46312424598](https://github.com/Vanderhell/arithexa/actions/runs/46312424598), 9/9 jobs failed before steps; annotation says account payment/spending-limit block, so tests are NOT RUN |

Current GCC, Clang, and MSVC Debug/Release results include all 62 maintained test programs, 61 preserved module snapshots, 62 header smoke tests, the C++ header test, and the quick-start example. The validated headroom API now uses its final product name; preserved source/oracle snapshots remain unchanged. Archived module source and test paths resolve under `tests/oracle/legacy_modules/`.

These runs do not establish complete correctness or exhaustive input coverage. The current full mathematical/API audit remains open.

## ESP32-S3

**HW NOT VERIFIED** for the current namespaced source. A historical ESP32-S3 project-suite record reports `ARITHEXA_ALL60_PASS` for 60 root test programs at 240 MHz. That record predates the namespace and build migration and does not provide individually isolated API hardware results.

No current per-API cycle counts or isolated flash, static RAM, or stack measurements are available.
