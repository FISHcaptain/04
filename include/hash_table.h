#pragma once

#include <cstddef>
#include <vector>
#include <list>

namespace ds {

// 哈希表类（使用链地址法解决冲突）
// 提供插入、删除、查找等操作
class HashTable {
 public:
  // 构造函数
  explicit HashTable(std::size_t capacity = 11);
  
  // 析构函数
  ~HashTable() = default;
  
  // 禁用拷贝构造和赋值
  HashTable(const HashTable&) = delete;
  HashTable& operator=(const HashTable&) = delete;
  
  // 移动构造和赋值
  HashTable(HashTable&& other) noexcept = default;
  HashTable& operator=(HashTable&& other) noexcept = default;
  
  // 插入键值对
  void Insert(int key, int value);
  
  // 删除键值对
  void Remove(int key);
  
  // 查找值
  bool Search(int key, int& value) const;
  
  // 判断键是否存在
  bool Contains(int key) const;
  
  // 获取哈希表大小
  std::size_t Size() const { return size_; }
  
  // 获取哈希表容量
  std::size_t Capacity() const { return capacity_; }
  
  // 判断哈希表是否为空
  bool IsEmpty() const { return size_ == 0; }
  
  // 清空哈希表
  void Clear();
  
  // 打印哈希表内容
  void Print() const;

 private:
  // 键值对结构
  struct KeyValue {
    int key;
    int value;
    
    KeyValue(int k, int v) : key(k), value(v) {}
  };
  
  std::vector<std::list<KeyValue>> buckets_;
  std::size_t size_;
  std::size_t capacity_;
  
  // 哈希函数
  std::size_t Hash(int key) const;
};

}  // namespace ds

