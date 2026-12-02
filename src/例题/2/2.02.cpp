/*试编写在带头结点的单链表L中删除一个最小值结点的高效算法*/
#include <cstdio>
#include <cstdlib>

typedef struct LNode
{
    int data;
    struct LNode *nex;
}LNode, *LinkList;

void work(LinkList &L) {
    int min_one = INT_MAX;
    LNode *p = L;
    LNode *dp = NULL;//标记要删除的结点的前驱

    if (L == NULL || L->nex == NULL)//空表检查
        return;

    while (p->nex != NULL) {
        if (min_one > p->nex->data) {
            dp = p;
            min_one = p->nex->data;
        }
        p = p->nex;
    }

    LNode *q = dp->nex;
    dp->nex = q->nex;
    free(q);
}