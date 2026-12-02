//单链表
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
    L->nex = NULL;
    return true;
}

int Length(LinkList L){
    int len = 0;
    LNode *p =L;
    while(p->nex != NULL)
    {
        p = p->nex;
        len++;
    }
    return len;
}

LNode *GetElem(LinkList L,int i)
{
    LNode *p = L;
    int j = 0;
    while(p != NULL && j < i)
    {
        p = p->nex;
        j++;
    }
    return p;//返回元素或者NULL
}

LNode *LocateElem(LinkList L,ElemType e)
{
    LNode *p = L;
    while(p != NULL && p->data != e)
        p = p->nex;
    return p;
}

bool ListInsert(LinkList &L,int i,ElemType e)
{
    LNode *p = L;
    int j = 0;
    while(p != NULL && j < i-1)//找到第i-1个节点
    {
        j++;
        p = p->nex;
    }

    if(p == NULL)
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
    while(p->nex != NULL && j < i-1)
    {
        p = p->nex;
        j++;
    }

    if(p->nex == NULL || j > i - 1)//检查i值合法
        return false;

    LNode *q = p->nex;//q指向要删除的节点
    p->nex = q->nex;
    e = q->data;
    free(q);
    return true;
}

LinkList List_HeadInsert(LinkList &L)//头插法创建单链表(与输出顺序相反)
{
    LNode *s; int x;

    L = (LNode*)malloc(sizeof(LNode));
    L->nex = NULL;

    scanf("%d",&x);

    while(x != 9999)//9999停止输入
    {
        s = (LNode*)malloc(sizeof(LNode));
        s->data = x;
        s->nex = L->nex;
        L->nex = s;
        scanf("%d",&x);
    }

    return L;
}

LinkList List_TailInsert(LinkList &L)
{
    int x;
    L = (LNode*)malloc(sizeof(LNode));
    L->nex = NULL;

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

    r->nex = NULL;//尾结点指针置空
    return L;
}

void print(LinkList L)
{
    LNode *p = L;
    while(p->nex)
    {
        printf("%d ",p->nex->data);
        p = p->nex;
    }

    printf("\n");
}

int main()
{
    // LinkList L1;
    // List_HeadInsert(L1);
    // print(L1);

    LinkList L2;
    List_TailInsert(L2);
    print(L2);

    ListInsert(L2, 2, 100);

    print(L2);

    int x;
    ListDelete(L2,7,x);
    print(L2);
    printf("%d",x);


    return 0;
}
