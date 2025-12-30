#include "../../include/searching.h"

namespace algo {

// 二分查找：在已排序的数组中查找目标值
// 时间复杂度：O(log n)，空间复杂度：O(1)
int BinarySearch(const std::vector<int>& arr, int target) {
  // 初始化搜索范围：整个数组
  int left = 0;
  int right = static_cast<int>(arr.size() - 1);
  
  // 当搜索范围有效时继续查找
  while (left <= right) {
    // 计算中点，使用 left + (right - left) / 2 避免溢出
    int mid = left + (right - left) / 2;
    
    // 找到目标值，返回索引
    if (arr[mid] == target) {
      return mid;
    }
    // 目标值在右半部分，缩小搜索范围到右半部分
    else if (arr[mid] < target) {
      left = mid + 1;
    }
    // 目标值在左半部分，缩小搜索范围到左半部分
    else {
      right = mid - 1;
    }
  }
  
  // 未找到目标值
  return -1;
}

}  // namespace algo

