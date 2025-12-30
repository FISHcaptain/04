#pragma once

#include <vector>
#include <cstddef>

namespace algo {

// 排序算法命名空间
// 所有排序函数都直接修改输入数组

// 冒泡排序
void BubbleSort(std::vector<int>& arr);

// 选择排序
void SelectionSort(std::vector<int>& arr);

// 插入排序
void InsertionSort(std::vector<int>& arr);

// 快速排序
void QuickSort(std::vector<int>& arr);

// 归并排序
void MergeSort(std::vector<int>& arr);

// 堆排序
void HeapSort(std::vector<int>& arr);

// 辅助函数：打印数组
void PrintArray(const std::vector<int>& arr);

}  // namespace algo

