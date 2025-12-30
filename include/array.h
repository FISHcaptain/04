#pragma once

#include <cstddef>
#include <stdexcept>

namespace ds {

// 动态数组类
// 提供基本的数组操作：插入、删除、查找、访问等
class Array {
 public:
  // 构造函数
  explicit Array(std::size_t capacity = 10);
  
  // 析构函数
  ~Array();
  
  // 禁用拷贝构造和赋值
  Array(const Array&) = delete;
  Array& operator=(const Array&) = delete;
  
  // 移动构造和赋值
  Array(Array&& other) noexcept;
  Array& operator=(Array&& other) noexcept;
  
  // 在指定位置插入元素
  void Insert(std::size_t index, int value);
  
  // 在末尾添加元素
  void PushBack(int value);
  
  // 删除指定位置的元素
  void Remove(std::size_t index);
  
  // 删除末尾元素
  void PopBack();
  
  // 查找元素，返回索引，未找到返回-1
  int Find(int value) const;
  
  // 获取指定位置的元素
  int At(std::size_t index) const;
  
  // 设置指定位置的元素
  void Set(std::size_t index, int value);
  
  // 获取数组大小
  std::size_t Size() const { return size_; }
  
  // 获取数组容量
  std::size_t Capacity() const { return capacity_; }
  
  // 判断数组是否为空
  bool IsEmpty() const { return size_ == 0; }
  
  // 清空数组
  void Clear();
  
  // 打印数组内容
  void Print() const;

 private:
  int* data_;
  std::size_t size_;
  std::size_t capacity_;
  
  // 扩容函数
  void Resize();
};

}  // namespace ds

