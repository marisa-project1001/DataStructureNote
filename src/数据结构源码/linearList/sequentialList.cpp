//顺序表
#include <iostream>
#define ElemType int
//定义(静态分配内存)
#define MaxSize 50//定义线性表最大长度
typedef struct{
    ElemType data[MaxSize];
    int length;//顺序表的当前长度
}SqList;

//初始化
void InitList(SqList &L)
{
    L.length = 0;//初始长度为0
}

bool Insert(SqList &L,int i,ElemType e)//1-based
{
    if(i < 1 || i > L.length+1)//检查下标是否合法
        return false;
    if(L.length >= MaxSize)//检查数组是否已满
        return false;

    for(int j = L.length;j >= i;--j)
        L.data[j] = L.data[j-1];//将i之后的元素向后移动

    L.data[i-1] = e;//注意下标转换
    L.length++;//表长加1
    return true;//撒花
}

bool Delete(SqList &L,int i,ElemType &e)
{
    if(i < 1 || i > L.length+1)//下标合法检查
        return false;
    e = L.data[i-1];
    for(int j = i;j < L.length;j++)
        L.data[j-1] = L.data[j];//i之后的元素前移
    L.length--;//表长减1
    return true;//撒花
}

int Locate(SqList &L,ElemType &e)//按值查找
{
    int i;

    for(i = 0;i < L.length;i++)
    {
        if(L.data[i] == e)
            return i+1;//查找到了返回其位序+1
    }

    return 0;//未查找到返回0
}

void print(SqList &L)
{
    for(int i = 1;i <= L.length;++i)
    {
        std::cout << L.data[i-1] << " ";
    }
    std::cout << std::endl;
}

void test()
{
    SqList L;
    InitList(L);
    for(int i = 1;i <= 10;++i)
    {
        Insert(L,i,i);
    }
    print(L);

    int x = 0;
    bool flag = Delete(L, 2, x);
    print(L);
    std::cout << x << std::endl;

    x = 100;
    Insert(L, 10, x);
    print(L);

    std::cout << Locate(L, x) << std::endl;
}

int main()
{
    test();

    return 0;
}
