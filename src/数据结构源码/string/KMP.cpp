#include <cstdio>
#define MAXLEN 255

typedef struct {
    char ch[MAXLEN];
    int length;
} SString;

//赋值操作
void StrAssign(SString &T, char *chars, int n){
    if (n >= MAXLEN) 
        return;

    for (int i = 1;i <= n;++i) {
        T.ch[i] = chars[i-1];
    }
    T.length = n;
}

//复制操作
void StrCopy(SString &T, SString S) {
    for (int i = 1;i <= S.length;++i) {
        T.ch[i] = S.ch[i];
    }
    T.length = S.length;
}

//判空操作
bool StrEmpty(SString T) {
    return T.length == 0;
}

//比较操作
int StrCompare(SString S,SString T) {
    for (int i = 1;i <= S.length && i <= T.length;++i) {
        if (S.ch[i] > T.ch[i])
            return 1;
        else if(S.ch[i] < T.ch[i])
            return -1;
    }

    if (S.length > T.length)
        return 1;
    else if (S.length < T.length)
        return -1;

    return 0;
}

//求串长
int StrLength(SString S) {
    return S.length;
}

//两串联结
bool Concat(SString &T, SString S1, SString S2) {
    if (S1.length + S2.length >= MAXLEN)
        return false;

    int i = 1;
    int n = S1.length,m = S2.length;
    while (i <= n) {
        T.ch[i] = S1.ch[i];
        i++;
    }

    while (i <= n + m) {
        T.ch[i] = S2.ch[i-n];
        i++;
    }

    T.length = S1.length + S2.length;

    return true;
}

//清空
void ClearStr(SString &T) {
    T.length = 0;
}

void get_next(SString T, int next[]) {
    int i = 1,j = 0;
    next[1] = 0;

    while(i<T.length) {
        if (j == 0 || T.ch[i] == T.ch[j]) {
            ++i;++j;
            next[i]=j;//若p1==p2,next[j+1] = next[j] + 1;
        }
        else
            j=next[j];//否则令j=next[j],循环继续
    }
}

void get_nextval(SString T, int nextval[]) {
    int i = 1,j = 0;
    nextval[1] = 0;

    while(i<T.length) {
        if (j == 0 || T.ch[i] == T.ch[j]) {
            ++i;++j;
            if (T.ch[i] != T.ch[j])
                nextval[i]=j;//若p1==p2,next[j+1] = next[j] + 1;
            else
                nextval[i] = nextval[j];
        }
        else
            j=nextval[j];//否则令j=next[j],循环继续
    }    
}

int KMP(SString S,SString T,int next[]) {
    int i = 1,j = 1;
    while(i <= S.length && j <= T.length) {
        if (j == 0 || S.ch[i] == T.ch[j]) {
            ++i;++j;
        }
        else
            j = next[j];
    }

    if (j > T.length)
        return i-T.length;
    else
        return 0;
}

int main() {
    SString S,T;
    char a[] = "Hello World";
    char b[] = "World";
    StrAssign(S, a, 11);
    StrAssign(T, b, 5);

    int next[255];
    get_nextval(T,next);
    printf("%d\n", KMP(S,T,next));

    return 0;
}