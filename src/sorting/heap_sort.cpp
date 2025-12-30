#include "../../include/sorting.h"
#include <algorithm>

namespace algo {

namespace {

// 堆化函数：维护以i为根节点的子树满足最大堆性质
// 最大堆：父节点的值大于等于子节点的值
void Heapify(std::vector<int>& arr, std::size_t n, std::size_t i) {
  std::size_t largest = i;  // 假设当前节点是最大值
  std::size_t left = 2 * i + 1;   // 左子节点索引
  std::size_t right = 2 * i + 2;  // 右子节点索引
  
  // 比较左子节点和当前节点
  if (left < n && arr[left] > arr[largest]) {
    largest = left;
  }
  
  // 比较右子节点和当前最大值
  if (right < n && arr[right] > arr[largest]) {
    largest = right;
  }
  
  // 如果最大值不是当前节点，需要交换并继续堆化
  if (largest != i) {
    std::swap(arr[i], arr[largest]);
    // 递归堆化受影响的子树
    Heapify(arr, n, largest);
  }
}

}  // namespace

void HeapSort(std::vector<int>& arr) {
  std::size_t n = arr.size();
  
  // 第一步：构建最大堆
  // 从最后一个非叶子节点开始，自底向上堆化
  // 最后一个非叶子节点的索引是 n/2 - 1
  for (int i = static_cast<int>(n / 2 - 1); i >= 0; --i) {
    Heapify(arr, n, static_cast<std::size_t>(i));
  }
  
  // 第二步：逐个提取堆顶元素（最大值）
  // 将堆顶元素（最大值）与数组末尾交换，然后缩小堆的范围
  for (std::size_t i = n - 1; i > 0; --i) {
    // 将最大值移到数组末尾
    std::swap(arr[0], arr[i]);
    // 重新堆化剩余部分（不包括已排序的末尾元素）
    Heapify(arr, i, 0);
  }
}

}  // namespace algo

