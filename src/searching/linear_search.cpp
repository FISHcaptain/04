#include "../../include/searching.h"

namespace algo {

int LinearSearch(const std::vector<int>& arr, int target) {
  for (std::size_t i = 0; i < arr.size(); ++i) {
    if (arr[i] == target) {
      return static_cast<int>(i);
    }
  }
  return -1;
}

}  // namespace algo

