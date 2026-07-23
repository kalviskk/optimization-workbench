cmake_minimum_required(VERSION 3.20)

project(
    optimization_workbench
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(
    optimization_workbench
    src/main.cpp
)

target_compile_features(
    optimization_workbench
    PRIVATE
    cxx_std_20
)