#include "binary_tree.h"
#include <iostream>
#include <queue>
#include <stdexcept>
#include <algorithm>

namespace ds {

BinaryTree::BinaryTree() : root_(nullptr) {}

BinaryTree::~BinaryTree() {
  Clear();
}

BinaryTree::BinaryTree(BinaryTree&& other) noexcept : root_(other.root_) {
  other.root_ = nullptr;
}

BinaryTree& BinaryTree::operator=(BinaryTree&& other) noexcept {
  if (this != &other) {
    Clear();
    root_ = other.root_;
    other.root_ = nullptr;
  }
  return *this;
}

void BinaryTree::Insert(int value) {
  root_ = InsertHelper(root_, value);
}

// 递归插入节点：根据二叉搜索树的性质，小值在左子树，大值在右子树
TreeNode* BinaryTree::InsertHelper(TreeNode* node, int value) {
  // 如果当前节点为空，创建新节点
  if (node == nullptr) {
    return new TreeNode(value);
  }
  
  // 根据值的大小决定插入到左子树还是右子树
  if (value < node->data) {
    // 值小于当前节点，插入到左子树
    node->left = InsertHelper(node->left, value);
  } else if (value > node->data) {
    // 值大于当前节点，插入到右子树
    node->right = InsertHelper(node->right, value);
  }
  // 如果值相等，不插入（BST不允许重复值）
  
  return node;
}

void BinaryTree::Remove(int value) {
  root_ = RemoveHelper(root_, value);
}

// 递归删除节点：需要处理三种情况
TreeNode* BinaryTree::RemoveHelper(TreeNode* node, int value) {
  if (node == nullptr) {
    return nullptr;
  }
  
  // 根据值的大小决定在哪个子树中查找
  if (value < node->data) {
    node->left = RemoveHelper(node->left, value);
  } else if (value > node->data) {
    node->right = RemoveHelper(node->right, value);
  } else {
    // 找到要删除的节点，分三种情况处理
    
    // 情况1：只有右子树或没有子节点
    if (node->left == nullptr) {
      TreeNode* temp = node->right;
      delete node;
      return temp;
    }
    // 情况2：只有左子树
    else if (node->right == nullptr) {
      TreeNode* temp = node->left;
      delete node;
      return temp;
    }
    
    // 情况3：有两个子节点
    // 策略：用右子树的最小值（中序遍历的后继）替换当前节点
    // 然后删除右子树中的最小值节点
    TreeNode* temp = FindMin(node->right);
    node->data = temp->data;  // 用最小值替换当前节点的值
    node->right = RemoveHelper(node->right, temp->data);  // 删除右子树中的最小值节点
  }
  
  return node;
}

bool BinaryTree::Search(int value) const {
  return SearchHelper(root_, value);
}

bool BinaryTree::SearchHelper(TreeNode* node, int value) const {
  if (node == nullptr) {
    return false;
  }
  
  if (value == node->data) {
    return true;
  } else if (value < node->data) {
    return SearchHelper(node->left, value);
  } else {
    return SearchHelper(node->right, value);
  }
}

int BinaryTree::Min() const {
  if (root_ == nullptr) {
    throw std::runtime_error("Tree is empty");
  }
  TreeNode* min_node = FindMin(root_);
  return min_node->data;
}

TreeNode* BinaryTree::FindMin(TreeNode* node) const {
  while (node->left != nullptr) {
    node = node->left;
  }
  return node;
}

int BinaryTree::Max() const {
  if (root_ == nullptr) {
    throw std::runtime_error("Tree is empty");
  }
  TreeNode* max_node = FindMax(root_);
  return max_node->data;
}

TreeNode* BinaryTree::FindMax(TreeNode* node) const {
  while (node->right != nullptr) {
    node = node->right;
  }
  return node;
}

std::size_t BinaryTree::Height() const {
  return HeightHelper(root_);
}

std::size_t BinaryTree::HeightHelper(TreeNode* node) const {
  if (node == nullptr) {
    return 0;
  }
  return 1 + std::max(HeightHelper(node->left), HeightHelper(node->right));
}

std::size_t BinaryTree::Size() const {
  return SizeHelper(root_);
}

std::size_t BinaryTree::SizeHelper(TreeNode* node) const {
  if (node == nullptr) {
    return 0;
  }
  return 1 + SizeHelper(node->left) + SizeHelper(node->right);
}

void BinaryTree::Clear() {
  ClearHelper(root_);
  root_ = nullptr;
}

void BinaryTree::ClearHelper(TreeNode* node) {
  if (node != nullptr) {
    ClearHelper(node->left);
    ClearHelper(node->right);
    delete node;
  }
}

void BinaryTree::PreOrder() const {
  std::cout << "前序遍历: ";
  PreOrderHelper(root_);
  std::cout << std::endl;
}

void BinaryTree::PreOrderHelper(TreeNode* node) const {
  if (node != nullptr) {
    std::cout << node->data << " ";
    PreOrderHelper(node->left);
    PreOrderHelper(node->right);
  }
}

void BinaryTree::InOrder() const {
  std::cout << "中序遍历: ";
  InOrderHelper(root_);
  std::cout << std::endl;
}

void BinaryTree::InOrderHelper(TreeNode* node) const {
  if (node != nullptr) {
    InOrderHelper(node->left);
    std::cout << node->data << " ";
    InOrderHelper(node->right);
  }
}

void BinaryTree::PostOrder() const {
  std::cout << "后序遍历: ";
  PostOrderHelper(root_);
  std::cout << std::endl;
}

void BinaryTree::PostOrderHelper(TreeNode* node) const {
  if (node != nullptr) {
    PostOrderHelper(node->left);
    PostOrderHelper(node->right);
    std::cout << node->data << " ";
  }
}

void BinaryTree::LevelOrder() const {
  std::cout << "层序遍历: ";
  if (root_ == nullptr) {
    std::cout << std::endl;
    return;
  }
  
  std::queue<TreeNode*> q;
  q.push(root_);
  
  while (!q.empty()) {
    TreeNode* node = q.front();
    q.pop();
    std::cout << node->data << " ";
    
    if (node->left != nullptr) {
      q.push(node->left);
    }
    if (node->right != nullptr) {
      q.push(node->right);
    }
  }
  std::cout << std::endl;
}

}  // namespace ds

