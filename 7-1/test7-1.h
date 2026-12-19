#ifndef INC_7_1_TEST7_1_H
#define INC_7_1_TEST7_1_H

#define ElemType int//宏定义栈的元素类型
#define INIT_SIZE 10//宏定义设置栈的容量

struct  Stack {
    ElemType  *stack ;		// 存栈元素
    int  top;         		   // 栈顶指示器
    int MaxSize;            // 栈的最大长度
  };

void InitStack (Stack &S){   //构造一个空栈 S
S.stack=new ElemType[INIT_SIZE]; // 动态分配初始内存空间
S.top=-1;                        // 空栈的栈顶指示器为-1
S.MaxSize=INIT_SIZE;             // 初始化栈使其容量为设定的栈的容量
}

int EmptyStack (Stack S){  //若栈S为空栈返回1，否则返回0
if(S.top==-1){
return 1;
}
return 0;
}

void Push(Stack &S, ElemType item){   //元素 item进栈
if (S.top==S.MaxSize-1) {//判断栈的内存空间大小，选择是否需要申请更多的内存空间
ElemType *newStack=new ElemType[S.MaxSize * 2]; // 申请新的更大空间
for (int i=0; i<=S.top; i++) {//通过遍历把原栈的所有元素复制到新空间
newStack[i] = S.stack[i];
}
delete[] S.stack;// 释放原栈的内存，避免内存泄漏
S.stack=newStack;// 栈指针指向新空间
S.MaxSize *= 2;// 更新栈的最大容量
}
S.stack[++S.top] = item;// 栈顶上移，存入新元素
}

ElemType Pop(Stack &S){   //栈S的栈顶元素出栈并返回
if (EmptyStack(S)) {
exit(1);
}
return S.stack[S.top--]; // 返回栈顶元素，栈顶下移
}

ElemType Peek(Stack S){  //取栈S的当前栈顶元素并返回
if (EmptyStack(S)) {
exit(1);
}
return S.stack[S.top]; // 直接返回栈顶元素，栈顶不变
}

void ClearStack (Stack &S){   //清除栈s，使成为空栈
delete[] S.stack;  // 释放动态数组的内存空间
S.stack=NULL; // 指针置空，避免野指针
S.top=-1;//使栈指针回到空栈时
S.MaxSize = 0;//使栈容量大小回到初始状态
}

#endif //INC_7_1_TEST7_1_H
