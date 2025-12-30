# 排序算法

## 概述

本模块实现了六种常见的排序算法：冒泡排序、选择排序、插入排序、快速排序、归并排序和堆排序。

## 算法列表

### 1. 冒泡排序 (BubbleSort)

**时间复杂度**: O(n²)  
**空间复杂度**: O(1)  
**稳定性**: 稳定  
**特点**: 简单易懂，但效率较低

```cpp
void BubbleSort(std::vector<int>& arr);
```

### 2. 选择排序 (SelectionSort)

**时间复杂度**: O(n²)  
**空间复杂度**: O(1)  
**稳定性**: 不稳定  
**特点**: 每次选择最小元素放到正确位置

```cpp
void SelectionSort(std::vector<int>& arr);
```

### 3. 插入排序 (InsertionSort)

**时间复杂度**: O(n²)  
**空间复杂度**: O(1)  
**稳定性**: 稳定  
**特点**: 对于小规模或基本有序的数据效率较高

```cpp
void InsertionSort(std::vector<int>& arr);
```

### 4. 快速排序 (QuickSort)

**时间复杂度**: O(n log n) 平均，O(n²) 最坏  
**空间复杂度**: O(log n) 平均，O(n) 最坏  
**稳定性**: 不稳定  
**特点**: 平均性能优秀，实际应用广泛

```cpp
void QuickSort(std::vector<int>& arr);
```

### 5. 归并排序 (MergeSort)

**时间复杂度**: O(n log n)  
**空间复杂度**: O(n)  
**稳定性**: 稳定  
**特点**: 性能稳定，适合链表排序

```cpp
void MergeSort(std::vector<int>& arr);
```

### 6. 堆排序 (HeapSort)

**时间复杂度**: O(n log n)  
**空间复杂度**: O(1)  
**稳定性**: 不稳定  
**特点**: 不需要额外空间，性能稳定

```cpp
void HeapSort(std::vector<int>& arr);
```

## 使用示例

所有排序函数都直接修改输入数组：

```cpp
#include "sorting.h"
#include <vector>

std::vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
algo::QuickSort(arr);
algo::PrintArray(arr);
```

## 示例输入输出

### 输入

每个示例程序使用相同的测试数组：`[64, 34, 25, 12, 22, 11, 90]`

### 输出

所有排序算法的输出都是相同的排序结果：

```
排序前: [64, 34, 25, 12, 22, 11, 90]
排序后: [11, 12, 22, 25, 34, 64, 90]
```

## 编译运行

```bash
# 使用CMake编译所有排序算法示例
cd build
cmake ..
cmake --build .

# 运行各个示例
./bin/bubble_sort_example
./bin/selection_sort_example
./bin/insertion_sort_example
./bin/quick_sort_example
./bin/merge_sort_example
./bin/heap_sort_example

# 或直接使用g++编译单个示例
g++ -std=c++17 -I./include src/sorting/bubble_sort.cpp src/sorting/bubble_sort_example.cpp -o build/bubble_sort_example
./build/bubble_sort_example
```

## 性能对比

| 算法 | 平均时间复杂度 | 最坏时间复杂度 | 空间复杂度 | 稳定性 |
|------|--------------|--------------|-----------|--------|
| 冒泡排序 | O(n²) | O(n²) | O(1) | 稳定 |
| 选择排序 | O(n²) | O(n²) | O(1) | 不稳定 |
| 插入排序 | O(n²) | O(n²) | O(1) | 稳定 |
| 快速排序 | O(n log n) | O(n²) | O(log n) | 不稳定 |
| 归并排序 | O(n log n) | O(n log n) | O(n) | 稳定 |
| 堆排序 | O(n log n) | O(n log n) | O(1) | 不稳定 |

