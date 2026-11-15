cmake_minimum_required(VERSION 3.10)
project(lab2_pcpl)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(lab2
    src/main.cpp
    src/rectangle.cpp
    src/circle.cpp
    src/square.cpp
)

add_executable(test_figures
    tests/test_figures.cpp
    src/rectangle.cpp
    src/circle.cpp
    src/square.cpp
)
