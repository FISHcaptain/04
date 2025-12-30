cmake_minimum_required(VERSION 3.10)
project(DataStructuresAndAlgorithms VERSION 1.0.0 LANGUAGES CXX)

# 设置C++标准
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 设置输出目录
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

# 包含目录
include_directories(${CMAKE_SOURCE_DIR}/include)

# 编译选项
if(MSVC)
  add_compile_options(/W4 /utf-8)
else()
  add_compile_options(-Wall -Wextra -pedantic)
endif()

# 数据结构示例程序
add_executable(array_example src/array.cpp src/array_example.cpp)
add_executable(linked_list_example src/linked_list.cpp src/linked_list_example.cpp)
add_executable(stack_example src/stack.cpp src/stack_example.cpp)
add_executable(queue_example src/queue.cpp src/queue_example.cpp)
add_executable(binary_tree_example src/binary_tree.cpp src/binary_tree_example.cpp)
add_executable(hash_table_example src/hash_table.cpp src/hash_table_example.cpp)

# 排序算法示例程序
add_executable(bubble_sort_example src/sorting/bubble_sort.cpp src/sorting/sorting_utils.cpp src/sorting/bubble_sort_example.cpp)
add_executable(selection_sort_example src/sorting/selection_sort.cpp src/sorting/sorting_utils.cpp src/sorting/selection_sort_example.cpp)
add_executable(insertion_sort_example src/sorting/insertion_sort.cpp src/sorting/sorting_utils.cpp src/sorting/insertion_sort_example.cpp)
add_executable(quick_sort_example src/sorting/quick_sort.cpp src/sorting/sorting_utils.cpp src/sorting/quick_sort_example.cpp)
add_executable(merge_sort_example src/sorting/merge_sort.cpp src/sorting/sorting_utils.cpp src/sorting/merge_sort_example.cpp)
add_executable(heap_sort_example src/sorting/heap_sort.cpp src/sorting/sorting_utils.cpp src/sorting/heap_sort_example.cpp)

# 查找算法示例程序
add_executable(linear_search_example src/searching/linear_search.cpp src/searching/linear_search_example.cpp)
add_executable(binary_search_example src/searching/binary_search.cpp src/searching/binary_search_example.cpp)
add_executable(hash_search_example src/searching/hash_search.cpp src/searching/hash_search_example.cpp)

