/*在带头结点的单链表L中，删除所有值为x的结点，并释放其空间，
 *假设值为x的结点不唯一
*/
#include <cstdio>
#include <cstdlib>

typedef struct LNode
{
    int data;
    struct LNode *nex;
}LNode, *LinkList;

void work(LinkList &L, int x) {
    LNode *p = L;
    while (p->nex != NULL) { //停在目标结点前面
        if (p->nex->data == x) {
            LNode *q = p->nex;
            p->nex = q->nex;
            free(q);
        } else {
            p = p->nex;//直到p->nex值不为x再移动
        }
    }
}

