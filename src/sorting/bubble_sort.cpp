#include "../../include/sorting.h"
#include <algorithm>

namespace algo {

void BubbleSort(std::vector<int>& arr) {
  std::size_t n = arr.size();
  for (std::size_t i = 0; i < n - 1; ++i) {
    bool swapped = false;
    for (std::size_t j = 0; j < n - i - 1; ++j) {
      if (arr[j] > arr[j + 1]) {
        std::swap(arr[j], arr[j + 1]);
        swapped = true;
      }
    }
    if (!swapped) {
      break;
    }
  }
}

}  // namespace algo

