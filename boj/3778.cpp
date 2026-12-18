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

int abs(int a)
{
    if(a<0) return -a;
    return a;
}

int main()
{
    int t;
    char a[26], b[26], c[50];

    scanf("%d", &t);
    while (getchar() != '\n');
    for(int i = 0; i < t; i++)
    {
        int s = 0;
        for(int j = 0; j < 26; j++)
        {
            a[j] = b[j] = 0;
        }
        fgets(c, sizeof(c), stdin);
        int l = len(c);
        for(int j = 0; j < l; j++)
        {
            a[c[j] - 'a']++;
        }
        fgets(c, sizeof(c), stdin);
        l = len(c);
        for(int j = 0; j < l; j++)
        {
            b[c[j] - 'a']++;
        }
        for(int j = 0; j < 26; j++)
        {
            s += abs((int)a[j] - b[j]);
        }
        printf("Case #%d: %d\n",i + 1, s);
    }
}