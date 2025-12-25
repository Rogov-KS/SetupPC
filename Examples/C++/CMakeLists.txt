cmake_minimum_required(VERSION 3.10)
project(Calculator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Main executable
add_executable(calculator main.cpp calculator.cpp)

# Test executable
add_executable(calculator_test test_calculator.cpp calculator.cpp)

# Enable testing
enable_testing()
add_test(NAME CalculatorTests COMMAND calculator_test)

