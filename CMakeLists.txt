cmake_minimum_required(VERSION 3.21)
project(AutoDecor)

add_library(${PROJECT_NAME} SHARED
    src/main.cpp
    src/prompt.cpp
)

setup_geode_mod(${PROJECT_NAME})
