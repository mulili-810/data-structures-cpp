#include <iostream>
#include "test7-2.h"
using namespace std;

int main() {
        BTreeNode *BT;
        InitBTree(BT);//初始化二叉树
        std::cout<<"二叉树初始化完成"<<std::endl;

        int isEmpty = EmptyBTree(BT);//判断二叉树是否为空
        std::cout<<"初始化后二叉树是否为空："<<(isEmpty==1?"是空树":"非空树")<<std::endl;

        char treeStr[] = "A(B(D,E),C(,F))";
        CreateBTree(BT, treeStr);//根据广义表创建二叉树
        std::cout<<"根据广义表"<<treeStr<<"创建二叉树完成"<<std::endl;
        isEmpty=EmptyBTree(BT);
        std::cout<<"创建后二叉树是否为空："<<(isEmpty==1?"是空树":"非空树")<<std::endl;
//测试中序非递归遍历
    cout<<"中序遍历（递归）结果：";
    InOrder(BT);
    cout<<endl;
    cout<<"中序遍历（非递归）结果：";
    InOrderNonRecursive(BT);
    cout<<endl;

    int nodeCount=CountBTree(BT);//统计结点数
    cout<<"二叉树结点总数："<<nodeCount<<endl;

    cout<<"交换左右子树前，广义表输出：";//交换左右子树
    PrintBTree(BT);
    cout<<endl;
    ChangeBTree(BT);
    cout<<"交换左右子树后，广义表输出：";
    PrintBTree(BT);
    cout<<endl;

    ClearBTree(BT); //复制二叉树
    CreateBTree(BT, treeStr);
    BTreeNode *copyBT=CopyBTree(BT);
    cout<<"复制后的二叉树，层次遍历结果：";
    LevelOrder(copyBT);
    cout<<endl;

    ClearBTree(BT);//释放内存
    ClearBTree(copyBT);//释放内存
    return 0;
}