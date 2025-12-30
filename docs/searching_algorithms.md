# 查找算法

## 概述

本模块实现了三种常见的查找算法：线性查找、二分查找和哈希查找。

## 算法列表

### 1. 线性查找 (LinearSearch)

**时间复杂度**: O(n)  
**空间复杂度**: O(1)  
**特点**: 适用于未排序数组，简单直接

```cpp
int LinearSearch(const std::vector<int>& arr, int target);
```

返回目标元素的索引，未找到返回-1。

### 2. 二分查找 (BinarySearch)

**时间复杂度**: O(log n)  
**空间复杂度**: O(1)  
**特点**: 要求数组已排序，效率高

```cpp
int BinarySearch(const std::vector<int>& arr, int target);
```

返回目标元素的索引，未找到返回-1。**注意**: 要求输入数组已排序。

### 3. 哈希查找 (HashSearch)

**时间复杂度**: O(1) 平均，O(n) 最坏  
**空间复杂度**: O(n)  
**特点**: 平均性能最优，但需要额外空间

```cpp
int HashSearch(const std::vector<int>& arr, int target);
```

返回目标元素的索引，未找到返回-1。

## 使用示例

```cpp
#include "searching.h"
#include <vector>

std::vector<int> arr = {64, 34, 25, 12, 22, 11, 90};

// 线性查找
int index = algo::LinearSearch(arr, 25);

// 二分查找（需要先排序）
std::sort(arr.begin(), arr.end());
index = algo::BinarySearch(arr, 25);

// 哈希查找
index = algo::HashSearch(arr, 25);
```

## 示例输入输出

### 线性查找示例

**输入**: 数组 `[64, 34, 25, 12, 22, 11, 90]`

**输出**:
```
=== 线性查找示例程序 ===

数组: [64, 34, 25, 12, 22, 11, 90]

查找元素 25: 找到，索引为 2
查找元素 100: 未找到
```

### 二分查找示例

**输入**: 排序后的数组 `[11, 12, 22, 25, 34, 64, 90]`

**输出**:
```
=== 二分查找示例程序 ===

排序后的数组: [11, 12, 22, 25, 34, 64, 90]

查找元素 25: 找到，索引为 3
查找元素 100: 未找到
查找第一个元素 11: 找到，索引为 0
```

### 哈希查找示例

**输入**: 数组 `[64, 34, 25, 12, 22, 11, 90]`

**输出**:
```
=== 哈希查找示例程序 ===

数组: [64, 34, 25, 12, 22, 11, 90]

查找元素 25: 找到，索引为 2
查找元素 100: 未找到

批量查找:
  元素 64: 找到，索引为 0
  元素 12: 找到，索引为 3
  元素 90: 找到，索引为 6
  元素 99: 未找到
```

## 编译运行

```bash
# 使用CMake编译所有查找算法示例
cd build
cmake ..
cmake --build .

# 运行各个示例
./bin/linear_search_example
./bin/binary_search_example
./bin/hash_search_example

# 或直接使用g++编译单个示例
g++ -std=c++17 -I./include src/searching/linear_search.cpp src/searching/linear_search_example.cpp -o build/linear_search_example
./build/linear_search_example
```

## 性能对比

| 算法 | 时间复杂度 | 空间复杂度 | 要求 |
|------|-----------|-----------|------|
| 线性查找 | O(n) | O(1) | 无 |
| 二分查找 | O(log n) | O(1) | 数组已排序 |
| 哈希查找 | O(1) 平均 | O(n) | 无 |

## 选择建议

- **小规模数据**: 使用线性查找，简单直接
- **已排序数据**: 使用二分查找，效率高
- **频繁查找**: 使用哈希查找，平均性能最优
- **内存受限**: 使用线性查找或二分查找，空间复杂度低

