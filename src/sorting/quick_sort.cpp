#include "../../include/sorting.h"
#include <algorithm>

namespace algo {

namespace {

int Partition(std::vector<int>& arr, int low, int high) {
  int pivot = arr[high];
  int i = low - 1;
  
  for (int j = low; j < high; ++j) {
    if (arr[j] <= pivot) {
      ++i;
      std::swap(arr[i], arr[j]);
    }
  }
  std::swap(arr[i + 1], arr[high]);
  return i + 1;
}

void QuickSortHelper(std::vector<int>& arr, int low, int high) {
  if (low < high) {
    int pi = Partition(arr, low, high);
    QuickSortHelper(arr, low, pi - 1);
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

