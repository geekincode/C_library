cmake_minimum_required(VERSION 3.16)

project(my_project)

# Abseil requires C++17
set(CMAKE_CXX_STANDARD 17)

# Process Abseil's CMake build system
add_subdirectory(Source/abseil-cpp)

add_executable(hello_world src/hello_world.cpp)

# Declare dependency on the absl::strings library
target_link_libraries(hello_world absl::strings)