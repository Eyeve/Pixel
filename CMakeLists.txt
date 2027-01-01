cmake_minimum_required(VERSION 3.28)
project(pixel)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

#add_library(core
#)
#target_include_directories(core PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/src")
#target_compile_options(core PRIVATE -Wall -Wextra -Wpedantic)

find_package(Threads REQUIRED)
add_executable(pixel
        src/main.cpp
)
target_include_directories(pixel PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/src")
#target_link_libraries(pixel PRIVATE core Threads::Threads)
target_compile_options(pixel PRIVATE -Wall -Wextra -Wpedantic)
target_compile_definitions(pixel PRIVATE PROJECT_ROOT="${CMAKE_CURRENT_SOURCE_DIR}")