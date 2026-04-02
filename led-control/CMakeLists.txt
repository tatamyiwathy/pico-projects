cmake_minimum_required(VERSION 3.13)
include($ENV{PICO_SDK_PATH}/external/pico_sdk_import.cmake)

project(led-control C CXX ASM)
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

pico_sdk_init()

add_executable(led-control main.c)
target_link_libraries(led-control pico_stdlib)
pico_add_extra_outputs(led-control)

pico_enable_stdio_usb(led-control 1)
pico_enable_stdio_uart(led-control 0)

add_custom_target(flash
    COMMAND sudo picotool reboot -f -u
    COMMAND sleep 5
    COMMAND sudo picotool load ${CMAKE_BINARY_DIR}/led-control.uf2
    COMMAND sudo picotool reboot
    DEPENDS led-control
)