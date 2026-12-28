cmake_minimum_required(VERSION 3.16)
project(gtest_demo)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG release-1.14.0
)

FetchContent_MakeAvailable(googletest)

add_library(calculator
    src/calculator.c
)

add_executable(calculator_test
    test/calculator_test.cpp
)

target_link_libraries(calculator_test
    PRIVATE calculator GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(calculator_test)
