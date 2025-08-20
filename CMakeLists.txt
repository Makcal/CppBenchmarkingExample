cmake_minimum_required(VERSION 3.15)
project(bench CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(benchmark REQUIRED)

add_executable(bench src/fact.cpp)
target_link_libraries(bench PUBLIC benchmark::benchmark_main)
