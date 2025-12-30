#include "array.h"
#include <iostream>

int main() {
  std::cout << "=== 数组示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  // 创建数组
  ds::Array arr(5);
  std::cout << "创建容量为5的数组" << std::endl;
  arr.Print();
  std::cout << std::endl;
  
  // 添加元素
  std::cout << "添加元素: 10, 20, 30, 40, 50" << std::endl;
  arr.PushBack(10);
  arr.PushBack(20);
  arr.PushBack(30);
  arr.PushBack(40);
  arr.PushBack(50);
  arr.Print();
  std::cout << std::endl;
  
  // 在指定位置插入
  std::cout << "在索引2处插入25" << std::endl;
  arr.Insert(2, 25);
  arr.Print();
  std::cout << std::endl;
  
  // 查找元素
  std::cout << "查找元素30的索引: " << arr.Find(30) << std::endl;
  std::cout << "查找元素100的索引: " << arr.Find(100) << std::endl;
  std::cout << std::endl;
  
  // 访问元素
  std::cout << "索引3的元素: " << arr.At(3) << std::endl;
  std::cout << std::endl;
  
  // 修改元素
  std::cout << "将索引1的元素修改为15" << std::endl;
  arr.Set(1, 15);
  arr.Print();
  std::cout << std::endl;
  
  // 删除元素
  std::cout << "删除索引2的元素" << std::endl;
  arr.Remove(2);
  arr.Print();
  std::cout << std::endl;
  
  // 删除末尾元素
  std::cout << "删除末尾元素" << std::endl;
  arr.PopBack();
  arr.Print();
  std::cout << std::endl;
  
  // 测试扩容
  std::cout << "继续添加元素测试扩容功能" << std::endl;
  arr.PushBack(60);
  arr.PushBack(70);
  arr.PushBack(80);
  arr.Print();
  std::cout << std::endl;
  
  // 清空数组
  std::cout << "清空数组" << std::endl;
  arr.Clear();
  std::cout << "数组是否为空: " << (arr.IsEmpty() ? "是" : "否") << std::endl;
  arr.Print();
  
  return 0;
}

