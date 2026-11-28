cmake_minimum_required(VERSION 3.16)

include($ENV{PICO_SDK_PATH}/pico_sdk_init.cmake)

project(pico_lowlevel C CXX ASM)

set(PICO_BOARD pico CACHE STRING "Board type")

pico_sdk_init()

add_executable(pico_lowlevel main.c)

target_link_libraries(pico_lowlevel pico_stdlib)

pico_add_extra_outputs(pico_lowlevel)
