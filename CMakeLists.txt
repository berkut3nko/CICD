cmake_minimum_required(VERSION 3.20)
project(CICD LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

add_library(core_lib
  src/main/main.cpp
  src/include/core_lib.h
)

target_include_directories(core_lib
  PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src/include
)

enable_testing()

add_executable(unit_tests
  tests/unit/core_tests.cpp
)

target_link_libraries(unit_tests
  PRIVATE
    core_lib
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(unit_tests)