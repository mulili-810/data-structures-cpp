# 数据结构与算法实践

**Data structures in C++**

［cpp］ ［data-structures］ ［algorithms］

从顺序表到图，八个独立程序演示数据如何存储、访问和更新。

Eight standalone programs cover lists, stacks, queues, trees and graphs. Each directory has its own main function.

## 本地运行 · Quick start

从根目录选择一个程序编译。Compile one exercise at a time with a C++17 compiler.

~~~sh
g++ -std=c++17 7-1/test7-1.cpp -o stack_demo
./stack_demo
~~~

## 使用说明 · Notes

| 目录 / Folder | 内容 / Exercise |
|---|---|
| 1 · 2 | 顺序表与链表 / Array and linked lists |
| 3 · 4 | 栈与队列 / Stacks and queues |
| 5 · 6 | 二叉树与邻接矩阵 / Binary trees and adjacency matrices |
| 7-1 · 7-2 | 字符串对称性与二叉树练习 / Palindromes and tree operations |

在 7-1 中依次压入 10、20、30、40，弹出 40 后栈顶应为 30。After popping 40, the top should be 30.
