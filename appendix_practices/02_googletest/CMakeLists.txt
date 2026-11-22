cmake_minimum_required(VERSION 3.18)
project(kata_inventario CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Boost 1.74 REQUIRED)
find_package(GTest REQUIRED)

add_library(inventario src/inventario.cpp)
target_include_directories(inventario PUBLIC include)

enable_testing()
add_executable(tests tests/test_inventario.cpp)
target_link_libraries(tests PRIVATE inventario GTest::GTest GTest::Main pthread)

include(GoogleTest)
gtest_discover_tests(tests)