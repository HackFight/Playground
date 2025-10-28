cmake_minimum_required(VERSION 4.1.1)
project(helloworld C)
set(CMAKE_C_CSTANDARD 99)
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -pthread -lm")
include_directories(HEADER_FILES)
file(GLOB MAIN
    "main.c"
    )
    add_executable(executable ${MAIN})