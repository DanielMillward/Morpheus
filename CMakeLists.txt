cmake_minimum_required(VERSION 3.21)

project(Morpheus LANGUAGES CXX)

add_library(morpheus
    src/morpheus.cpp
)

add_library(Morpheus::Morpheus ALIAS morpheus)

target_include_directories(morpheus PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(morpheus PUBLIC cxx_std_17)

# Examples
add_subdirectory(examples)