# Contributing

Keep changes focused on the documented API. Preserve C99 compatibility, deterministic integer behavior, and caller ownership of data. Do not change numerical semantics without a reproduced defect and a regression test.

Run the strict CTest suite in Debug and Release before submitting changes:

```sh
cmake -S . -B build -DARITHEXA_BUILD_TESTS=ON -DARITHEXA_BUILD_EXAMPLES=ON -DARITHEXA_BUILD_MODULE_SOURCE_CHECKS=ON -DARITHEXA_BUILD_ARCHIVED_MODULE_TESTS=ON -DARITHEXA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --parallel
ctest --test-dir build --output-on-failure
```

Update the API reference and testing record when public contracts or validation evidence change.
