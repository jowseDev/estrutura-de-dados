cmake_minimum_required(VERSION 3.10)
project(Ex3)

set(CMAKE_CXX_STANDARD 20)

include_directories(headers)

add_executable(Ex3
        sources/main.cpp
        sources/fila.cpp
)
