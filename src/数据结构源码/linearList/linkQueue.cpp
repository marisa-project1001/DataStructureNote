//链式队列
#include <cstdio>
#include <cstdlib>

#define ElemType int

typedef struct LNode {
    ElemType data;
    struct LNode *nex;
} LNode;

typedef struct {
    LNode *front, *rear;
} LinkQueue;//队列的队头指针和队尾指针打包

void InitQueue(LinkQueue &Q) {
    Q.front = Q.rear = (LNode*)malloc(sizeof(LNode));
    Q.front->nex = NULL;
}

bool QueueEmpty(LinkQueue &Q) {
    return Q.front == Q.rear;
}

void EnQueue(LinkQueue &Q, ElemType e) {
    LNode *s = (LNode*)malloc(sizeof(LNode));
    s->data = e;
    s->nex = NULL;
    Q.rear->nex = s;
    Q.rear = s;
}

bool DeQueue(LinkQueue &Q, ElemType &e) {
    if (Q.front == Q.rear)
        return false;
    LNode *q = Q.front->nex;
    
    e = q->data;
    Q.front->nex = q->nex;
    if (Q.rear == q)
        Q.rear = Q.front;//考虑队中只有一个结点的情况
    free(q);
    return true;
}

int main() {
    LinkQueue Q;
    InitQueue(Q);

    EnQueue(Q,1);
    EnQueue(Q,2);
    EnQueue(Q,3);
    EnQueue(Q,4);
    EnQueue(Q,5);

    for (int i = 0;i < 5;++i) {
        printf("%d\n",[&](int e){DeQueue(Q,e);return e;}(0));
    }

    return 0;
}


