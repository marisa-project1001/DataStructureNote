//队列的顺序存储(循环队列)

#include <cstdio>
#include <cstdlib>
#define ElemType int

#define MaxSize 50//定义队列中元素的最大个数

typedef struct {
    ElemType data[MaxSize];
    int front,rear;
} SqQueue;

void InitQueue(SqQueue &Q) {
    Q.front = Q.rear = 0;
}

bool QueueEmpty(SqQueue &Q) {
    return Q.front == Q.rear;
}

bool EnQueue(SqQueue &Q, ElemType e) {
    if ((Q.rear+1) % MaxSize == Q.front)//牺牲一个单元以区分队满和队空
        return false;

    Q.data[Q.rear] = e;//先放后加
    Q.rear = (Q.rear + 1) % MaxSize;
    return true;
}

bool DeQueue(SqQueue &Q, ElemType &e) {
    if (Q.front == Q.rear)
        return false;

    e = Q.data[Q.front];//先取再加
    Q.front = (Q.front + 1) % MaxSize;
    return true;
}

int main() {
    SqQueue Q;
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


