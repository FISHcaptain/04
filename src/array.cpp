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
  if (index > size_) {
    throw std::out_of_range("Index out of range");
  }
  
  if (size_ >= capacity_) {
    Resize();
  }
  
  // 将index及之后的元素后移
  for (std::size_t i = size_; i > index; --i) {
    data_[i] = data_[i - 1];
  }
  
  data_[index] = value;
  ++size_;
}

void Array::PushBack(int value) {
  Insert(size_, value);
}

void Array::Remove(std::size_t index) {
  if (index >= size_) {
    throw std::out_of_range("Index out of range");
  }
  
  // 将index之后的元素前移
  for (std::size_t i = index; i < size_ - 1; ++i) {
    data_[i] = data_[i + 1];
  }
  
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
  std::size_t new_capacity = capacity_ * 2;
  int* new_data = new int[new_capacity];
  
  for (std::size_t i = 0; i < size_; ++i) {
    new_data[i] = data_[i];
  }
  
  delete[] data_;
  data_ = new_data;
  capacity_ = new_capacity;
}

}  // namespace ds

