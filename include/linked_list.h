#pragma once

#include <cstddef>

namespace ds {

// 链表节点
struct ListNode {
  int data;
  ListNode* next;
  
  explicit ListNode(int value) : data(value), next(nullptr) {}
};

// 单链表类
// 提供基本的链表操作：插入、删除、查找、遍历等
class LinkedList {
 public:
  // 构造函数
  LinkedList();
  
  // 析构函数
  ~LinkedList();
  
  // 禁用拷贝构造和赋值
  LinkedList(const LinkedList&) = delete;
  LinkedList& operator=(const LinkedList&) = delete;
  
  // 移动构造和赋值
  LinkedList(LinkedList&& other) noexcept;
  LinkedList& operator=(LinkedList&& other) noexcept;
  
  // 在头部插入元素
  void PushFront(int value);
  
  // 在尾部插入元素
  void PushBack(int value);
  
  // 在指定位置插入元素
  void Insert(std::size_t index, int value);
  
  // 删除头部元素
  void PopFront();
  
  // 删除尾部元素
  void PopBack();
  
  // 删除指定位置的元素
  void Remove(std::size_t index);
  
  // 删除指定值的元素（删除第一个匹配的）
  void RemoveValue(int value);
  
  // 查找元素，返回索引，未找到返回-1
  int Find(int value) const;
  
  // 获取指定位置的元素
  int At(std::size_t index) const;
  
  // 获取头部元素
  int Front() const;
  
  // 获取尾部元素
  int Back() const;
  
  // 获取链表大小
  std::size_t Size() const { return size_; }
  
  // 判断链表是否为空
  bool IsEmpty() const { return head_ == nullptr; }
  
  // 清空链表
  void Clear();
  
  // 打印链表内容
  void Print() const;

 private:
  ListNode* head_;
  ListNode* tail_;
  std::size_t size_;
  
  // 获取指定位置的节点
  ListNode* GetNode(std::size_t index) const;
};

}  // namespace ds

