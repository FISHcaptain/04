# C++ 数据结构和算法库

这是一个基于C++17实现的数据结构和算法库，严格遵循Google C++代码规范。

## 项目结构

```
.
├── include/          # 头文件目录
├── src/              # 源文件目录
├── docs/             # 文档目录
├── build/            # 编译产物目录（不提交到版本控制）
├── CMakeLists.txt    # CMake构建文件
└── README.md         # 项目说明文档
```

## 包含内容

### 基本数据结构
- **数组 (Array)**: 动态数组实现
- **链表 (LinkedList)**: 单链表和双向链表
- **栈 (Stack)**: 基于数组和链表的栈实现
- **队列 (Queue)**: 基于数组和链表的队列实现
- **二叉树 (BinaryTree)**: 二叉搜索树实现
- **哈希表 (HashTable)**: 哈希表实现

### 排序算法
- **冒泡排序 (BubbleSort)**: O(n²)时间复杂度
- **选择排序 (SelectionSort)**: O(n²)时间复杂度
- **插入排序 (InsertionSort)**: O(n²)时间复杂度
- **快速排序 (QuickSort)**: O(n log n)平均时间复杂度
- **归并排序 (MergeSort)**: O(n log n)时间复杂度
- **堆排序 (HeapSort)**: O(n log n)时间复杂度

### 查找算法
- **线性查找 (LinearSearch)**: O(n)时间复杂度
- **二分查找 (BinarySearch)**: O(log n)时间复杂度
- **哈希查找 (HashSearch)**: O(1)平均时间复杂度

## 编译说明

### 使用CMake编译

```bash
# 创建build目录
mkdir build
cd build

# 生成构建文件
cmake ..

# 编译
cmake --build .

# 运行示例程序
./array_example
./linked_list_example
# ... 其他示例程序
```

### 使用G++直接编译

```bash
# 编译单个示例（以数组为例）
g++ -std=c++17 -I./include src/array.cpp src/array_example.cpp -o build/array_example

# 运行
./build/array_example
```

## 代码规范

本项目严格遵循以下规范：
- C++17标准
- Google C++代码规范
- 2空格缩进
- 120字符行宽限制
- 详细的注释和文档

## 文档

每个模块都有对应的文档，位于 `docs/` 目录下：
- `array.md` - 数组使用说明
- `linked_list.md` - 链表使用说明
- `stack.md` - 栈使用说明
- `queue.md` - 队列使用说明
- `binary_tree.md` - 二叉树使用说明
- `hash_table.md` - 哈希表使用说明
- `sorting_algorithms.md` - 排序算法说明
- `searching_algorithms.md` - 查找算法说明

## 示例程序

每个模块都包含完整的示例程序，展示如何使用该数据结构或算法。示例程序位于 `src/` 目录下，以 `*_example.cpp` 命名。

## 许可证

本项目遵循MIT许可证。

