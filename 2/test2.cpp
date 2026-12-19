#include "LinkList.h"

int main() {
LNode *L;
ElemType delItem; // 保存被删除的元素

printf("===== 初始化链表 =====\n");// 1. 初始化单链表
InitList(L);
printf("链表是否为空：%s\n", EmptyList(L) ? "是" : "否");
printf("链表当前长度：%d\n", LengthList(L));
TraverseList(L);

printf("\n===== 插入元素 =====\n");// 2. 插入元素：表头、表中、表尾各插入若干元素
InsertList(L, 10, 1);  // 第1位插入10（表头）
InsertList(L, 30, 2);  // 第2位插入30
InsertList(L, 50, 3);  // 第3位插入50（表尾）
InsertList(L, 20, 2);  // 第2位插入20（表中）
InsertList(L, 40, 4);  // 第4位插入40（表中）
TraverseList(L);
printf("链表当前长度：%d\n", LengthList(L));
printf("链表是否为空：%s\n", EmptyList(L) ? "是" : "否");

printf("\n===== 取值操作 =====\n");// 3. 取值操作：获取指定位置的元素
printf("第1个位置的元素：%d\n", GetList(L, 1));
printf("第3个位置的元素：%d\n", GetList(L, 3));
printf("最后1个位置的元素：%d\n", GetList(L, LengthList(L)));

printf("\n===== 删除操作 =====\n");// 4. 删除操作：删除指定位置的元素
DeleteList(L, delItem, 1);  // 删除表头元素
printf("删除第1位元素：%d\n", delItem);
TraverseList(L);
DeleteList(L, delItem, 3);  // 删除表中元素
printf("删除第3位元素：%d\n", delItem);
TraverseList(L);
DeleteList(L, delItem, LengthList(L));  // 删除表尾元素
printf("删除最后1位元素：%d\n", delItem);
TraverseList(L);
printf("删除后链表长度：%d\n", LengthList(L));

printf("\n===== 清空链表 =====\n");// 5. 清空链表
ClearList(L);
printf("清空后链表是否为空：%s\n", EmptyList(L) ? "是" : "否");
printf("清空后链表长度：%d\n", LengthList(L));
TraverseList(L);

    return 0;
}