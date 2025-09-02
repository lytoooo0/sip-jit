cmake_minimum_required(VERSION 3.10)

project(SIPJIT)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(adder csrc/adder.cpp csrc/codegen.hpp csrc/instructions.hpp)

enable_testing()
include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.17.0
)
FetchContent_MakeAvailable(googletest)
add_executable(jit_test csrc/test.cpp csrc/codegen.hpp csrc/instructions.hpp)
target_link_libraries(jit_test gtest GTest::gtest_main)
add_test(NAME MyTests COMMAND jit_test)
