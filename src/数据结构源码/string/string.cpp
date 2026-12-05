//串(1-based)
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

