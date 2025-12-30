# 哈希表 (HashTable)

## 概述

使用链地址法解决冲突的哈希表实现，提供插入、删除、查找等操作。哈希表通过哈希函数将键映射到桶中，使用链表处理冲突。

## 接口说明

### 构造函数

```cpp
explicit HashTable(std::size_t capacity = 11);
```

创建一个容量为 `capacity` 的哈希表，默认为11。

### 基本操作

#### 插入操作

```cpp
void Insert(int key, int value);
```

插入键值对。如果键已存在，则更新其值。

#### 删除操作

```cpp
void Remove(int key);
```

删除指定键的键值对。

#### 查找操作

```cpp
bool Search(int key, int& value) const;
```

查找指定键的值，找到返回true并将值写入 `value`，否则返回false。

```cpp
bool Contains(int key) const;
```

判断指定键是否存在。

#### 其他操作

```cpp
std::size_t Size() const;
```

返回哈希表中键值对的数量。

```cpp
std::size_t Capacity() const;
```

返回哈希表的容量（桶的数量）。

```cpp
bool IsEmpty() const;
```

判断哈希表是否为空。

```cpp
void Clear();
```

清空哈希表。

```cpp
void Print() const;
```

打印哈希表内容，显示每个非空桶中的键值对。

## 时间复杂度

- **插入**: O(1) 平均，O(n) 最坏（所有键都冲突）
- **删除**: O(1) 平均，O(n) 最坏
- **查找**: O(1) 平均，O(n) 最坏
- **其他操作**: O(1)

## 空间复杂度

O(n)，其中n为哈希表容量。

## 示例输入输出

### 输入

程序自动执行一系列操作，无需手动输入。

### 输出

```
=== 哈希表示例程序 ===

创建容量为7的哈希表
HashTable:
Size: 0, Capacity: 7

插入键值对:
HashTable:
  Bucket 3: (10, 100) (17, 170) 
  Bucket 6: (20, 200) (27, 250) 
  Bucket 2: (30, 300) 
  Bucket 1: (15, 150) 
  Bucket 4: (25, 250) 
Size: 5, Capacity: 7

查找操作:
键20的值: 200
键15的值: 150
键100是否存在: 否

更新键20的值为2500
键20的新值: 2500
HashTable:
  Bucket 3: (10, 100) (17, 170) 
  Bucket 6: (20, 2500) (27, 250) 
  Bucket 2: (30, 300) 
  Bucket 1: (15, 150) 
  Bucket 4: (25, 250) 
Size: 5, Capacity: 7

删除键30
HashTable:
  Bucket 3: (10, 100) (17, 170) 
  Bucket 6: (20, 2500) (27, 250) 
  Bucket 1: (15, 150) 
  Bucket 4: (25, 250) 
Size: 4, Capacity: 7

测试哈希冲突（插入键17和24，它们可能映射到同一桶）
HashTable:
  Bucket 3: (10, 100) (17, 170) (24, 240) 
  Bucket 6: (20, 2500) (27, 250) 
  Bucket 1: (15, 150) 
  Bucket 4: (25, 250) 
Size: 6, Capacity: 7

清空哈希表
哈希表是否为空: 是
HashTable:
Size: 0, Capacity: 7
```

## 编译运行

```bash
# 使用CMake
cd build
cmake ..
cmake --build .
./bin/hash_table_example

# 或直接使用g++
g++ -std=c++17 -I./include src/hash_table.cpp src/hash_table_example.cpp -o build/hash_table_example
./build/hash_table_example
```

