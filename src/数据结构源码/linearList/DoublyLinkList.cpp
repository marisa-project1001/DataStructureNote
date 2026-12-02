//双链表
#include <cstdio>
#include <cstdlib>

#define ElemType int

typedef struct DNode {
    ElemType data;
    struct DNode *prior, *nex;
} DNode, *DLinkList;

bool ListInit(DLinkList &L) {
    L = (DNode*)malloc(sizeof(DNode));
    L->prior = L->nex = NULL;
    return true;
}

bool ListInsert(DLinkList &L, int idx, ElemType e) {
    int j = 0;
    DNode *p = L;
    while (p != NULL && j < idx - 1) {
        j++;
        p = p->nex;
    }

    if (!p || idx < 1)
        return false;//越界检测

    DNode *s = (DNode*)malloc(sizeof(DNode));
    s->data = e;
    s->prior = p;
    s->nex = p->nex;
    p->nex = s;
    s->nex->prior = s;

    return true;//撒花
}

bool ListDelete(DLinkList &L, int idx, ElemType &e) {
    int j = 0;
    DNode *p = L;
    while (p != NULL && j < idx - 1) {
        j++;
        p = p->nex;
    }

    if (!p || !p->nex || idx < 1) 
        return false;

    e = p->nex->data;

    DNode *q = p->nex;
    p->nex = q->nex;
    if (q->nex) {
        q->nex->prior = p;
    }
    free(q);
    return true;
}





