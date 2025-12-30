#include "stack.h"
#include <iostream>

int main() {
  std::cout << "=== 栈示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  // 创建栈
  ds::Stack stack(5);
  std::cout << "创建容量为5的栈" << std::endl;
  stack.Print();
  std::cout << std::endl;
  
  // 入栈操作
  std::cout << "入栈: 10, 20, 30" << std::endl;
  stack.Push(10);
  stack.Push(20);
  stack.Push(30);
  stack.Print();
  std::cout << "栈顶元素: " << stack.Top() << std::endl;
  std::cout << std::endl;
  
  // 继续入栈
  std::cout << "继续入栈: 40, 50" << std::endl;
  stack.Push(40);
  stack.Push(50);
  stack.Print();
  std::cout << std::endl;
  
  // 出栈操作
  std::cout << "出栈操作" << std::endl;
  std::cout << "当前栈顶: " << stack.Top() << std::endl;
  stack.Pop();
  std::cout << "出栈后栈顶: " << stack.Top() << std::endl;
  stack.Print();
  std::cout << std::endl;
  
  // 多次出栈
  std::cout << "继续出栈两次" << std::endl;
  stack.Pop();
  stack.Pop();
  stack.Print();
  std::cout << "当前栈顶: " << stack.Top() << std::endl;
  std::cout << std::endl;
  
  // 清空栈
  std::cout << "清空栈" << std::endl;
  stack.Clear();
  std::cout << "栈是否为空: " << (stack.IsEmpty() ? "是" : "否") << std::endl;
  stack.Print();
  
  return 0;
}

