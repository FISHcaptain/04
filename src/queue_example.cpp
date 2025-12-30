#include "queue.h"
#include <iostream>

int main() {
  std::cout << "=== 队列示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  // 创建队列
  ds::Queue queue(5);
  std::cout << "创建容量为5的队列" << std::endl;
  queue.Print();
  std::cout << std::endl;
  
  // 入队操作
  std::cout << "入队: 10, 20, 30" << std::endl;
  queue.Enqueue(10);
  queue.Enqueue(20);
  queue.Enqueue(30);
  queue.Print();
  std::cout << "队首元素: " << queue.Front() << std::endl;
  std::cout << "队尾元素: " << queue.Rear() << std::endl;
  std::cout << std::endl;
  
  // 继续入队
  std::cout << "继续入队: 40, 50" << std::endl;
  queue.Enqueue(40);
  queue.Enqueue(50);
  queue.Print();
  std::cout << std::endl;
  
  // 出队操作
  std::cout << "出队操作" << std::endl;
  std::cout << "当前队首: " << queue.Front() << std::endl;
  queue.Dequeue();
  std::cout << "出队后队首: " << queue.Front() << std::endl;
  queue.Print();
  std::cout << std::endl;
  
  // 多次出队
  std::cout << "继续出队两次" << std::endl;
  queue.Dequeue();
  queue.Dequeue();
  queue.Print();
  std::cout << "当前队首: " << queue.Front() << std::endl;
  std::cout << "当前队尾: " << queue.Rear() << std::endl;
  std::cout << std::endl;
  
  // 测试循环队列
  std::cout << "测试循环队列: 入队60, 70" << std::endl;
  queue.Enqueue(60);
  queue.Enqueue(70);
  queue.Print();
  std::cout << std::endl;
  
  // 清空队列
  std::cout << "清空队列" << std::endl;
  queue.Clear();
  std::cout << "队列是否为空: " << (queue.IsEmpty() ? "是" : "否") << std::endl;
  queue.Print();
  
  return 0;
}

