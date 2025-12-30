#include "../../include/sorting.h"
#include <algorithm>

namespace algo {

namespace {

void Heapify(std::vector<int>& arr, std::size_t n, std::size_t i) {
  std::size_t largest = i;
  std::size_t left = 2 * i + 1;
  std::size_t right = 2 * i + 2;
  
  if (left < n && arr[left] > arr[largest]) {
    largest = left;
  }
  
  if (right < n && arr[right] > arr[largest]) {
    largest = right;
  }
  
  if (largest != i) {
    std::swap(arr[i], arr[largest]);
    Heapify(arr, n, largest);
  }
}

}  // namespace

void HeapSort(std::vector<int>& arr) {
  std::size_t n = arr.size();
  
  // 构建最大堆
  for (int i = static_cast<int>(n / 2 - 1); i >= 0; --i) {
    Heapify(arr, n, static_cast<std::size_t>(i));
  }
  
  // 逐个提取堆顶元素
  for (std::size_t i = n - 1; i > 0; --i) {
    std::swap(arr[0], arr[i]);
    Heapify(arr, i, 0);
  }
}

}  // namespace algo

