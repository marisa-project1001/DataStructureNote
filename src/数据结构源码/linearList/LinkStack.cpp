//链栈
#include <cstdio>
#include <cstdlib>
using namespace std;

#define ElemType int

typedef struct LNode
{
    ElemType data;
    struct LNode *nex;
}LNode, *Stack;

void InitStack(Stack &S) {
    S = NULL;//无头结点
}

bool Push(Stack &S,ElemType e) {
    LNode *s = (LNode*)malloc(sizeof(LNode));
    s->data = e;

    s->nex = S;//无头结点
    S = s;
    return true;
}

bool Pop(Stack &S, ElemType &e) {
    if (S == NULL)
        return false;

    e = S->data;
    LNode *q = S;
    S = S->nex;
    free(q);
    return true;
}

bool GetTop(Stack &S, ElemType &e) {
    if (S == NULL)
        return false;
    e = S->data;
    return true;
}

int main() {
    Stack S;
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



