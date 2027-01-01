cmake_minimum_required(VERSION 3.28)
project(pixel)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)

# ========================================
# Vulkan
# ========================================

find_package(Vulkan REQUIRED)

# ========================================
# GLFW
# ========================================

FetchContent_Declare(
        glfw
        GIT_REPOSITORY https://github.com/glfw/glfw.git
        GIT_TAG 3.5.1
        GIT_SHALLOW TRUE
)

set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(glfw)

# ========================================
# GLM
# ========================================

FetchContent_Declare(
        glm
        GIT_REPOSITORY https://github.com/g-truc/glm.git
        GIT_TAG 1.0.3
        GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(glm)

# ========================================
# Threads
# ========================================

find_package(Threads REQUIRED)

# ========================================
# Lib Graphic
# ========================================

add_library(graphic
        src/graphic/graphic.cpp
        src/graphic/window/window.cpp
)
target_include_directories(graphic PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/src/graphic"
        "${CMAKE_CURRENT_SOURCE_DIR}/src/graphic/window"
)
target_link_libraries(graphic PUBLIC
        Threads::Threads
        Vulkan::Vulkan
        glfw
        glm::glm
)
target_compile_options(graphic PRIVATE -Wall -Wextra -Wpedantic)

# ========================================
# Lib Logger
# ========================================

add_library(logs
        src/logs/logs.cpp
)
target_include_directories(logs PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/src/logs"
)
target_compile_options(logs PRIVATE -Wall -Wextra -Wpedantic)

# ========================================
# Project
# ========================================

add_executable(pixel
        src/main.cpp
)
target_include_directories(pixel PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/src")
target_link_libraries(pixel PRIVATE
        graphic
        logs
)
target_compile_options(pixel PRIVATE -Wall -Wextra -Wpedantic)
target_compile_definitions(pixel PRIVATE PROJECT_ROOT="${CMAKE_CURRENT_SOURCE_DIR}")