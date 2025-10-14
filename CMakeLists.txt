cmake_minimum_required(VERSION 3.10)
Project(output)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_library(calculator STATIC calculator.cpp)

add_executable(output main.cpp)

target_link_libraries(output PRIVATE calculator)
