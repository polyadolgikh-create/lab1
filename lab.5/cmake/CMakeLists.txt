cmake_minimum_required(VERSION 3.15)

set(PROJECT_NAME lab5)
project("${PROJECT_NAME}")

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable("${PROJECT_NAME}"
   main.cpp
    lab5.cpp
    lab5.hpp
)