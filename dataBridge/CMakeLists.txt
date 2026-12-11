cmake_minimum_required(VERSION 3.16)

project(DataBridge
    VERSION 1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(PkgConfig REQUIRED)
pkg_check_modules(JANSSON REQUIRED IMPORTED_TARGET jansson)
pkg_check_modules(LIBXML2 REQUIRED IMPORTED_TARGET libxml-2.0)

add_executable(databridge
    src/main.c
    src/greeting.c
    src/filehandler.c
    src/json_parser.c
    src/xml_parser.c
    src/validator.c
)
target_link_libraries(databridge PRIVATE
    PkgConfig::JANSSON
    PkgConfig::LIBXML2
)

target_include_directories(databridge PRIVATE
    include
)

