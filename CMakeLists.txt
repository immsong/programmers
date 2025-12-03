cmake_minimum_required(VERSION 3.14)

project(CodingTestResultSaver VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Catch2 불러오기
include(FetchContent)
FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG        v3.3.2
)
FetchContent_MakeAvailable(Catch2)
list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)

# 소스 자동 검색
file(GLOB_RECURSE SOLUTION_SOURCES "problems/*/solution.cpp")
file(GLOB TEST_SOURCES "tests/*.cpp")

# 실행 파일
add_executable(programmers 
    ${SOLUTION_SOURCES}
    ${TEST_SOURCES}
)

target_link_libraries(programmers PRIVATE Catch2::Catch2WithMain)

target_include_directories(programmers 
    PRIVATE problems
    PRIVATE tests
)

# 테스트 등록
include(CTest)
include(Catch)
catch_discover_tests(programmers)
