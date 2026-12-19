#ifndef INC_1_SEQLIST_H
#define INC_1_SEQLIST_H


typedef struct List{//定义顺序表的结构体
	    ElemType *list;//指向动态内存分配的数组空间的指针
	    int size;//顺序表的实际元素个数
        int MaxSize;//顺序表的最大容量
}SeqList;

void InitList(SeqList &L)
{  //初始化线性表
        L.MaxSize=LIST_MAXSIZE;//给线性表赋值最大容量
        L.size=0;//初始线性表长度为0
        L.list=(ElemType *)malloc(L.MaxSize * sizeof(ElemType));
}

void ClearList(SeqList &L)
{   //清除线性表
        free(L.list);//释放动态申请的内存空间
        L.list=NULL;//指针置空
        L.size=0;//实际元素个数清零
        L.MaxSize=0;//最大容量清零
}

int LengthList(SeqList L)
{  //求线性表长度
        return L.size;//利用函数性质可直接返回
}

bool InsertList(SeqList &L, ElemType item, int pos)
{   //按给定条件pos向线性表插入一个元素
        if(pos<1 || pos>L.size+1 || L.size>=L.MaxSize)
        {//判断插入位置是否合理
        return false;
        }
        for(int j=L.size; j>=pos ; j--)
        {//循环遍历使元素后移
        L.list[j]=L.list[j-1];
        }
        L.list[pos-1]=item;//插入元素
        L.size++;//插入成功线性表元素个数+1
        return true;
}

ElemType GetList(SeqList L, int pos)
{  //在线性表L中求序号为pos的元素，该元素作为函数值返回
	    if(pos<1 || pos>L.size)
	    {//判断所求元素位置是否合理
	    printf("查找位置非法，程序退出！\n");
	    return -1;
	    }
	    return L.list[pos-1];
}
#endif //INC_1_SEQLIST_H
