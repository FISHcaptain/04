#pragma once

#include <cstddef>

namespace ds {

// 二叉树节点
struct TreeNode {
  int data;
  TreeNode* left;
  TreeNode* right;
  
  explicit TreeNode(int value)
      : data(value), left(nullptr), right(nullptr) {}
};

// 二叉搜索树类
// 提供插入、删除、查找等操作
class BinaryTree {
 public:
  // 构造函数
  BinaryTree();
  
  // 析构函数
  ~BinaryTree();
  
  // 禁用拷贝构造和赋值
  BinaryTree(const BinaryTree&) = delete;
  BinaryTree& operator=(const BinaryTree&) = delete;
  
  // 移动构造和赋值
  BinaryTree(BinaryTree&& other) noexcept;
  BinaryTree& operator=(BinaryTree&& other) noexcept;
  
  // 插入节点
  void Insert(int value);
  
  // 删除节点
  void Remove(int value);
  
  // 查找节点
  bool Search(int value) const;
  
  // 获取最小值
  int Min() const;
  
  // 获取最大值
  int Max() const;
  
  // 获取树的高度
  std::size_t Height() const;
  
  // 获取节点数量
  std::size_t Size() const;
  
  // 判断树是否为空
  bool IsEmpty() const { return root_ == nullptr; }
  
  // 清空树
  void Clear();
  
  // 前序遍历
  void PreOrder() const;
  
  // 中序遍历
  void InOrder() const;
  
  // 后序遍历
  void PostOrder() const;
  
  // 层序遍历
  void LevelOrder() const;

 private:
  TreeNode* root_;
  
  // 辅助函数
  TreeNode* InsertHelper(TreeNode* node, int value);
  TreeNode* RemoveHelper(TreeNode* node, int value);
  TreeNode* FindMin(TreeNode* node) const;
  TreeNode* FindMax(TreeNode* node) const;
  bool SearchHelper(TreeNode* node, int value) const;
  std::size_t HeightHelper(TreeNode* node) const;
  std::size_t SizeHelper(TreeNode* node) const;
  void ClearHelper(TreeNode* node);
  void PreOrderHelper(TreeNode* node) const;
  void InOrderHelper(TreeNode* node) const;
  void PostOrderHelper(TreeNode* node) const;
};

}  // namespace ds

