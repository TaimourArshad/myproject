cmake_minimum_required(VERSION 3.14)
project(myproject C)

include(FetchContent)
FetchContent_Declare(unity
  GIT_REPOSITORY https://github.com/ThrowTheSwitch/Unity.git
  GIT_TAG v2.6.0)
FetchContent_MakeAvailable(unity)

enable_testing()
add_library(crc8 src/crc8.c)
target_include_directories(crc8 PUBLIC src)

add_executable(test_crc8 test/test_crc8.c)
target_link_libraries(test_crc8 crc8 unity)
add_test(NAME crc8 COMMAND test_crc8)
