#include "hash_table.h"
#include <iostream>

namespace ds {

HashTable::HashTable(std::size_t capacity)
    : capacity_(capacity), size_(0) {
  buckets_.resize(capacity_);
}

void HashTable::Insert(int key, int value) {
  // 计算键的哈希值，确定应该存储在哪个桶中
  std::size_t index = Hash(key);
  
  // 检查键是否已存在（处理冲突：链地址法）
  // 遍历该桶中的链表，查找是否已有相同的键
  for (auto& kv : buckets_[index]) {
    if (kv.key == key) {
      kv.value = value;  // 如果键已存在，更新其值
      return;
    }
  }
  
  // 键不存在，插入新键值对到链表的末尾
  buckets_[index].emplace_back(key, value);
  ++size_;
}

void HashTable::Remove(int key) {
  std::size_t index = Hash(key);
  
  for (auto it = buckets_[index].begin(); it != buckets_[index].end(); ++it) {
    if (it->key == key) {
      buckets_[index].erase(it);
      --size_;
      return;
    }
  }
}

bool HashTable::Search(int key, int& value) const {
  std::size_t index = Hash(key);
  
  for (const auto& kv : buckets_[index]) {
    if (kv.key == key) {
      value = kv.value;
      return true;
    }
  }
  
  return false;
}

bool HashTable::Contains(int key) const {
  std::size_t index = Hash(key);
  
  for (const auto& kv : buckets_[index]) {
    if (kv.key == key) {
      return true;
    }
  }
  
  return false;
}

void HashTable::Clear() {
  for (auto& bucket : buckets_) {
    bucket.clear();
  }
  size_ = 0;
}

void HashTable::Print() const {
  std::cout << "HashTable:" << std::endl;
  for (std::size_t i = 0; i < capacity_; ++i) {
    if (!buckets_[i].empty()) {
      std::cout << "  Bucket " << i << ": ";
      for (const auto& kv : buckets_[i]) {
        std::cout << "(" << kv.key << ", " << kv.value << ") ";
      }
      std::cout << std::endl;
    }
  }
  std::cout << "Size: " << size_ << ", Capacity: " << capacity_ << std::endl;
}

// 哈希函数：将键映射到桶的索引
// 使用简单的取模运算，适合整数键
std::size_t HashTable::Hash(int key) const {
  // 取模运算确保索引在有效范围内 [0, capacity_)
  // 注意：对于负数，需要先转换为无符号类型
  return static_cast<std::size_t>(key) % capacity_;
}

}  // namespace ds

