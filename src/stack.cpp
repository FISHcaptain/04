#include "stack.h"
#include <iostream>

namespace ds {

Stack::Stack(std::size_t capacity)
    : capacity_(capacity), top_(-1) {
  data_ = new int[capacity_];
}

Stack::~Stack() {
  delete[] data_;
}

Stack::Stack(Stack&& other) noexcept
    : data_(other.data_), top_(other.top_), capacity_(other.capacity_) {
  other.data_ = nullptr;
  other.top_ = -1;
  other.capacity_ = 0;
}

Stack& Stack::operator=(Stack&& other) noexcept {
  if (this != &other) {
    delete[] data_;
    data_ = other.data_;
    top_ = other.top_;
    capacity_ = other.capacity_;
    other.data_ = nullptr;
    other.top_ = -1;
    other.capacity_ = 0;
  }
  return *this;
}

// 入栈操作：在栈顶添加元素
void Stack::Push(int value) {
  if (IsFull()) {
    throw std::overflow_error("Stack is full");
  }
  // 先递增top_指针，然后在top_位置存储元素
  data_[++top_] = value;
}

// 出栈操作：删除栈顶元素
void Stack::Pop() {
  if (IsEmpty()) {
    throw std::underflow_error("Stack is empty");
  }
  // 只需递减top_指针即可（逻辑删除，实际数据还在数组中）
  --top_;
}

int Stack::Top() const {
  if (IsEmpty()) {
    throw std::runtime_error("Stack is empty");
  }
  return data_[top_];
}

void Stack::Clear() {
  top_ = -1;
}

void Stack::Print() const {
  std::cout << "Stack (top to bottom): [";
  if (!IsEmpty()) {
    for (int i = top_; i >= 0; --i) {
      std::cout << data_[i];
      if (i > 0) {
        std::cout << ", ";
      }
    }
  }
  std::cout << "]" << std::endl;
  std::cout << "Size: " << Size() << ", Capacity: " << capacity_ << std::endl;
}

}  // namespace ds

