# 队列 (Queue)

## 概述

基于数组实现的循环队列数据结构，提供先进先出（FIFO）的操作。队列支持在队尾插入元素，在队首删除元素。

## 接口说明

### 构造函数

```cpp
explicit Queue(std::size_t capacity = 10);
```

创建一个容量为 `capacity` 的队列，默认为10。

### 基本操作

#### 入队操作

```cpp
void Enqueue(int value);
```

将元素 `value` 插入队尾。

#### 出队操作

```cpp
void Dequeue();
```

删除队首元素。

#### 访问操作

```cpp
int Front() const;
```

获取队首元素的值，不删除元素。

```cpp
int Rear() const;
```

获取队尾元素的值，不删除元素。

#### 其他操作

```cpp
bool IsEmpty() const;
```

判断队列是否为空。

```cpp
bool IsFull() const;
```

判断队列是否已满。

```cpp
std::size_t Size() const;
```

返回队列当前大小。

```cpp
std::size_t Capacity() const;
```

返回队列的容量。

```cpp
void Clear();
```

清空队列。

```cpp
void Print() const;
```

打印队列内容（从队首到队尾）。

## 时间复杂度

- **入队**: O(1)
- **出队**: O(1)
- **访问队首/队尾**: O(1)
- **其他操作**: O(1)

## 空间复杂度

O(n)，其中n为队列的容量。

## 示例输入输出

### 输入

程序自动执行一系列操作，无需手动输入。

### 输出

```
=== 队列示例程序 ===

创建容量为5的队列
Queue (front to rear): []
Size: 0, Capacity: 5

入队: 10, 20, 30
Queue (front to rear): [10, 20, 30]
Size: 3, Capacity: 5
队首元素: 10
队尾元素: 30

继续入队: 40, 50
Queue (front to rear): [10, 20, 30, 40, 50]
Size: 5, Capacity: 5

出队操作
当前队首: 10
出队后队首: 20
Queue (front to rear): [20, 30, 40, 50]
Size: 4, Capacity: 5

继续出队两次
Queue (front to rear): [40, 50]
Size: 2, Capacity: 5
当前队首: 40
当前队尾: 50

测试循环队列: 入队60, 70
Queue (front to rear): [40, 50, 60, 70]
Size: 4, Capacity: 5

清空队列
队列是否为空: 是
Queue (front to rear): []
Size: 0, Capacity: 5
```

## 编译运行

```bash
# 使用CMake
cd build
cmake ..
cmake --build .
./bin/queue_example

# 或直接使用g++
g++ -std=c++17 -I./include src/queue.cpp src/queue_example.cpp -o build/queue_example
./build/queue_example
```

