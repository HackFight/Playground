cmake_minimum_required(VERSION 3.10)

project(GaslightSort)
project(AlwaysHasBeenSort)

add_executable(GaslightSort gaslight.c gaslightTest.c)
add_executable(AlwaysHasBeenSort alwaysHasBeen.c alwaysHasBeenTest.c)

target_include_directories(GaslightSort PUBLIC include/)
target_include_directories(GaslightSort PUBLIC include/)