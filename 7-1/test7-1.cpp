#include <iostream>
#include "test7-1.h"
#include <cstring>
using namespace std;

int IsReverse(char *s){//新增：题目要求的IsReverse函数（主函数前）
    Stack S;
    InitStack(S);//初始化空栈
    int len=strlen(s);//获取字符串有效长度
    int mid=len/2;//计算字符串中点位置
    for(int i=0; i<mid; i++)//通过循环遍历将字符串前半段的所有字符依次入栈
    {
        Push(S, s[i]);
    }
    int start;//确定后半段字符的起始索引
    if(len % 2 == 0){//偶数长度：后半段从mid开始
        start=mid;
    } else{//奇数长度：跳过中间字符，从mid+1开始
        start = mid + 1;
    }
    for(int i=start; i<len; i++){//后半段字符与栈顶出栈字符逐一比对
        if(Pop(S)!=s[i]){
            ClearStack(S);
            return 0;
        }
    }
    ClearStack(S);
    return 1;
}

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


    cout<<"7.测试中心对称字符串"<<endl;//新增：测试中心对称字符串的代码
    char str1[]="abdcb";
    char str2[]="abccba";
    char str3[]="abcdba";
    char str4[]="a";
    char str5[]="ab";
    cout<<"字符串 \""<<str1<<"\" 是否中心对称："<<(IsReverse(str1)?"是":"否")<<endl;
    cout<<"字符串 \""<<str2<<"\" 是否中心对称："<<(IsReverse(str2)?"是":"否")<<endl;
    cout<<"字符串 \""<<str3<<"\" 是否中心对称："<<(IsReverse(str3)?"是":"否")<<endl;
    cout<<"字符串 \""<<str4<<"\" 是否中心对称："<<(IsReverse(str4)?"是":"否")<<endl;
    cout<<"字符串 \""<<str5<<"\" 是否中心对称："<<(IsReverse(str5)?"是":"否")<<endl;

    return 0;
}