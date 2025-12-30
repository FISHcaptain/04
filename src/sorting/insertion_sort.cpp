#include "../../include/sorting.h"

namespace algo {

void InsertionSort(std::vector<int>& arr) {
  std::size_t n = arr.size();
  for (std::size_t i = 1; i < n; ++i) {
    int key = arr[i];
    std::size_t j = i;
    while (j > 0 && arr[j - 1] > key) {
      arr[j] = arr[j - 1];
      --j;
    }
    arr[j] = key;
  }
}

}  // namespace algo

