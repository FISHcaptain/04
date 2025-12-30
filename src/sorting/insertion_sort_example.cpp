#include "../../include/sorting.h"
#include <iostream>

int main() {
  std::cout << "=== 插入排序示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  std::vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
  
  std::cout << "排序前: ";
  algo::PrintArray(arr);
  std::cout << std::endl;
  
  algo::InsertionSort(arr);
  
  std::cout << "排序后: ";
  algo::PrintArray(arr);
  std::cout << std::endl;
  
  return 0;
}

