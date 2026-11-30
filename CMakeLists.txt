cmake_minimum_required(VERSION 3.20)
project(Arithexa VERSION 0.2.0 LANGUAGES C)

include(GNUInstallDirs)
include(CMakePackageConfigHelpers)

option(ARITHEXA_BUILD_TESTS "Build Arithexa host tests" OFF)
option(ARITHEXA_BUILD_EXAMPLES "Build and test Arithexa examples" OFF)
option(ARITHEXA_STRICT_WARNINGS "Enable strict Arithexa warnings" ON)
option(ARITHEXA_BUILD_MODULE_SOURCE_CHECKS "Compile preserved module sources" OFF)
option(ARITHEXA_BUILD_ARCHIVED_MODULE_TESTS "Register preserved module test programs" OFF)
option(ARITHEXA_BUILD_INT128_REFERENCE_TESTS "Build reference tests requiring compiler 128-bit integers" OFF)
option(ARITHEXA_BUILD_CXX_HEADER_TEST "Compile public headers from C++98" ON)

set(ARITHEXA_SOURCES
    src/bounded_cast_i32_i16.c
    src/bounded_cast_u32_u16.c
    src/range_normalize_i32.c
    src/fraction_add_i32.c
    src/fraction_sub_i32.c
    src/fraction_mul_i32.c
    src/fraction_reduce_i32.c
    src/ratio_error_ppm_u32.c
    src/ratio_best_approx_u32.c
    src/ratio_cross_reduce_u32.c
    src/mod_distance_directed_u32.c
    src/mod_midpoint_u32.c
    src/mod_order_u32.c
    src/mod_addmul_u32.c
    src/mod_affine_inverse_u32.c
    src/mod_sequence_period_u32.c
    src/mod_coprime_stride_u32.c
    src/mod_nearest_u32.c
    src/uniform_bucket_u32.c
    src/bucket_center_u32.c
    src/bucket_bounds_u32.c
    src/nearest_fraction_u32.c
    src/mask_next_subset_u32.c
    src/accumulate_clamped_i32.c
    src/ratio_to_adc_code_u32.c
    src/k_subset_rank_u32.c
    src/k_subset_unrank_u32.c
    src/multicombination_rank_u32.c
    src/multicombination_unrank_u32.c
    src/subset_next_gray_u32.c
    src/subset_prev_gray_u32.c
    src/seq_ack_range_u16.c
    src/alignment_padding_u32.c
    src/capacity_growth_bounded_u32.c
    src/metric_prefix_scale_i32.c
    src/block_range_u32.c
    src/u32_headroom.c
    src/change_magnitude_u32.c
    src/log_record_offset_u32.c
    src/range3_i32.c
    src/range4_i32.c
    src/range5_i32.c
    src/integer_newton_step_i32.c
    src/integer_secant_step_i32.c
    src/constraint_abs_i32.c
    src/constraint_sum_i32.c
    src/decimal_parse_bounded_u32.c
    src/packed_decimal_mul10_u32.c
    src/packed_decimal_div10_u32.c
    src/cadence_exact_ratio_u32.c
    src/span_union_u32.c
    src/span_clip_u32.c
    src/span_split_u32.c
    src/multirate_lcm_period_u32.c
    src/multirate_gcd_period_u32.c
    src/block_minmax_u8.c
    src/layout_visible_range_i32.c
    src/text_align_offset_i32.c
    src/text_clip_range_i32.c
    src/ntc_range_check_u32.c
    src/poly_i32_scale_x.c
    src/root_sign_change_bool.c
)

add_library(arithexa STATIC ${ARITHEXA_SOURCES})
add_library(Arithexa::Arithexa ALIAS arithexa)
set_target_properties(arithexa PROPERTIES
    EXPORT_NAME Arithexa
    C_STANDARD 99
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO)
target_compile_features(arithexa PUBLIC c_std_99)
target_include_directories(arithexa
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)
if(ARITHEXA_STRICT_WARNINGS)
    if(MSVC)
        target_compile_options(arithexa PRIVATE /W4 /WX)
    else()
        target_compile_options(arithexa PRIVATE -Wall -Wextra -Wpedantic -Werror)
    endif()
endif()

