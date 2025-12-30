#pragma once

#include <cstddef>
#include <stdexcept>

namespace ds {

// 栈类（基于数组实现）
// 提供后进先出（LIFO）的操作
class Stack {
 public:
  // 构造函数
  explicit Stack(std::size_t capacity = 10);
  
  // 析构函数
  ~Stack();
  
  // 禁用拷贝构造和赋值
  Stack(const Stack&) = delete;
  Stack& operator=(const Stack&) = delete;
  
  // 移动构造和赋值
  Stack(Stack&& other) noexcept;
  Stack& operator=(Stack&& other) noexcept;
  
  // 入栈
  void Push(int value);
  
  // 出栈
  void Pop();
  
  // 获取栈顶元素
  int Top() const;
  
  // 判断栈是否为空
  bool IsEmpty() const { return top_ == -1; }
  
  // 判断栈是否已满
  bool IsFull() const { return top_ == static_cast<int>(capacity_ - 1); }
  
  // 获取栈的大小
  std::size_t Size() const { return static_cast<std::size_t>(top_ + 1); }
  
  // 获取栈的容量
  std::size_t Capacity() const { return capacity_; }
  
  // 清空栈
  void Clear();
  
  // 打印栈内容
  void Print() const;

 private:
  int* data_;
  int top_;
  std::size_t capacity_;
};

}  // namespace ds

