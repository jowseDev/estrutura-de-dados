cmake_minimum_required(VERSION 4.0)   # Versão mínima do CMake
project(Ex2)                            # Nome do projeto

set(CMAKE_CXX_STANDARD 17)              # Padrão C++ que será usado

include_directories(headers)            # Indica onde estão os .h

add_executable(Ex2                        # Cria o executável
        sources/main.cpp
        sources/exemplopilha.cpp
)
