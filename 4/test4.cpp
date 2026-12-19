#include <iostream>
#include <cstdlib>  // 用于exit(1)异常退出
#include "test4.h"
using namespace std;

int main() {
    Queue Q;
    ElemType e;

    cout<<"初始化队列"<<endl;
    InitQueue(Q);

    if (EmptyQueue(Q)) {
        cout<<"队列当前状态：空队列"<<endl;
    } else {
        cout<<"队列当前状态：非空队列"<<endl;
        }

    cout<<"入队元素 10,20,30,40,50"<<endl;
    EnQueue(Q, 10);
    EnQueue(Q, 20);
    EnQueue(Q, 30);
    EnQueue(Q, 40);
    EnQueue(Q, 50);

    e=PeekQueue(Q);
    cout<<"当前队头元素为："<<e<<endl;
    cout<<"依次出队元素"<<endl;
    while (!EmptyQueue(Q)) {
    e=OutQueue(Q);
    cout<<"出队元素："<<e<<endl;
    }

    cout<<"入队元素 60、70 后清空队列"<<endl;
    EnQueue(Q, 60);
    EnQueue(Q, 70);
    cout<<"清空队列前队头元素："<<PeekQueue(Q)<<endl;
    ClearQueue(Q);
    cout<<"清空队列后，队列状态"<<(EmptyQueue(Q)? "空队列" : "非空队列")<<endl;

    return 0;
}