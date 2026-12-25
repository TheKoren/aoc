add_executable(${PROJECT_NAME}
    aoc.cpp
    Solution.cpp
    Day0.cpp
    Day1.cpp
    Day2.cpp
    Day3.cpp
)

target_link_libraries(${PROJECT_NAME} PRIVATE compiler_flags)