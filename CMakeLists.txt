cmake_minimum_required(VERSION 3.16)
project(custom_image_codec)

set(CMAKE_CXX_STANDARD 17)

# Include directory for headers
include_directories(${CMAKE_SOURCE_DIR}/src/codec)

add_executable(custom_codec
    src/main.cpp
    src/codec/encoder.cpp
    src/codec/decoder.cpp
 )
