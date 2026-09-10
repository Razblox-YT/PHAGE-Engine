cmake_minimum_required(VERSION 3.15)

project(ALTERED LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TEST OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.4
)

FetchContent_MakeAvailable(glfw)

file(GLOB_RECURSE SOURCE_FILES CONFIGURE_DEPENDS
    "*.cpp"
    "*.hpp"
    "*.lua"
)

add_executable(ALTERED ${SOURCE_FILES})

target_link_libraries(ALTERED PRIVATE glfw)