#include "../../include/sorting.h"
#include <algorithm>

namespace algo {

void SelectionSort(std::vector<int>& arr) {
  std::size_t n = arr.size();
  for (std::size_t i = 0; i < n - 1; ++i) {
    std::size_t min_index = i;
    for (std::size_t j = i + 1; j < n; ++j) {
      if (arr[j] < arr[min_index]) {
        min_index = j;
      }
    }
    if (min_index != i) {
      std::swap(arr[i], arr[min_index]);
    }
  }
}

}  // namespace algo

