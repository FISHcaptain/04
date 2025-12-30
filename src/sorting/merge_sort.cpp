#include "../../include/sorting.h"
#include <vector>

namespace algo {

namespace {

// 合并函数：将两个已排序的子数组合并成一个有序数组
// left到mid是第一个有序子数组，mid+1到right是第二个有序子数组
void Merge(std::vector<int>& arr, int left, int mid, int right) {
  // 计算两个子数组的长度
  int n1 = mid - left + 1;  // 左子数组长度
  int n2 = right - mid;     // 右子数组长度
  
  // 创建临时数组存储两个子数组
  std::vector<int> left_arr(n1);
  std::vector<int> right_arr(n2);
  
  // 复制数据到临时数组
  for (int i = 0; i < n1; ++i) {
    left_arr[i] = arr[left + i];
  }
  for (int j = 0; j < n2; ++j) {
    right_arr[j] = arr[mid + 1 + j];
  }
  
  // 合并两个有序数组
  int i = 0, j = 0, k = left;  // i:左数组索引, j:右数组索引, k:原数组索引
  
  // 比较两个数组的元素，将较小的元素放入原数组
  while (i < n1 && j < n2) {
    if (left_arr[i] <= right_arr[j]) {
      arr[k] = left_arr[i];
      ++i;
    } else {
      arr[k] = right_arr[j];
      ++j;
    }
    ++k;
  }
  
  // 将剩余的元素复制到原数组（左子数组还有剩余）
  while (i < n1) {
    arr[k] = left_arr[i];
    ++i;
    ++k;
  }
  
  // 将剩余的元素复制到原数组（右子数组还有剩余）
  while (j < n2) {
    arr[k] = right_arr[j];
    ++j;
    ++k;
  }
}

// 归并排序的递归辅助函数
void MergeSortHelper(std::vector<int>& arr, int left, int right) {
  if (left < right) {
    // 计算中点，避免溢出：left + (right - left) / 2
    int mid = left + (right - left) / 2;
    // 递归排序左半部分
    MergeSortHelper(arr, left, mid);
    // 递归排序右半部分
    MergeSortHelper(arr, mid + 1, right);
    // 合并两个已排序的子数组
    Merge(arr, left, mid, right);
  }
}

}  // namespace

void MergeSort(std::vector<int>& arr) {
  if (arr.empty()) {
    return;
  }
  MergeSortHelper(arr, 0, static_cast<int>(arr.size() - 1));
}

}  // namespace algo

