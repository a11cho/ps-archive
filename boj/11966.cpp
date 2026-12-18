#include<stdio.h>

int main()
{
    int n, c = 0;
    scanf("%d", &n);
    for(int i = 0; i < 31; i++)
    {
        c += !!(n & (1<<i));
    }
    printf("%d", !!(c == 1));
    return 0;
}