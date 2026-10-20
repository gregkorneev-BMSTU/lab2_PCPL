cmake_minimum_required(VERSION 3.10)
project(lab2_pcpl)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lab2
    main.cpp
    lab_python_oop/rectangle.cpp
    lab_python_oop/circle.cpp
    lab_python_oop/square.cpp
)
