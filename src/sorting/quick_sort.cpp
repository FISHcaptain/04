#include "../../include/sorting.h"
#include <algorithm>

namespace algo {

namespace {

// 分区函数：将数组分为两部分，左边小于等于基准值，右边大于基准值
// 使用最后一个元素作为基准值（pivot）
int Partition(std::vector<int>& arr, int low, int high) {
  // 选择最后一个元素作为基准值
  int pivot = arr[high];
  // i指向小于等于基准值的区域的最后一个位置
  int i = low - 1;
  
  // 遍历数组，将小于等于基准值的元素移到左边
  for (int j = low; j < high; ++j) {
    if (arr[j] <= pivot) {
      ++i;
      // 交换arr[i]和arr[j]，将小元素移到左边
      std::swap(arr[i], arr[j]);
    }
  }
  // 将基准值放到正确的位置（i+1位置）
  std::swap(arr[i + 1], arr[high]);
  // 返回基准值的最终位置
  return i + 1;
}

// 快速排序的递归辅助函数
void QuickSortHelper(std::vector<int>& arr, int low, int high) {
  if (low < high) {
    // 分区操作，返回基准值的正确位置
    int pi = Partition(arr, low, high);
    // 递归排序左半部分（小于基准值的元素）
    QuickSortHelper(arr, low, pi - 1);
    // 递归排序右半部分（大于基准值的元素）
    QuickSortHelper(arr, pi + 1, high);
  }
}

}  // namespace

void QuickSort(std::vector<int>& arr) {
  if (arr.empty()) {
    return;
  }
  QuickSortHelper(arr, 0, static_cast<int>(arr.size() - 1));
}

}  // namespace algo

