#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;//对抽象数据类型进行定义
#define LIST_MAXSIZE 10//定义顺序表最大容量
#include "SeqList.h"

int main(void)
{
	SeqList myList;//定义一个顺序表变量
	int i=1, x, sum=0, n;
	InitList (myList);//初始化顺序表
	printf("请输入若干正整数，数字之间用空格分隔，输入-1结束输入：\n");
	scanf("%d", &x);// 输入第一个整数，作为插入的第一个元素
	while ( x!= -1 )
	{//循环输入插入元素
		if ( InsertList (myList,x, i )==0) {//判断插入位置是否合理
			printf("错误!\n");
			return 1;
		}
       i++;//插入位后移
       scanf("%d",&x);
	}

	n = LengthList (myList);//获取实际元素个数
	for (i=1; i<=n; i++)
	{
		x=GetList(myList, i);// 按位置获取顺序表中的每个元素
		sum = sum+ x;
	}
	printf("总和为：%d\n ", sum);

ClearList(myList);
 }