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
    $<$<CONFIG:Debug>:-g3;-O0;-fsanitize=address,undefined;-fno-omit-frame-pointer>
    $<$<CONFIG:Release>:-O2;-DNDEBUG>
)

target_compile_features(compiler_flags INTERFACE cxx_std_17)

target_compile_definitions(compiler_flags INTERFACE
    $<$<CONFIG:Debug>:_GLIBCXX_ASSERTIONS>
)

# The sanitizers must be passed to the linker too
target_link_options(compiler_flags INTERFACE
    $<$<CONFIG:Debug>:-fsanitize=address,undefined>
)