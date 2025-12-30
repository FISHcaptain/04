# 链表 (LinkedList)

## 概述

单链表实现，提供基本的插入、删除、查找、遍历等操作。链表使用动态内存分配，支持在任意位置插入和删除元素。

## 接口说明

### 构造函数

```cpp
LinkedList();
```

创建一个空链表。

### 基本操作

#### 插入操作

```cpp
void PushFront(int value);
```

在链表头部插入元素 `value`。

```cpp
void PushBack(int value);
```

在链表尾部插入元素 `value`。

```cpp
void Insert(std::size_t index, int value);
```

在指定位置 `index` 插入元素 `value`。

#### 删除操作

```cpp
void PopFront();
```

删除链表头部元素。

```cpp
void PopBack();
```

删除链表尾部元素。

```cpp
void Remove(std::size_t index);
```

删除指定位置 `index` 的元素。

```cpp
void RemoveValue(int value);
```

删除第一个值为 `value` 的元素。

#### 查找操作

```cpp
int Find(int value) const;
```

查找元素 `value`，返回其索引。如果未找到，返回-1。

#### 访问操作

```cpp
int At(std::size_t index) const;
```

获取指定位置 `index` 的元素。

```cpp
int Front() const;
```

获取链表头部元素。

```cpp
int Back() const;
```

获取链表尾部元素。

#### 其他操作

```cpp
std::size_t Size() const;
```

返回链表当前大小。

```cpp
bool IsEmpty() const;
```

判断链表是否为空。

```cpp
void Clear();
```

清空链表。

```cpp
void Print() const;
```

打印链表内容。

## 时间复杂度

- **头部插入**: O(1)
- **尾部插入**: O(1) - 使用tail指针
- **中间插入**: O(n) - 需要找到插入位置
- **头部删除**: O(1)
- **尾部删除**: O(n) - 需要找到前一个节点
- **中间删除**: O(n) - 需要找到删除位置
- **查找**: O(n) - 线性查找
- **访问**: O(n) - 需要遍历到指定位置

## 空间复杂度

O(n)，其中n为链表节点数。

## 示例输入输出

### 输入

程序自动执行一系列操作，无需手动输入。

### 输出

```
=== 链表示例程序 ===

创建空链表
LinkedList: nullptr
Size: 0

在尾部添加元素: 10, 20, 30
LinkedList: 10 -> 20 -> 30 -> nullptr
Size: 3

在头部添加元素: 5
LinkedList: 5 -> 10 -> 20 -> 30 -> nullptr
Size: 4

在索引2处插入15
LinkedList: 5 -> 10 -> 15 -> 20 -> 30 -> nullptr
Size: 5

头部元素: 5
尾部元素: 30
索引2的元素: 15

查找元素20的索引: 3
查找元素100的索引: -1

删除值为15的元素
LinkedList: 5 -> 10 -> 20 -> 30 -> nullptr
Size: 4

删除头部元素
LinkedList: 10 -> 20 -> 30 -> nullptr
Size: 3

删除尾部元素
LinkedList: 10 -> 20 -> nullptr
Size: 2

删除索引1的元素
LinkedList: 10 -> nullptr
Size: 1

清空链表
链表是否为空: 是
LinkedList: nullptr
Size: 0
```

## 编译运行

```bash
# 使用CMake
cd build
cmake ..
cmake --build .
./bin/linked_list_example

# 或直接使用g++
g++ -std=c++17 -I./include src/linked_list.cpp src/linked_list_example.cpp -o build/linked_list_example
./build/linked_list_example
```

