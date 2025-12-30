#include "../../include/searching.h"
#include <iostream>
#include <algorithm>

int main() {
  std::cout << "=== 二分查找示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  std::vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
  
  // 二分查找要求数组已排序
  std::sort(arr.begin(), arr.end());
  
  std::cout << "排序后的数组: [";
  for (std::size_t i = 0; i < arr.size(); ++i) {
    std::cout << arr[i];
    if (i < arr.size() - 1) {
      std::cout << ", ";
    }
  }
  std::cout << "]" << std::endl;
  std::cout << std::endl;
  
  // 查找存在的元素
  int target = 25;
  int index = algo::BinarySearch(arr, target);
  std::cout << "查找元素 " << target << ": ";
  if (index != -1) {
    std::cout << "找到，索引为 " << index << std::endl;
  } else {
    std::cout << "未找到" << std::endl;
  }
  
  // 查找不存在的元素
  target = 100;
  index = algo::BinarySearch(arr, target);
  std::cout << "查找元素 " << target << ": ";
  if (index != -1) {
    std::cout << "找到，索引为 " << index << std::endl;
  } else {
    std::cout << "未找到" << std::endl;
  }
  
  // 查找边界元素
  target = arr[0];
  index = algo::BinarySearch(arr, target);
  std::cout << "查找第一个元素 " << target << ": ";
  if (index != -1) {
    std::cout << "找到，索引为 " << index << std::endl;
  } else {
    std::cout << "未找到" << std::endl;
  }
  
  return 0;
}

