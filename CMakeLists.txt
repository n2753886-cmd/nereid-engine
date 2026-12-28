cmake_minimum_required(VERSION 3.20)

project(NEREID_ENGINE
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(nereid
    src/main.cpp
    src/core/Engine.cpp
    src/core/Time.cpp
    src/scene/Scene.cpp
)

target_include_directories(nereid PRIVATE include)

enable_testing()

add_executable(nereid_tests
    tests/core_tests.cpp
    src/scene/Scene.cpp
)

target_include_directories(nereid_tests PRIVATE include)

add_test(NAME core_tests COMMAND nereid_tests)
