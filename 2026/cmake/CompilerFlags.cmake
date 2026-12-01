add_library(compiler_flags INTERFACE)

target_compile_options(compiler_flags INTERFACE
    $<$<COMPILE_LANGUAGE:CXX>:
        -Wall
        -Wextra
        -Wpedantic
        -Wconversion
        -Wshadow
        -fno-exceptions
        -fno-rtti
    >
    $<$<CONFIG:Debug>:-g3 -O0>
    $<$<CONFIG:Release>:-O2 -DNDEBUG>
)

target_compile_features(compiler_flags INTERFACE cxx_std_17)