#include<stdio.h>

int main()
{
    int c, p, k;
    scanf("%d %d %d", &c, &k, &p);
    printf("%d", (3 * k + p * (2 * c + 1)) * c * (c + 1) / 6);
    return 0;
}