# CMakeLists.txt
cmake_minimum_required(VERSION 3.10)

project(Programmers VERSION 1.0
        DESCRIPTION "Project for storing coding test results"
        LANGUAGES CXX)

# C++17 표준 강제 지정
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(programmers main.cpp)