cmake_minimum_required(VERSION 3.15)

project(ALTERED LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.4
)

FetchContent_Declare(
    Vulkan-Headers
    GIT_REPOSITORY https://github.com/KhronosGroup/Vulkan-Headers.git
    GIT_TAG vulkan-sdk-1.4.321
)

FetchContent_MakeAvailable(
    glfw
    Vulkan-Headers
)

find_package(Vulkan REQUIRED)

file(GLOB_RECURSE SOURCE_FILES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/PHAGE/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/PHAGE/*.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/assets/*.lua"
)

list(FILTER SOURCE_FILES EXCLUDE REGEX "${CMAKE_BINARY_DIR}/_deps/.*")

add_executable(${PROJECT_NAME} ${SOURCE_FILES})

target_link_libraries(
    ${PROJECT_NAME}
    PRIVATE
        glfw
        Vulkan::Vulkan
        Vulkan::Headers
)