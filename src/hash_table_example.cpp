#include "hash_table.h"
#include <iostream>

int main() {
  std::cout << "=== 哈希表示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  // 创建哈希表
  ds::HashTable hash_table(7);
  std::cout << "创建容量为7的哈希表" << std::endl;
  hash_table.Print();
  std::cout << std::endl;
  
  // 插入键值对
  std::cout << "插入键值对:" << std::endl;
  hash_table.Insert(10, 100);
  hash_table.Insert(20, 200);
  hash_table.Insert(30, 300);
  hash_table.Insert(15, 150);
  hash_table.Insert(25, 250);
  hash_table.Print();
  std::cout << std::endl;
  
  // 查找
  std::cout << "查找操作:" << std::endl;
  int value;
  if (hash_table.Search(20, value)) {
    std::cout << "键20的值: " << value << std::endl;
  }
  if (hash_table.Search(15, value)) {
    std::cout << "键15的值: " << value << std::endl;
  }
  std::cout << "键100是否存在: " << (hash_table.Contains(100) ? "是" : "否") << std::endl;
  std::cout << std::endl;
  
  // 更新值
  std::cout << "更新键20的值为2500" << std::endl;
  hash_table.Insert(20, 2500);
  if (hash_table.Search(20, value)) {
    std::cout << "键20的新值: " << value << std::endl;
  }
  hash_table.Print();
  std::cout << std::endl;
  
  // 删除
  std::cout << "删除键30" << std::endl;
  hash_table.Remove(30);
  hash_table.Print();
  std::cout << std::endl;
  
  // 测试哈希冲突
  std::cout << "测试哈希冲突（插入键17和24，它们可能映射到同一桶）" << std::endl;
  hash_table.Insert(17, 170);
  hash_table.Insert(24, 240);
  hash_table.Print();
  std::cout << std::endl;
  
  // 清空
  std::cout << "清空哈希表" << std::endl;
  hash_table.Clear();
  std::cout << "哈希表是否为空: " << (hash_table.IsEmpty() ? "是" : "否") << std::endl;
  hash_table.Print();
  
  return 0;
}

