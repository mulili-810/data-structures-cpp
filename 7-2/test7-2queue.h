#ifndef INC_7_2_TEST7_2QUEUE_H
#define INC_7_2_TEST7_2QUEUE_H

#include <iostream>
#define MAXSIZE 100//宏定义设置队的最大容量

typedef struct BTreeNode BTreeNode;
typedef BTreeNode* QueueElemType;

typedef struct {//顺序存储的循环队列存储结构体
    QueueElemType data[MAXSIZE];//存储队列元素
    int front;//队头指针
    int rear; //队尾指针
} Queue;

void InitQueue(Queue &Q) {//构造一个空队列 Q
    Q.front=0;
    Q.rear=0;
}

int EmptyQueue(Queue Q) {//判断队列Q是否为空，若空返回1，否则返回0
    if (Q.front==Q.rear) {
        return 1;
    } else {
        return 0;
    }
}

void EnQueue(Queue &Q, QueueElemType item) {//元素 item 进队列Q
    if ((Q.rear + 1)%MAXSIZE==Q.front) {//先判断队列是否已满
        std::cout << "队列已满，无法入队！"<<std::endl;
        exit(1);
    }
    Q.data[Q.rear]=item;//若队未满则将元素加入至队尾指针指向的位置
    Q.rear=(Q.rear + 1)%MAXSIZE; //队尾指针循环后移
}

QueueElemType OutQueue(Queue &Q) {//队头元素出队列Q，并返回其值
    if (EmptyQueue(Q)) {//先判断队列是否为空
        std::cout<<"队列为空，无法出队！"<<std::endl;
        exit(1);
    }
    QueueElemType a=Q.data[Q.front];//若队不为空则直接用队头指针取出队头元素
    Q.front=(Q.front + 1)%MAXSIZE;//因为还要出队列故而队头指针还需循环后移
    return a;
}

QueueElemType PeekQueue(Queue Q) {//返回队头元素值
    if (EmptyQueue(Q)) {//先判断队列是否为空
        std::cout<<"队列为空，无队头元素！"<<std::endl;
        exit(1);
    }
    return Q.data[Q.front];//若队不为空则直接用队头指针取出队头元素
}

void ClearQueue(Queue &Q) {//清空队列
    Q.front = 0;//回到初始化的空队列的状态
    Q.rear = 0;
}

#endif //INC_7_2_TEST7_2QUEUE_H
