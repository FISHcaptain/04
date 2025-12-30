#include "array.h"
#include <iostream>
#include <algorithm>

namespace ds {

Array::Array(std::size_t capacity)
    : capacity_(capacity), size_(0) {
  data_ = new int[capacity_];
}

Array::~Array() {
  delete[] data_;
}

Array::Array(Array&& other) noexcept
    : data_(other.data_), size_(other.size_), capacity_(other.capacity_) {
  other.data_ = nullptr;
  other.size_ = 0;
  other.capacity_ = 0;
}

Array& Array::operator=(Array&& other) noexcept {
  if (this != &other) {
    delete[] data_;
    data_ = other.data_;
    size_ = other.size_;
    capacity_ = other.capacity_;
    other.data_ = nullptr;
    other.size_ = 0;
    other.capacity_ = 0;
  }
  return *this;
}

void Array::Insert(std::size_t index, int value) {
  // 检查索引是否越界（允许在末尾插入，所以是index > size_）
  if (index > size_) {
    throw std::out_of_range("Index out of range");
  }
  
  // 如果数组已满，先进行扩容（容量翻倍）
  if (size_ >= capacity_) {
    Resize();
  }
  
  // 将index及之后的元素后移，为新元素腾出位置
  // 从后往前移动，避免覆盖数据
  for (std::size_t i = size_; i > index; --i) {
    data_[i] = data_[i - 1];
  }
  
  // 在指定位置插入新元素
  data_[index] = value;
  ++size_;
}

void Array::PushBack(int value) {
  Insert(size_, value);
}

void Array::Remove(std::size_t index) {
  // 检查索引是否越界
  if (index >= size_) {
    throw std::out_of_range("Index out of range");
  }
  
  // 将index之后的元素前移，覆盖要删除的元素
  // 从前往后移动，用后面的元素覆盖前面的元素
  for (std::size_t i = index; i < size_ - 1; ++i) {
    data_[i] = data_[i + 1];
  }
  
  // 减少数组大小（注意：这里只是逻辑删除，实际内存还在）
  --size_;
}

void Array::PopBack() {
  if (size_ == 0) {
    throw std::runtime_error("Array is empty");
  }
  --size_;
}

int Array::Find(int value) const {
  for (std::size_t i = 0; i < size_; ++i) {
    if (data_[i] == value) {
      return static_cast<int>(i);
    }
  }
  return -1;
}

int Array::At(std::size_t index) const {
  if (index >= size_) {
    throw std::out_of_range("Index out of range");
  }
  return data_[index];
}

void Array::Set(std::size_t index, int value) {
  if (index >= size_) {
    throw std::out_of_range("Index out of range");
  }
  data_[index] = value;
}

void Array::Clear() {
  size_ = 0;
}

void Array::Print() const {
  std::cout << "Array: [";
  for (std::size_t i = 0; i < size_; ++i) {
    std::cout << data_[i];
    if (i < size_ - 1) {
      std::cout << ", ";
    }
  }
  std::cout << "]" << std::endl;
  std::cout << "Size: " << size_ << ", Capacity: " << capacity_ << std::endl;
}

void Array::Resize() {
  // 容量翻倍策略，减少频繁扩容的开销
  std::size_t new_capacity = capacity_ * 2;
  int* new_data = new int[new_capacity];
  
  // 将原有数据复制到新数组中
  for (std::size_t i = 0; i < size_; ++i) {
    new_data[i] = data_[i];
  }
  
  // 释放旧数组内存
  delete[] data_;
  // 更新指针和容量
  data_ = new_data;
  capacity_ = new_capacity;
}

}  // namespace ds

