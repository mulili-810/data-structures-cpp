#include <iostream>
#include "test3.h"
using namespace std;

int main() {
    Stack S;
    cout<<"1. 初始化空栈"<<endl;
    InitStack(S);

    cout<<"2. 判断栈是否为空"<<endl;
    if (EmptyStack(S)) {
        cout<<"栈为空栈"<<endl;
    } else {
        cout<<"栈非空"<<endl;
    }

    cout<<"3. 入栈操作：依次入栈 10,20,30,40"<<endl;
    Push(S, 10);
    Push(S, 20);
    Push(S, 30);
    Push(S, 40);
    cout<< "当前栈顶元素："<<Peek(S)<<endl;

    cout<<"4. 出栈操作"<<endl;
    cout<<"出栈元素："<<Pop(S)<< endl;
    cout<<"出栈后栈顶元素："<<Peek(S)<<endl;

    cout<<"5. 再次判断栈是否为空"<<endl;
    if (EmptyStack(S)){
        cout<<"栈为空栈"<< endl;
    } else{
        cout<<"栈非空"<<endl;
    }

    cout<<"6. 清空栈"<<endl;
    ClearStack(S);
    if (EmptyStack(S)){
        cout<<"栈清空成功，当前栈为空栈"<<endl;
    }

    return 0;
}