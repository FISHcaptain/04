#pragma once

#include <vector>
#include <cstddef>

namespace algo {

// 查找算法命名空间

// 线性查找
// 返回索引，未找到返回-1
int LinearSearch(const std::vector<int>& arr, int target);

// 二分查找（要求数组已排序）
// 返回索引，未找到返回-1
int BinarySearch(const std::vector<int>& arr, int target);

// 哈希查找（使用哈希表）
// 返回索引，未找到返回-1
int HashSearch(const std::vector<int>& arr, int target);

}  // namespace algo

