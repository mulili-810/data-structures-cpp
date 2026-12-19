#ifndef INC_7_2_TEST7_2_H
#define INC_7_2_TEST7_2_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>
using namespace std;

#include "test7-2stack.h"
#include "test7-2queue.h"

typedef char ElemType;//定义二叉树数据元素类型

typedef struct BTreeNode {//定义二叉树的链式存储结构
    ElemType data;//数据域
    struct BTreeNode *lchild;//左孩子指针
    struct BTreeNode *rchild;//右孩子指针
} BTreeNode;

void InitBTree(BTreeNode *&BT) {//初始化二叉树BT
    BT = NULL;
}

void CreateBTree(BTreeNode *&BT, char *a) {//根据字符串a所给出的广义表表示的二叉树建立二叉链表存储结构
    Stack s;
    InitStack(s);//初始化栈
    BT=NULL;
    BTreeNode *p=NULL;//指向当前处理的结点的指针
    BTreeNode *t=NULL;//指向新创建的结点的指针
    int k=0;//标记位，k=1时处理左孩子，k=2时处理右孩子
    int i=0;
    char ch=a[i];
    while(ch!='\0') {//循环遍历广义表
    switch(ch) {
    case '(':
        Push(s, p);//左括号入栈
        k=1;
        break;
    case ')'://右括号出现表示当前子树处理完毕
        Pop(s, p);//双亲结点出栈
        break;
    case ','://左孩子处理完毕，切换为处理右孩子
        k=2;
        break;
    default:    // 有效字符：创建新结点，赋值并挂载到对应位置
        t=new BTreeNode;//申请分配空间
        t->data=ch;//给新结点赋值
        t->lchild=t->rchild=NULL;//初始化孩子指针
        if(BT==NULL) {
             BT=t;//设为根节点
        } else {
        if(k==1) {
             p->lchild=t;//为左孩子
        } else {
             p->rchild=t;//为右孩子
        }
        }
        p=t;//更新当前处理结点为新创建的结点
        break;
    }
    ch = a[++i];
  }
}

int EmptyBTree(BTreeNode *BT) {//检查二叉树BT是否为空，空返回1，否则返回0
if(BT==NULL) {
return 1;
}
return 0;
}

int DepthBTree(BTreeNode *BT) {//求二叉树BT的深度并返回该值
    if(BT==NULL) return 0;//二叉树为空时直接返回0
    int ldep=DepthBTree(BT->lchild);//求左子树深度
    int rdep=DepthBTree(BT->rchild);//求右子树深度
    return (ldep > rdep ? ldep : rdep) + 1;//对左右子树进行比较，返回二者最大值+1
}

int FindBTree(BTreeNode *BT, ElemType x) {//查找二叉树BT中值为x的结点，若查找成功返回1，否则返回0
    if(BT==NULL) return 0;//二叉树为空时直接返回0
    if(BT->data==x) return 1;//找到目标结点返回1
    int lfind=FindBTree(BT->lchild,x);//递归查找左子树
    if(lfind) return 1;
    int rfind=FindBTree(BT->rchild, x);//递归查找右子树
    if(rfind) return 1;
    return 0;
}

void PreOrder(BTreeNode *BT) {//先序遍历二叉树BT
    if(BT!=NULL) {
        std::cout<<BT->data<<" ";//访问根节点
        PreOrder(BT->lchild);//递归遍历左子树
        PreOrder(BT->rchild);//递归遍历右子树
    }
}

void InOrder(BTreeNode *BT) {//中序遍历二叉树BT
    if(BT!=NULL) {
        InOrder(BT->lchild);//递归遍历左子树
        std::cout<<BT->data<<" ";//访问根节点
        InOrder(BT->rchild);//递归遍历右子树
    }
}

void PostOrder(BTreeNode *BT) {//后序遍历二叉树BT
    if(BT != NULL) {
        PostOrder(BT->lchild);//递归遍历左子树
        PostOrder(BT->rchild);//递归遍历右子树
        std::cout<<BT->data<<" ";//访问根节点
    }
}

void LevelOrder(BTreeNode *BT) {//按层次遍历二叉树BT
    if(BT==NULL) return ;//空树直接返回
    Queue Q;
    InitQueue(Q);//初始化队列
    EnQueue(Q, BT);//根节点入队
    while(!EmptyQueue(Q)) {
        BTreeNode *p;
        p=OutQueue(Q);//队头结点出队
        cout<<p->data<<" ";//访问当前结点
        if(p->lchild!=NULL) {//左孩子存在则入队
            EnQueue(Q, p->lchild);
        }
        if(p->rchild!=NULL) {//右孩子存在则入队
            EnQueue(Q, p->rchild);
        }
    }
}

void PrintBTree(BTreeNode *BT) {//输出二叉树BT
    if(BT != NULL) {
        cout<<BT->data;//输出根节点
        if(BT->lchild!=NULL || BT->rchild!=NULL) {
            std::cout<<"(";
            PrintBTree(BT->lchild);//递归输出左子树
            if(BT->rchild != NULL) {
                std::cout<<",";//有右孩子则输出逗号分隔
            }
            PrintBTree(BT->rchild);//递归输出右子树
            std::cout<<")";
        }
    }
}

void ClearBTree(BTreeNode *&BT) {//清除二叉树BT
    if(BT != NULL) {
        ClearBTree(BT->lchild);//递归清除左子树
        ClearBTree(BT->rchild);//递归清除右子树
        delete BT;//释放当前结点
        BT=NULL;//置空指针
    }
}

//新增：中序遍历非递归
void InOrderNonRecursive(BTreeNode *T) {
    Stack S;//初始化栈S
    InitStack(S);
    BTreeNode *p=T;//指针p指向根结点指针T
    while (p!=NULL || !EmptyStack(S)) {//循环条件：p非空或栈非空
        if (p!=NULL) {
            Push(S,p);
            p=p->lchild;
        } else {
            Pop(S, p);
            cout<<p->data<<" ";
            p=p->rchild;
        }
    }
}

void ChangeBTree(BTreeNode *BT) {//交换二叉树所有结点的左右子树
    if (BT==NULL) return;
    BTreeNode *temp=BT->lchild;
    BT->lchild=BT->rchild;//交换左右子树
    BT->rchild=temp;//修改右子树指针
    ChangeBTree(BT->lchild);//递归遍历左子树进行交换
    ChangeBTree(BT->rchild);//递归遍历右子树进行交换
}

int CountBTree(BTreeNode *BT) {//统计二叉树结点数
    if (BT==NULL) return 0;
    return 1+CountBTree(BT->lchild)+CountBTree(BT->rchild);
}

BTreeNode *CopyBTree(BTreeNode *BT) {//复制二叉树
    if (BT == NULL) return NULL;
    BTreeNode *newNode=new BTreeNode;
    newNode->data=BT->data;
    newNode->lchild=CopyBTree(BT->lchild);
    newNode->rchild=CopyBTree(BT->rchild);
    return newNode;
}
#endif //INC_7_2_TEST7_2_H
