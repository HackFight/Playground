cmake_minimum_required(VERSION 3.10)

project(GaslightSort)

add_executable(GaslightSort gaslight.c gaslightTest.c)

target_include_directories(GaslightSort PUBLIC include/)