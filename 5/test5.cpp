#include <iostream>
#include "test5.h"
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

        int depth = DepthBTree(BT);//二叉树深度
        std::cout<<"当前二叉树的深度为："<<depth<<std::endl;

        ElemType findVal1='E';
        int findRes1=FindBTree(BT, findVal1);//查找指定结点
        std::cout<<"查找结点"<<findVal1<<"："<<(findRes1==1?"查找成功":"查找失败")<<std::endl;
        ElemType findVal2='Z';
        int findRes2 = FindBTree(BT, findVal2);
        std::cout<<"查找结点"<<findVal2<<"："<<(findRes2==1?"查找成功":"查找失败")<<std::endl;


        cout<<"先序遍历结果：";
        PreOrder(BT);//先序遍历
        std::cout<<std::endl;

        cout<<"中序遍历结果：";//中序遍历
        InOrder(BT);
        std::cout<<std::endl;

        std::cout<<"后序遍历结果：";//后序遍历
        PostOrder(BT);
        std::cout<<std::endl;

        std::cout<<"层次遍历结果：";//层次遍历
        LevelOrder(BT);
        std::cout<<std::endl;

        std::cout<<"二叉树的广义表输出：";//输出二叉树
        PrintBTree(BT);
        std::cout<<std::endl;

        ClearBTree(BT);//清除二叉树
        std::cout<<"二叉树清除完成"<<std::endl;
        isEmpty = EmptyBTree(BT);
        std::cout<<"清除后二叉树是否为空："<<(isEmpty==1?"是空树":"非空树")<<std::endl;

    return 0;
}