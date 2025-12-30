#include "queue.h"
#include <iostream>

namespace ds {

Queue::Queue(std::size_t capacity)
    : capacity_(capacity), front_(0), rear_(0), size_(0) {
  data_ = new int[capacity_];
}

Queue::~Queue() {
  delete[] data_;
}

Queue::Queue(Queue&& other) noexcept
    : data_(other.data_), front_(other.front_), rear_(other.rear_),
      size_(other.size_), capacity_(other.capacity_) {
  other.data_ = nullptr;
  other.front_ = 0;
  other.rear_ = 0;
  other.size_ = 0;
  other.capacity_ = 0;
}

Queue& Queue::operator=(Queue&& other) noexcept {
  if (this != &other) {
    delete[] data_;
    data_ = other.data_;
    front_ = other.front_;
    rear_ = other.rear_;
    size_ = other.size_;
    capacity_ = other.capacity_;
    other.data_ = nullptr;
    other.front_ = 0;
    other.rear_ = 0;
    other.size_ = 0;
    other.capacity_ = 0;
  }
  return *this;
}

// 入队操作：在队尾添加元素
void Queue::Enqueue(int value) {
  if (IsFull()) {
    throw std::overflow_error("Queue is full");
  }
  // 在rear位置插入元素
  data_[rear_] = value;
  // 使用模运算实现循环队列：rear指针后移，如果到达末尾则回到开头
  rear_ = (rear_ + 1) % capacity_;
  ++size_;
}

// 出队操作：删除队首元素
void Queue::Dequeue() {
  if (IsEmpty()) {
    throw std::underflow_error("Queue is empty");
  }
  // 使用模运算实现循环队列：front指针后移，如果到达末尾则回到开头
  // 注意：这里只是移动指针，不实际删除数据（逻辑删除）
  front_ = (front_ + 1) % capacity_;
  --size_;
}

int Queue::Front() const {
  if (IsEmpty()) {
    throw std::runtime_error("Queue is empty");
  }
  return data_[front_];
}

int Queue::Rear() const {
  if (IsEmpty()) {
    throw std::runtime_error("Queue is empty");
  }
  std::size_t rear_index = (rear_ == 0) ? capacity_ - 1 : rear_ - 1;
  return data_[rear_index];
}

void Queue::Clear() {
  front_ = 0;
  rear_ = 0;
  size_ = 0;
}

void Queue::Print() const {
  std::cout << "Queue (front to rear): [";
  if (!IsEmpty()) {
    std::size_t current = front_;
    for (std::size_t i = 0; i < size_; ++i) {
      std::cout << data_[current];
      if (i < size_ - 1) {
        std::cout << ", ";
      }
      current = (current + 1) % capacity_;
    }
  }
  std::cout << "]" << std::endl;
  std::cout << "Size: " << size_ << ", Capacity: " << capacity_ << std::endl;
}

}  // namespace ds

