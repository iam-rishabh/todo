#CMakeLists.txt

cmake_minimum_required(VERSION 3.28)

project(TodoApp CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

#source files
add_executable(TodoApp
    source/main.cpp
    source/func.cpp
)

target_include_directories(TodoApp
    PRIVATE
    header
)