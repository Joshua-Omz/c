cmake_minimum_required(VERSION 3.16)

project(DataBridge
    VERSION 1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(databridge
    src/main.c
    src/greeting.c
    src/filehandler.c
)

target_include_directories(databridge PRIVATE
    include
)

