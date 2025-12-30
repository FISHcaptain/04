# 数组 (Array)

## 概述

动态数组实现，支持自动扩容，提供基本的插入、删除、查找、访问等操作。

## 接口说明

### 构造函数

```cpp
explicit Array(std::size_t capacity = 10);
```

创建一个容量为 `capacity` 的数组，默认为10。

### 基本操作

#### 插入操作

```cpp
void Insert(std::size_t index, int value);
```

在指定位置 `index` 插入元素 `value`。

```cpp
void PushBack(int value);
```

在数组末尾添加元素 `value`。

#### 删除操作

```cpp
void Remove(std::size_t index);
```

删除指定位置 `index` 的元素。

```cpp
void PopBack();
```

删除数组末尾的元素。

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
void Set(std::size_t index, int value);
```

设置指定位置 `index` 的元素为 `value`。

#### 其他操作

```cpp
std::size_t Size() const;
```

返回数组当前大小。

```cpp
std::size_t Capacity() const;
```

返回数组当前容量。

```cpp
bool IsEmpty() const;
```

判断数组是否为空。

```cpp
void Clear();
```

清空数组。

```cpp
void Print() const;
```

打印数组内容。

## 时间复杂度

- **插入**: O(n) - 最坏情况需要移动所有元素
- **删除**: O(n) - 最坏情况需要移动所有元素
- **查找**: O(n) - 线性查找
- **访问**: O(1) - 直接索引访问
- **扩容**: O(n) - 需要复制所有元素

## 空间复杂度

O(n)，其中n为数组容量。

## 示例输入输出

### 输入

程序自动执行一系列操作，无需手动输入。

### 输出

```
=== 数组示例程序 ===

创建容量为5的数组
Array: []
Size: 0, Capacity: 5

添加元素: 10, 20, 30, 40, 50
Array: [10, 20, 30, 40, 50]
Size: 5, Capacity: 5

在索引2处插入25
Array: [10, 20, 25, 30, 40, 50]
Size: 6, Capacity: 10

查找元素30的索引: 3
查找元素100的索引: -1

索引3的元素: 30

将索引1的元素修改为15
Array: [10, 15, 25, 30, 40, 50]
Size: 6, Capacity: 10

删除索引2的元素
Array: [10, 15, 30, 40, 50]
Size: 5, Capacity: 10

删除末尾元素
Array: [10, 15, 30, 40]
Size: 4, Capacity: 10

继续添加元素测试扩容功能
Array: [10, 15, 30, 40, 60, 70, 80]
Size: 7, Capacity: 10

清空数组
数组是否为空: 是
Array: []
Size: 0, Capacity: 10
```

## 编译运行

```bash
# 使用CMake
cd build
cmake ..
cmake --build .
./bin/array_example

# 或直接使用g++
g++ -std=c++17 -I./include src/array.cpp src/array_example.cpp -o build/array_example
./build/array_example
```

