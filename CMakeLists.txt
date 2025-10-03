cmake_minimum_required(VERSION 3.10)

project(word-count-c C)

# Set the output directory for executables
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/build)

# Add include directories
include_directories(include)

# Add source files
add_executable(wordcount src/main.c src/wordcount.c)
