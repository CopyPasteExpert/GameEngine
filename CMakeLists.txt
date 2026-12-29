cmake_minimum_required(VERSION 3.14...3.31)

project(GameEngine LANGUAGES CXX C)

include(FetchContent)
FetchContent_Declare(
    glfw3
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.4
    GIT_SHALLOW TRUE
)
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_INSTALL OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(glfw3)

# The engine library
add_library(engine STATIC
    src/Engine.cpp
    src/GraphicsManager.cpp
)
set_target_properties(engine PROPERTIES CXX_STANDARD 20)
target_include_directories(engine PUBLIC src)
target_link_libraries(engine PRIVATE glfw)

# Demo program that uses the engine
add_executable(helloworld demo/helloworld.cpp)
set_target_properties(helloworld PROPERTIES CXX_STANDARD 20)
target_link_libraries(helloworld PRIVATE engine)
