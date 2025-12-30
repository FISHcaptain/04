#include "../../include/searching.h"
#include <iostream>

int main() {
  std::cout << "=== 哈希查找示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  std::vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
  
  std::cout << "数组: [";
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
  int index = algo::HashSearch(arr, target);
  std::cout << "查找元素 " << target << ": ";
  if (index != -1) {
    std::cout << "找到，索引为 " << index << std::endl;
  } else {
    std::cout << "未找到" << std::endl;
  }
  
  // 查找不存在的元素
  target = 100;
  index = algo::HashSearch(arr, target);
  std::cout << "查找元素 " << target << ": ";
  if (index != -1) {
    std::cout << "找到，索引为 " << index << std::endl;
  } else {
    std::cout << "未找到" << std::endl;
  }
  
  // 查找多个元素
  std::cout << std::endl << "批量查找:" << std::endl;
  std::vector<int> targets = {64, 12, 90, 99};
  for (int t : targets) {
    index = algo::HashSearch(arr, t);
    std::cout << "  元素 " << t << ": ";
    if (index != -1) {
      std::cout << "找到，索引为 " << index << std::endl;
    } else {
      std::cout << "未找到" << std::endl;
    }
  }
  
  return 0;
}

