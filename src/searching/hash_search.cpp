#include "../../include/searching.h"
#include <unordered_map>

namespace algo {

int HashSearch(const std::vector<int>& arr, int target) {
  std::unordered_map<int, int> hash_map;
  
  // 构建哈希表
  for (std::size_t i = 0; i < arr.size(); ++i) {
    hash_map[arr[i]] = static_cast<int>(i);
  }
  
  // 查找
  auto it = hash_map.find(target);
  if (it != hash_map.end()) {
    return it->second;
  }
  
  return -1;
}

}  // namespace algo

