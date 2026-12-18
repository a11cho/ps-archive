#include<stdio.h>

int len(char *c)
{
    int l = 0;
    while(*c != '\0'){
        c++;
        l++;
    }
    return l;
}

int main()
{
    char a[8];
    scanf("%d");
    while(~scanf("%s", a))
    {
        int l = len(a), x, y, d = 1;
        x = y = 0;
        for(int i = 0; i < l; i++)
        {
            x += (a[i] - '0') * d;
            y += (a[l - i - 1] - '0') * d;
            d *= 10;
        }
        int z = x + y;
        l = 0;
        while(z)
        {
            a[l] = z % 10;
            z /= 10;
            l++;
        }
        int f = 0;
        for(int i = 0; i < l/2; i++)
        {
            if(a[i] != a[l-i-1])
            {
                f++;
                break;
            }
        }
        if(f) printf("NO\n");
        else printf("YES\n");
    }
}