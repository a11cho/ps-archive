#include<stdio.h>

// int main()
// {
//     char a[11], b[11];
//     int n, t = 0;
//     scanf("%s", a);
//     scanf("%d", &n);
//     for(int i = 0; i < n; i++)
//     {
//         scanf("%s", b);
//         if((*(long long*)a & 0xffffffffff) == (*(long long*)b & 0xffffffffff)) t++;
//     }
//     printf("%d", t);
// }

int main()
{
    char a[11], b[11];
    int t = 0;
    scanf("%s%d", a);
    while(~scanf("%s", b))
    {
        if((*(long long*)a & 0xffffffffff) == (*(long long*)b & 0xffffffffff)) t++;
    }
    printf("%d", t);
}