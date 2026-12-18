#include<stdio.h>

int main()
{
    int p[10] = {
        0x09c40,
        0, 0,
        0x1e848,
        0,
        0x01770,
        0,
        0x005dc,
        0x03c8c,
        0x124f8
    };
    int n, t = 0;
    char s[10];
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%s", s);
        t += p[(*(char*)s - 66)/2];
    }
    printf("%d", t);
    return 0;
}