cmake_minimum_required(VERSION 3.20)
project(HPCVectorEngine CXX)
set(CMAKE_CXX_STANDARD 23)

if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU" OR CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -mavx512f -mavx512dq")
endif()

include_directories(include)
add_executable(hpc_engine src/main.cpp src/vector_ops.cpp)