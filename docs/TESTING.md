# Arithexa Testing

## Direct API and header coverage

The library exposes 62 `arithexa_` APIs. Each has a direct call in the maintained root test suite. The CMake test build also compiles each of the 62 public headers separately and compiles the complete header set from a C++98 translation unit. Test checks remain active in Release and do not depend on `assert()` in the current direct test suite.

The enabled full test build registers 187 tests: 62 public-header compile checks, 62 maintained API test programs, one C++ header/link test, 61 preserved module snapshot tests, and one executable quick-start example. The latter run against their preserved source snapshots; they are supplemental historical checks and are not counted as direct tests of current product code.

## Reproduce

```sh
cmake -S . -B build-debug -DARITHEXA_BUILD_TESTS=ON -DARITHEXA_BUILD_EXAMPLES=ON -DARITHEXA_BUILD_MODULE_SOURCE_CHECKS=ON -DARITHEXA_BUILD_ARCHIVED_MODULE_TESTS=ON -DARITHEXA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build-debug --parallel
ctest --test-dir build-debug --output-on-failure

cmake -S . -B build-release -DARITHEXA_BUILD_TESTS=ON -DARITHEXA_BUILD_EXAMPLES=ON -DARITHEXA_BUILD_MODULE_SOURCE_CHECKS=ON -DARITHEXA_BUILD_ARCHIVED_MODULE_TESTS=ON -DARITHEXA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --parallel
ctest --test-dir build-release --output-on-failure
```

## Current namespaced-source results

Executed 2026-11-24 with GCC 16.1.0, strict warning flags `-Wall -Wextra -Wpedantic -Werror`:

| Configuration | Result |
|---|---|
| Debug | PASS, 187/187 CTest |
| Release | PASS, 187/187 CTest |
| MSVC 19.42 Debug | PASS, 187/187 CTest |
| MSVC 19.42 Release | PASS, 187/187 CTest |
| Installed Release package consumer | PASS, 1/1 CTest |
| Clang Debug/Release | NOT RUN for this working revision |
| GCC ASan | NOT RUN for this working revision |
| GCC UBSan | NOT RUN for this working revision |
| Remote GitHub Actions | NOT RUN for this working revision |

Earlier host results predate the namespaced source migration and are not evidence for this revision. After push, CI is configured to run GCC, Clang, MSVC, ASan, UBSan, and an installed-package consumer.

## ESP32-S3

**HW NOT VERIFIED** for the current namespaced source. A historical ESP32-S3 project-suite record reports `ARITHEXA_ALL60_PASS` for 60 root test programs at 240 MHz. That record predates the namespace and build migration and does not provide individually isolated API hardware results.

No current per-API cycle counts or isolated flash, static RAM, or stack measurements are available.
