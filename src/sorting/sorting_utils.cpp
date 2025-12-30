#include "../../include/sorting.h"
#include <iostream>

namespace algo {

void PrintArray(const std::vector<int>& arr) {
  std::cout << "[";
  for (std::size_t i = 0; i < arr.size(); ++i) {
    std::cout << arr[i];
    if (i < arr.size() - 1) {
      std::cout << ", ";
    }
  }
  std::cout << "]" << std::endl;
}

}  // namespace algo

