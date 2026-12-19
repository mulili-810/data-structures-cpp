#ifndef INC_2_LINKLIST_H
#define INC_2_LINKLIST_H
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef int ElemType;

struct  LNode  {              // 定义单链表节点类型
    ElemType  data; 			// 存放结点中的数据信息
    LNode  *next;		        // 指示下一个结点地址的指针
};

void InitList(LNode *&H)
 { //构造一个空的线性链表H，即为链表设置一个头结点，
//头结点的data数据域不赋任何值，头结点的指针域next则为空
           H=(LNode *)malloc(sizeof(LNode));		 // 产生头结点H
           if (!H) exit(0); 			// 存储分配失败，退出系统
           H->next=NULL; 		// 指针域为空
       }

void ClearList(LNode *&H)
{    //清除单链表
LNode *p=H->next,*q;//p指向第一个有效结点，q做临时结点
while(p!=NULL){
q=p;//保存当前结点地址
p=p->next;
free(q);
}
H->next=NULL;//头结点的指针域置空
}

int LengthList (LNode *H) {  //求单链表长度
int len=0;//初始单链表长度
LNode *p=H->next;//因头结点无意义故跳过指向第一个有效结点
while(p!=NULL){
len++;
p=p->next;//移动指针
}
return len;
}

bool EmptyList (LNode *H){      //判断单链表是否为空表
return H->next==NULL;//看头结点的下一个结点是否为空，若为空则为空表
}

ElemType GetList (LNode *H, int pos){   //取单链表第 pos 位置上的元素
if(pos<1 || pos>LengthList(H)){//判断所取位置是否合理
printf("取值失败：位置%d是非法位置！\n",pos);
exit(1);
}
int i=1;
LNode *p=H->next;//因头结点无意义故跳过指向第一个有效结点
while(i<pos && p!=NULL){//进行遍历取值
p=p->next;
i++;
}
return p->data;//输出所求结点的数据域
}

void TraverseList(LNode *H) {   //遍历单链表
if (EmptyList(H)){//判断特殊情况--链表为空
printf("链表为空！\n");
}
LNode *p=H->next;
printf("链表元素:");
while(p!=NULL){
printf("%d",p->data);//输出每个结点的数据域
p=p->next;
}
printf("\n");
}

bool InsertList ( LNode *&H, ElemType item, int pos){   //向单链表插入一个元素
int len=LengthList(H);
if(pos<1 || pos>len+1){//判断插入位置是否合理
printf("插入失败：位置%d是非法位置！\n",pos);
return false;
}
LNode *p=H;
int i = 0;
while (i<pos-1 && p!=NULL) {//通过遍历移动指针
p=p->next;
i++;
}
LNode *newNode=(LNode *)malloc(sizeof(LNode));//创建新结点
if (!newNode) {
printf("插入失败：内存分配失败！\n");
exit(0);
}
newNode->data=item;
newNode->next=p->next;// 先连后断，防止链表断裂
p->next=newNode;
return true;
}

bool DeleteList ( LNode *&H, ElemType &item, int pos){   //从单链表中删除一个元素
if (pos<1 || pos>LengthList(H)) {//判断删除元素v位置是否合理
printf("删除失败：位置%d是非法位置！\n", pos);
return false;
}
LNode *p=H, *q;//用p指向它，q做临时结点
int i = 0;
while (i < pos - 1 && p != NULL) {
p = p->next;
i++;
}
q = p->next;        // q指向待删除的结点
item = q->data;     // 保存被删除的元素值
p->next = q->next;  // 前驱结点跳过待删结点，完成删除
free(q);            // 释放待删结点的内存，防止内存泄漏
return true;
}

#endif //INC_2_LINKLIST_H
