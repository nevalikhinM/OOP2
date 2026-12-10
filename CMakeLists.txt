cmake_minimum_required(VERSION 3.16)
project(untitled19)

set(CMAKE_CXX_STANDARD 20)

add_subdirectory(lib)

add_executable(untitled19 src/main.cpp)
target_link_libraries(untitled19 PRIVATE appliances)
