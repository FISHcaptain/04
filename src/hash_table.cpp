#include "hash_table.h"
#include <iostream>

namespace ds {

HashTable::HashTable(std::size_t capacity)
    : capacity_(capacity), size_(0) {
  buckets_.resize(capacity_);
}

void HashTable::Insert(int key, int value) {
  std::size_t index = Hash(key);
  
  // 检查键是否已存在
  for (auto& kv : buckets_[index]) {
    if (kv.key == key) {
      kv.value = value;  // 更新值
      return;
    }
  }
  
  // 插入新键值对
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

std::size_t HashTable::Hash(int key) const {
  // 简单的取模哈希函数
  return static_cast<std::size_t>(key) % capacity_;
}

}  // namespace ds