install(TARGETS arithexa EXPORT ArithexaTargets
    ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
    INCLUDES DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(DIRECTORY include/arithexa/ DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/arithexa)
install(EXPORT ArithexaTargets FILE ArithexaTargets.cmake NAMESPACE Arithexa::
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Arithexa)
configure_package_config_file(cmake/ArithexaConfig.cmake.in
    ${CMAKE_CURRENT_BINARY_DIR}/ArithexaConfig.cmake
    INSTALL_DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Arithexa)
write_basic_package_version_file(${CMAKE_CURRENT_BINARY_DIR}/ArithexaConfigVersion.cmake
    VERSION ${PROJECT_VERSION} COMPATIBILITY SameMajorVersion)
install(FILES ${CMAKE_CURRENT_BINARY_DIR}/ArithexaConfig.cmake
              ${CMAKE_CURRENT_BINARY_DIR}/ArithexaConfigVersion.cmake
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Arithexa)

if(ARITHEXA_BUILD_TESTS)
    enable_testing()
    file(GLOB ARITHEXA_TEST_SOURCES CONFIGURE_DEPENDS tests/*.c)
    file(GLOB ARITHEXA_PUBLIC_HEADERS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/include/arithexa/*.h")
    foreach(public_header IN LISTS ARITHEXA_PUBLIC_HEADERS)
        get_filename_component(header_name "${public_header}" NAME_WE)
        set(header_test_source "${CMAKE_CURRENT_BINARY_DIR}/generated/header_${header_name}.c")
        file(MAKE_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/generated")
        file(WRITE "${header_test_source}" "#include <arithexa/${header_name}.h>\nint main(void) { return 0; }\n")
        add_executable("arithexa_header_${header_name}" "${header_test_source}")
        target_link_libraries("arithexa_header_${header_name}" PRIVATE Arithexa::Arithexa)
        target_compile_features("arithexa_header_${header_name}" PRIVATE c_std_99)
        if(ARITHEXA_STRICT_WARNINGS)
            if(MSVC)
                target_compile_options("arithexa_header_${header_name}" PRIVATE /W4 /WX)
            else()
                target_compile_options("arithexa_header_${header_name}" PRIVATE -Wall -Wextra -Wpedantic -Werror)
            endif()
        endif()
        add_test(NAME "Arithexa::header_${header_name}" COMMAND "arithexa_header_${header_name}")
    endforeach()
    if(ARITHEXA_BUILD_CXX_HEADER_TEST)
        include(CheckLanguage)
        check_language(CXX)
        if(CMAKE_CXX_COMPILER)
            enable_language(CXX)
            add_executable(arithexa_test_cpp_headers tests/test_cpp_headers.cpp)
            target_link_libraries(arithexa_test_cpp_headers PRIVATE Arithexa::Arithexa)
            set_target_properties(arithexa_test_cpp_headers PROPERTIES CXX_STANDARD 98 CXX_STANDARD_REQUIRED YES CXX_EXTENSIONS NO)
            if(ARITHEXA_STRICT_WARNINGS)
                if(MSVC)
                    target_compile_options(arithexa_test_cpp_headers PRIVATE /W4 /WX)
                else()
                    target_compile_options(arithexa_test_cpp_headers PRIVATE -Wall -Wextra -Wpedantic -Werror)
                endif()
            endif()
            add_test(NAME Arithexa::cpp_headers COMMAND arithexa_test_cpp_headers)
        endif()
    endif()
    foreach(test_source IN LISTS ARITHEXA_TEST_SOURCES)
        get_filename_component(test_name "${test_source}" NAME_WE)
        add_executable("arithexa_test_${test_name}" "${test_source}")
        target_link_libraries("arithexa_test_${test_name}" PRIVATE Arithexa::Arithexa)
        target_compile_features("arithexa_test_${test_name}" PRIVATE c_std_99)
        if(ARITHEXA_STRICT_WARNINGS)
            if(MSVC)
                target_compile_options("arithexa_test_${test_name}" PRIVATE /W4 /WX /UNDEBUG)
                target_compile_definitions("arithexa_test_${test_name}" PRIVATE _CRT_SECURE_NO_WARNINGS)
            else()
                target_compile_options("arithexa_test_${test_name}" PRIVATE -Wall -Wextra -Wpedantic -Werror -UNDEBUG)
            endif()
        endif()
        add_test(NAME "Arithexa::${test_name}" COMMAND "arithexa_test_${test_name}")
    endforeach()
endif()

if(ARITHEXA_BUILD_MODULE_SOURCE_CHECKS OR ARITHEXA_BUILD_ARCHIVED_MODULE_TESTS)
    file(GLOB_RECURSE ARITHEXA_MODULE_SOURCES CONFIGURE_DEPENDS tests/oracle/legacy_modules/*/src/*.c)
    file(GLOB ARITHEXA_MODULE_INCLUDE_DIRS CONFIGURE_DEPENDS LIST_DIRECTORIES true
        "${CMAKE_CURRENT_SOURCE_DIR}/tests/oracle/legacy_modules/*/include")
    if(ARITHEXA_BUILD_MODULE_SOURCE_CHECKS AND ARITHEXA_MODULE_SOURCES)
        add_library(arithexa_module_sources OBJECT EXCLUDE_FROM_ALL ${ARITHEXA_MODULE_SOURCES})
        target_include_directories(arithexa_module_sources PRIVATE include ${ARITHEXA_MODULE_INCLUDE_DIRS} tests/legacy_compat)
        target_compile_features(arithexa_module_sources PRIVATE c_std_99)
        if(ARITHEXA_STRICT_WARNINGS)
            if(MSVC)
                target_compile_options(arithexa_module_sources PRIVATE /W4 /WX)
            else()
                target_compile_options(arithexa_module_sources PRIVATE -Wall -Wextra -Wpedantic -Werror)
            endif()
        endif()
    endif()
endif()

if(ARITHEXA_BUILD_TESTS AND ARITHEXA_BUILD_ARCHIVED_MODULE_TESTS)
    file(GLOB_RECURSE ARITHEXA_ARCHIVED_TESTS CONFIGURE_DEPENDS tests/oracle/legacy_modules/*/tests/*.c)
    foreach(test_source IN LISTS ARITHEXA_ARCHIVED_TESTS)
        get_filename_component(test_dir "${test_source}" DIRECTORY)
        get_filename_component(module_dir "${test_dir}" DIRECTORY)
        file(GLOB module_implementation_sources "${module_dir}/src/*.c")
        if(NOT module_implementation_sources)
            continue()
        endif()
        file(READ "${test_source}" test_contents)
        if(test_contents MATCHES "__int128|__uint128_t" AND NOT ARITHEXA_BUILD_INT128_REFERENCE_TESTS)
            continue()
        endif()
        file(RELATIVE_PATH relative_test "${CMAKE_CURRENT_SOURCE_DIR}/tests/oracle/legacy_modules" "${test_source}")
        string(REGEX REPLACE "[^A-Za-z0-9_]" "_" unique_test_name "${relative_test}")
        string(SHA1 target_hash "${relative_test}")
        string(SUBSTRING "${target_hash}" 0 10 target_hash)
        set(module_test_target "arithexa_module_${target_hash}")
        add_executable("${module_test_target}" "${test_source}")
        target_sources("${module_test_target}" PRIVATE ${module_implementation_sources})
        target_include_directories("${module_test_target}" PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/tests/legacy_compat" "${CMAKE_CURRENT_SOURCE_DIR}/tests/legacy_compat/roundmath" "${module_dir}/include" include "${CMAKE_CURRENT_SOURCE_DIR}/tests/oracle/legacy_modules")
        target_compile_features("${module_test_target}" PRIVATE c_std_99)
        if(ARITHEXA_STRICT_WARNINGS)
            if(MSVC)
                target_compile_options("${module_test_target}" PRIVATE /W4 /WX /UNDEBUG)
                target_compile_definitions("${module_test_target}" PRIVATE _CRT_SECURE_NO_WARNINGS)
            else()
                target_compile_options("${module_test_target}" PRIVATE -Wall -Wextra -Wpedantic -Werror -UNDEBUG)
            endif()
        endif()
        add_test(NAME "Arithexa::module_${unique_test_name}" COMMAND "${module_test_target}")
    endforeach()
endif()

if(ARITHEXA_BUILD_EXAMPLES)
    enable_testing()
    add_executable(arithexa_example_quick_start examples/quick_start.c)
    target_link_libraries(arithexa_example_quick_start PRIVATE Arithexa::Arithexa)
    target_compile_features(arithexa_example_quick_start PRIVATE c_std_99)
    if(ARITHEXA_STRICT_WARNINGS)
        if(MSVC)
            target_compile_options(arithexa_example_quick_start PRIVATE /W4 /WX)
        else()
            target_compile_options(arithexa_example_quick_start PRIVATE -Wall -Wextra -Wpedantic -Werror)
        endif()
    endif()
    add_test(NAME Arithexa::example_quick_start COMMAND arithexa_example_quick_start)
endif()
