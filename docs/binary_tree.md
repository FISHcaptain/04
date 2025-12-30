# 二叉树 (BinaryTree)

## 概述

二叉搜索树（BST）实现，提供插入、删除、查找等操作。二叉搜索树满足：对于任意节点，其左子树的所有节点值小于该节点值，右子树的所有节点值大于该节点值。

## 接口说明

### 构造函数

```cpp
BinaryTree();
```

创建一个空的二叉搜索树。

### 基本操作

#### 插入操作

```cpp
void Insert(int value);
```

插入值为 `value` 的节点到树中。

#### 删除操作

```cpp
void Remove(int value);
```

删除值为 `value` 的节点。

#### 查找操作

```cpp
bool Search(int value) const;
```

查找值为 `value` 的节点，找到返回true，否则返回false。

#### 最值操作

```cpp
int Min() const;
```

返回树中的最小值。

```cpp
int Max() const;
```

返回树中的最大值。

#### 其他操作

```cpp
std::size_t Height() const;
```

返回树的高度。

```cpp
std::size_t Size() const;
```

返回树中节点的数量。

```cpp
bool IsEmpty() const;
```

判断树是否为空。

```cpp
void Clear();
```

清空树。

#### 遍历操作

```cpp
void PreOrder() const;
```

前序遍历（根-左-右）。

```cpp
void InOrder() const;
```

中序遍历（左-根-右），对于BST会得到有序序列。

```cpp
void PostOrder() const;
```

后序遍历（左-右-根）。

```cpp
void LevelOrder() const;
```

层序遍历（从上到下，从左到右）。

## 时间复杂度

- **插入**: O(log n) 平均，O(n) 最坏
- **删除**: O(log n) 平均，O(n) 最坏
- **查找**: O(log n) 平均，O(n) 最坏
- **最值**: O(log n) 平均，O(n) 最坏
- **遍历**: O(n)

## 空间复杂度

O(n)，其中n为树中节点数。

## 示例输入输出

### 输入

程序自动执行一系列操作，无需手动输入。

### 输出

```
=== 二叉搜索树示例程序 ===

创建空二叉搜索树
树是否为空: 是

插入节点: 50, 30, 70, 20, 40, 60, 80
树的大小: 7
树的高度: 3

中序遍历: 20 30 40 50 60 70 80
前序遍历: 50 30 20 40 70 60 80
后序遍历: 20 40 30 60 80 70 50
层序遍历: 50 30 70 20 40 60 80

查找节点40: 找到
查找节点100: 未找到

最小值: 20
最大值: 80

删除节点30
树的大小: 6
中序遍历: 20 40 50 60 70 80

删除节点20
中序遍历: 40 50 60 70 80

删除节点50（根节点）
中序遍历: 40 60 70 80
树的大小: 4

清空树
树是否为空: 是
```

## 编译运行

```bash
# 使用CMake
cd build
cmake ..
cmake --build .
./bin/binary_tree_example

# 或直接使用g++
g++ -std=c++17 -I./include src/binary_tree.cpp src/binary_tree_example.cpp -o build/binary_tree_example
./build/binary_tree_example
```

