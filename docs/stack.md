# 栈 (Stack)

## 概述

基于数组实现的栈数据结构，提供后进先出（LIFO）的操作。栈支持在顶部进行插入和删除操作。

## 接口说明

### 构造函数

```cpp
explicit Stack(std::size_t capacity = 10);
```

创建一个容量为 `capacity` 的栈，默认为10。

### 基本操作

#### 入栈操作

```cpp
void Push(int value);
```

将元素 `value` 压入栈顶。

#### 出栈操作

```cpp
void Pop();
```

删除栈顶元素。

#### 访问操作

```cpp
int Top() const;
```

获取栈顶元素的值，不删除元素。

#### 其他操作

```cpp
bool IsEmpty() const;
```

判断栈是否为空。

```cpp
bool IsFull() const;
```

判断栈是否已满。

```cpp
std::size_t Size() const;
```

返回栈当前大小。

```cpp
std::size_t Capacity() const;
```

返回栈的容量。

```cpp
void Clear();
```

清空栈。

```cpp
void Print() const;
```

打印栈内容（从栈顶到栈底）。

## 时间复杂度

- **入栈**: O(1)
- **出栈**: O(1)
- **访问栈顶**: O(1)
- **其他操作**: O(1)

## 空间复杂度

O(n)，其中n为栈的容量。

## 示例输入输出

### 输入

程序自动执行一系列操作，无需手动输入。

### 输出

```
=== 栈示例程序 ===

创建容量为5的栈
Stack (top to bottom): []
Size: 0, Capacity: 5

入栈: 10, 20, 30
Stack (top to bottom): [30, 20, 10]
Size: 3, Capacity: 5
栈顶元素: 30

继续入栈: 40, 50
Stack (top to bottom): [50, 40, 30, 20, 10]
Size: 5, Capacity: 5

出栈操作
当前栈顶: 50
出栈后栈顶: 40
Stack (top to bottom): [40, 30, 20, 10]
Size: 4, Capacity: 5

继续出栈两次
Stack (top to bottom): [20, 10]
Size: 2, Capacity: 5
当前栈顶: 20

清空栈
栈是否为空: 是
Stack (top to bottom): []
Size: 0, Capacity: 5
```

## 编译运行

```bash
# 使用CMake
cd build
cmake ..
cmake --build .
./bin/stack_example

# 或直接使用g++
g++ -std=c++17 -I./include src/stack.cpp src/stack_example.cpp -o build/stack_example
./build/stack_example
```

