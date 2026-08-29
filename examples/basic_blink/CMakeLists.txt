# For more information about build system see
# https://docs.espressif.com/projects/esp-idf/en/latest/esp32c6/api-guides/build-system.html
# The following five lines of boilerplate have to be in your project's CMakeLists
# in exactly this form to start a new project using CMake
cmake_minimum_required(VERSION 3.16)

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(esp32c6_blink)
