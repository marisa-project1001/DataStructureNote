//栈

#include <cstdio>
#define ElemType int

#define MaxSize 50 //定义栈中元素的最大个数
typedef struct {
    ElemType data[MaxSize];
    int top;//栈顶指针
} SqStack;

void InitStack(SqStack &S) {
    S.top = -1;
}

bool StackEmpty(SqStack &S) {
    return S.top == -1;
}

bool Push(SqStack &S, ElemType e) {
    if (S.top == MaxSize - 1) 
        return false;//栈满检查
    S.data[++S.top] = e;//先加再赋值，top始终指向栈顶元素
    return true;
}

bool Pop(SqStack &S, ElemType &e) {
    if (S.top == -1) 
        return false;//栈空检查

    e = S.data[S.top--];//先取值再减
    return true;
}


bool GetTop(SqStack &S, ElemType &e) {
    if (S.top == -1)
        return false;
    e = S.data[S.top];
    return true;
}

int main() {
    SqStack S;
    InitStack(S);
    Push(S,1);
    Push(S,2);
    Push(S,3);
    Push(S,4);
    Push(S,5);


    printf("%d\n",[&](int e){Pop(S,e);return e;}(0));
    printf("%d\n",[&](int e){GetTop(S,e);return e;}(0));
    printf("%d\n",[&](int e){Pop(S,e);return e;}(0));
    printf("%d\n",[&](int e){Pop(S,e);return e;}(0));
    printf("%d\n",[&](int e){Pop(S,e);return e;}(0));
    printf("%d\n",[&](int e){Pop(S,e);return e;}(0));


    return 0;
}