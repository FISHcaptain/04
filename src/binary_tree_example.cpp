#include "binary_tree.h"
#include <iostream>

int main() {
  std::cout << "=== 二叉搜索树示例程序 ===" << std::endl;
  std::cout << std::endl;
  
  // 创建二叉树
  ds::BinaryTree tree;
  std::cout << "创建空二叉搜索树" << std::endl;
  std::cout << "树是否为空: " << (tree.IsEmpty() ? "是" : "否") << std::endl;
  std::cout << std::endl;
  
  // 插入节点
  std::cout << "插入节点: 50, 30, 70, 20, 40, 60, 80" << std::endl;
  tree.Insert(50);
  tree.Insert(30);
  tree.Insert(70);
  tree.Insert(20);
  tree.Insert(40);
  tree.Insert(60);
  tree.Insert(80);
  std::cout << "树的大小: " << tree.Size() << std::endl;
  std::cout << "树的高度: " << tree.Height() << std::endl;
  std::cout << std::endl;
  
  // 遍历
  tree.InOrder();
  tree.PreOrder();
  tree.PostOrder();
  tree.LevelOrder();
  std::cout << std::endl;
  
  // 查找
  std::cout << "查找节点40: " << (tree.Search(40) ? "找到" : "未找到") << std::endl;
  std::cout << "查找节点100: " << (tree.Search(100) ? "找到" : "未找到") << std::endl;
  std::cout << std::endl;
  
  // 最值
  std::cout << "最小值: " << tree.Min() << std::endl;
  std::cout << "最大值: " << tree.Max() << std::endl;
  std::cout << std::endl;
  
  // 删除节点
  std::cout << "删除节点30" << std::endl;
  tree.Remove(30);
  std::cout << "树的大小: " << tree.Size() << std::endl;
  tree.InOrder();
  std::cout << std::endl;
  
  // 删除叶子节点
  std::cout << "删除节点20" << std::endl;
  tree.Remove(20);
  tree.InOrder();
  std::cout << std::endl;
  
  // 删除有两个子节点的节点
  std::cout << "删除节点50（根节点）" << std::endl;
  tree.Remove(50);
  tree.InOrder();
  std::cout << "树的大小: " << tree.Size() << std::endl;
  std::cout << std::endl;
  
  // 清空树
  std::cout << "清空树" << std::endl;
  tree.Clear();
  std::cout << "树是否为空: " << (tree.IsEmpty() ? "是" : "否") << std::endl;
  
  return 0;
}

