#include "linked_list.h"
#include <iostream>

int main() {
  std::cout << "=== 链表示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  // 创建链表
  ds::LinkedList list;
  std::cout << "创建空链表" << std::endl;
  list.Print();
  std::cout << std::endl;
  
  // 在尾部添加元素
  std::cout << "在尾部添加元素: 10, 20, 30" << std::endl;
  list.PushBack(10);
  list.PushBack(20);
  list.PushBack(30);
  list.Print();
  std::cout << std::endl;
  
  // 在头部添加元素
  std::cout << "在头部添加元素: 5" << std::endl;
  list.PushFront(5);
  list.Print();
  std::cout << std::endl;
  
  // 在指定位置插入
  std::cout << "在索引2处插入15" << std::endl;
  list.Insert(2, 15);
  list.Print();
  std::cout << std::endl;
  
  // 访问元素
  std::cout << "头部元素: " << list.Front() << std::endl;
  std::cout << "尾部元素: " << list.Back() << std::endl;
  std::cout << "索引2的元素: " << list.At(2) << std::endl;
  std::cout << std::endl;
  
  // 查找元素
  std::cout << "查找元素20的索引: " << list.Find(20) << std::endl;
  std::cout << "查找元素100的索引: " << list.Find(100) << std::endl;
  std::cout << std::endl;
  
  // 删除指定值的元素
  std::cout << "删除值为15的元素" << std::endl;
  list.RemoveValue(15);
  list.Print();
  std::cout << std::endl;
  
  // 删除头部元素
  std::cout << "删除头部元素" << std::endl;
  list.PopFront();
  list.Print();
  std::cout << std::endl;
  
  // 删除尾部元素
  std::cout << "删除尾部元素" << std::endl;
  list.PopBack();
  list.Print();
  std::cout << std::endl;
  
  // 删除指定位置的元素
  std::cout << "删除索引1的元素" << std::endl;
  list.Remove(1);
  list.Print();
  std::cout << std::endl;
  
  // 清空链表
  std::cout << "清空链表" << std::endl;
  list.Clear();
  std::cout << "链表是否为空: " << (list.IsEmpty() ? "是" : "否") << std::endl;
  list.Print();
  
  return 0;
}

