cmake_minimum_required(VERSION 3.14)
project(firmware C)

set(GIT_SHA "unknown" CACHE STRING "git commit hash")

add_executable(firmware main.c startup.c ../src/crc8.c)
target_include_directories(firmware PRIVATE ../src)
target_compile_definitions(firmware PRIVATE GIT_SHA="${GIT_SHA}")
target_compile_options(firmware PRIVATE -mcpu=cortex-m3 -mthumb -Os -Wall -Wextra -ffreestanding)
target_link_options(firmware PRIVATE -mcpu=cortex-m3 -mthumb -nostdlib -T${CMAKE_SOURCE_DIR}/link.ld -Wl,-Map=firmware.map)
