# Changelog

## 0.2.0 - Unreleased

### Breaking changes

- Removed the pre-release `pc_*` source-compatibility headers. The namespaced `arithexa_*` API remains the supported interface. No tagged release exists in the local repository.
- Renamed the validated headroom API to its final product spelling `arithexa_u32_headroom`. No tagged release exists in the local repository.

### Changes

- Introduced the `arithexa_` public symbol namespace and namespaced public headers.
- Added a namespaced CMake target, install/export package, per-header C/C++ checks, and external package consumer test.
- Renamed production implementation files to descriptive names without research IDs; production function bodies were preserved.
- Added direct tests for five APIs that lacked direct current-source test calls.
