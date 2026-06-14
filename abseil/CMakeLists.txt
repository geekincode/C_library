cmake_minimum_required(VERSION 3.16)

project(my_project)

set(CMAKE_CXX_STANDARD 17)

# 禁用 Abseil 测试（避免 GTest 依赖问题）
set(ABSL_BUILD_TESTING OFF CACHE BOOL "" FORCE)

# 使用 add_subdirectory 引入 Abseil
add_subdirectory(Source/abseil-cpp)

# 查找 GTest
find_package(GTest REQUIRED)
enable_testing()

# 主程序
add_executable(hello_world src/hello_world.cpp)
target_link_libraries(hello_world absl::strings)

# 测试程序
add_executable(hello_world_test src/hello_world_test.cpp)
target_link_libraries(hello_world_test absl::strings GTest::gtest_main)

# 注册测试
add_test(NAME hello_world_test COMMAND hello_world_test)