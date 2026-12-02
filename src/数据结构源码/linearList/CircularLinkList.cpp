//循环链表
#include <cstdio>
#include <cstdlib>
using namespace std;

#define ElemType int

typedef struct LNode
{
    ElemType data;
    struct LNode *nex;
}LNode, *LinkList;

bool InitList(LinkList &L)
{
    L = (LNode*)malloc(sizeof(LNode));
    L->nex = L;
    return true;
}

bool ListInsert(LinkList &L,int i,ElemType e)
{
    LNode *p = L;
    int j = 0;
    while(p->nex != L && j < i-1)//找到第i-1个节点
    {
        j++;
        p = p->nex;
    }

    if(j != i - 1)
        return false;//不合法检测

    LNode *s = (LNode*)malloc(sizeof(LNode));
    s->data = e;
    s->nex = p->nex;
    p->nex = s;
    return true;//撒花
}

bool ListDelete(LinkList &L,int i,ElemType &e)
{
    LNode *p = L;
    int j = 0;
    while(p->nex != L && j < i - 1)
    {
        p = p->nex;
        j++;
    }

    if(p->nex == L || j != i - 1)//检查i值合法
        return false;

    LNode *q = p->nex;//q指向要删除的节点
    p->nex = q->nex;
    e = q->data;
    free(q);
    return true;
}

void List_HeadInsert(LinkList &L)//头插法创建链表(与输出顺序相反)
{
    LNode *s; int x;

    scanf("%d",&x);

    while(x != 9999)//9999停止输入
    {
        s = (LNode*)malloc(sizeof(LNode));
        s->data = x;
        s->nex = L->nex;
        L->nex = s;
        scanf("%d",&x);
    }
}

void List_TailInsert(LinkList &L)
{
    int x;

    LNode *s,*r = L;//r为尾指针
    scanf("%d",&x);

    while(x != 9999)
    {
        s = (LNode*)malloc(sizeof(LNode));
        s->data = x;
        r->nex = s;
        r = s;
        scanf("%d",&x);
    }

    r->nex = L;
}