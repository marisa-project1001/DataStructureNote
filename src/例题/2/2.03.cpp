/*试编写算法将带头结点的单链表就地逆置，就地指的是空间复杂度为O(1)*/
// 思路：翻转链表题，不要去想改动结点的位置，而是去翻转结点间的箭头（指针），
// 为了不丢失结点，采用三指针解法
#include <cstdio>
#include <cstdlib>

typedef struct LNode
{
    int data;
    struct LNode *nex;
}LNode, *LinkList;

void work(LinkList &L) {
    if (L->nex == NULL || L->nex->nex == NULL)
        return;//长度小于2的链表无需翻转

    LNode *pre = L->nex->nex;
    LNode *mid = L->nex;
    LNode *rear = NULL;//先无视头结点

    while (pre != NULL) {
        mid->nex = rear;
        rear = mid;
        mid = pre;
        pre = pre->nex;
    }

    mid->nex = rear;
    L->nex = mid;//合并回头结点
}