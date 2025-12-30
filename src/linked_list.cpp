#include "linked_list.h"
#include <iostream>
#include <stdexcept>

namespace ds {

LinkedList::LinkedList() : head_(nullptr), tail_(nullptr), size_(0) {}

LinkedList::~LinkedList() {
  Clear();
}

LinkedList::LinkedList(LinkedList&& other) noexcept
    : head_(other.head_), tail_(other.tail_), size_(other.size_) {
  other.head_ = nullptr;
  other.tail_ = nullptr;
  other.size_ = 0;
}

LinkedList& LinkedList::operator=(LinkedList&& other) noexcept {
  if (this != &other) {
    Clear();
    head_ = other.head_;
    tail_ = other.tail_;
    size_ = other.size_;
    other.head_ = nullptr;
    other.tail_ = nullptr;
    other.size_ = 0;
  }
  return *this;
}

void LinkedList::PushFront(int value) {
  ListNode* new_node = new ListNode(value);
  if (head_ == nullptr) {
    head_ = tail_ = new_node;
  } else {
    new_node->next = head_;
    head_ = new_node;
  }
  ++size_;
}

void LinkedList::PushBack(int value) {
  ListNode* new_node = new ListNode(value);
  if (head_ == nullptr) {
    head_ = tail_ = new_node;
  } else {
    tail_->next = new_node;
    tail_ = new_node;
  }
  ++size_;
}

void LinkedList::Insert(std::size_t index, int value) {
  // 检查索引是否越界（允许在末尾插入）
  if (index > size_) {
    throw std::out_of_range("Index out of range");
  }
  
  // 特殊情况：在头部插入
  if (index == 0) {
    PushFront(value);
    return;
  }
  
  // 特殊情况：在尾部插入
  if (index == size_) {
    PushBack(value);
    return;
  }
  
  // 一般情况：在中间插入
  // 1. 找到插入位置的前一个节点
  ListNode* prev = GetNode(index - 1);
  // 2. 创建新节点
  ListNode* new_node = new ListNode(value);
  // 3. 将新节点插入到prev和prev->next之间
  new_node->next = prev->next;
  prev->next = new_node;
  ++size_;
}

void LinkedList::PopFront() {
  if (head_ == nullptr) {
    throw std::runtime_error("List is empty");
  }
  
  ListNode* temp = head_;
  head_ = head_->next;
  if (head_ == nullptr) {
    tail_ = nullptr;
  }
  delete temp;
  --size_;
}

void LinkedList::PopBack() {
  if (head_ == nullptr) {
    throw std::runtime_error("List is empty");
  }
  
  // 特殊情况：只有一个节点
  if (head_ == tail_) {
    delete head_;
    head_ = tail_ = nullptr;
    --size_;
    return;
  }
  
  // 一般情况：找到倒数第二个节点
  // 因为单链表只能从头遍历，所以需要O(n)时间
  ListNode* prev = GetNode(size_ - 2);
  // 删除尾节点
  delete tail_;
  // 更新尾指针
  tail_ = prev;
  tail_->next = nullptr;
  --size_;
}

void LinkedList::Remove(std::size_t index) {
  if (index >= size_) {
    throw std::out_of_range("Index out of range");
  }
  
  if (index == 0) {
    PopFront();
    return;
  }
  
  ListNode* prev = GetNode(index - 1);
  ListNode* to_delete = prev->next;
  prev->next = to_delete->next;
  
  if (to_delete == tail_) {
    tail_ = prev;
  }
  
  delete to_delete;
  --size_;
}

void LinkedList::RemoveValue(int value) {
  if (head_ == nullptr) {
    return;
  }
  
  if (head_->data == value) {
    PopFront();
    return;
  }
  
  ListNode* current = head_;
  while (current->next != nullptr && current->next->data != value) {
    current = current->next;
  }
  
  if (current->next != nullptr) {
    ListNode* to_delete = current->next;
    current->next = to_delete->next;
    
    if (to_delete == tail_) {
      tail_ = current;
    }
    
    delete to_delete;
    --size_;
  }
}

int LinkedList::Find(int value) const {
  ListNode* current = head_;
  std::size_t index = 0;
  
  while (current != nullptr) {
    if (current->data == value) {
      return static_cast<int>(index);
    }
    current = current->next;
    ++index;
  }
  
  return -1;
}

int LinkedList::At(std::size_t index) const {
  if (index >= size_) {
    throw std::out_of_range("Index out of range");
  }
  
  ListNode* node = GetNode(index);
  return node->data;
}

int LinkedList::Front() const {
  if (head_ == nullptr) {
    throw std::runtime_error("List is empty");
  }
  return head_->data;
}

int LinkedList::Back() const {
  if (tail_ == nullptr) {
    throw std::runtime_error("List is empty");
  }
  return tail_->data;
}

void LinkedList::Clear() {
  while (head_ != nullptr) {
    ListNode* temp = head_;
    head_ = head_->next;
    delete temp;
  }
  tail_ = nullptr;
  size_ = 0;
}

void LinkedList::Print() const {
  std::cout << "LinkedList: ";
  ListNode* current = head_;
  while (current != nullptr) {
    std::cout << current->data;
    if (current->next != nullptr) {
      std::cout << " -> ";
    }
    current = current->next;
  }
  std::cout << " -> nullptr" << std::endl;
  std::cout << "Size: " << size_ << std::endl;
}

ListNode* LinkedList::GetNode(std::size_t index) const {
  if (index >= size_) {
    return nullptr;
  }
  
  ListNode* current = head_;
  for (std::size_t i = 0; i < index; ++i) {
    current = current->next;
  }
  return current;
}

}  // namespace ds

