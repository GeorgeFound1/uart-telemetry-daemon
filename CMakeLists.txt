cmake_minimum_required(VERSION 3.16)
project(uart-telemetry-daemon LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(uart_daemon src/main.cpp)
add_executable(smoke_tests tests/smoke_tests.cpp)

target_compile_options(uart_daemon PRIVATE -Wall -Wextra -Wpedantic)
target_compile_options(smoke_tests PRIVATE -Wall -Wextra -Wpedantic)


enable_testing()
add_test(NAME smoke_test COMMAND smoke_tests)
