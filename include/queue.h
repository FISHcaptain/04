#pragma once

#include <cstddef>
#include <stdexcept>

namespace ds {

// 队列类（基于数组实现，循环队列）
// 提供先进先出（FIFO）的操作
class Queue {
 public:
  // 构造函数
  explicit Queue(std::size_t capacity = 10);
  
  // 析构函数
  ~Queue();
  
  // 禁用拷贝构造和赋值
  Queue(const Queue&) = delete;
  Queue& operator=(const Queue&) = delete;
  
  // 移动构造和赋值
  Queue(Queue&& other) noexcept;
  Queue& operator=(Queue&& other) noexcept;
  
  // 入队
  void Enqueue(int value);
  
  // 出队
  void Dequeue();
  
  // 获取队首元素
  int Front() const;
  
  // 获取队尾元素
  int Rear() const;
  
  // 判断队列是否为空
  bool IsEmpty() const { return size_ == 0; }
  
  // 判断队列是否已满
  bool IsFull() const { return size_ == capacity_; }
  
  // 获取队列的大小
  std::size_t Size() const { return size_; }
  
  // 获取队列的容量
  std::size_t Capacity() const { return capacity_; }
  
  // 清空队列
  void Clear();
  
  // 打印队列内容
  void Print() const;

 private:
  int* data_;
  std::size_t front_;
  std::size_t rear_;
  std::size_t size_;
  std::size_t capacity_;
};

}  // namespace ds

