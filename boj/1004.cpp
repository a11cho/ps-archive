#include<stdio.h>

typedef long long llong;

int isInside(int x, int y, int cx, int cy, int r)
{
    int dsq = (x - cx) * (x - cx) + (y - cy) * (y - cy);
    int rsq = r * r;
    if(dsq < rsq) return 1;
    return 0;
}

llong checkMask(llong mask, int n)
{
    return mask | ((llong) 1 << n);
}

int countOne(llong mask)
{
    int c = 0;
    for(int i = 0; i < 64; i++)
    {
        if(mask & ((llong) 1 << i)) c++;
    }
    return c;
}

int main()
{
    int t;
    int sx, sy;     //start point
    int ex, ey;     //end   point
    llong sm, em;
    int n;
    int cx, cy, r;

    scanf("%d", &t);

    for(int i = 0; i < t; i++)
    {
        sm = em = 0;
        scanf("%d %d %d %d", &sx, &sy, &ex, &ey);
        scanf("%d", &n);
        for(int j = 0; j < n; j++)
        {
            scanf("%d %d %d", &cx, &cy, &r);
            if(isInside(sx, sy, cx, cy, r))
            {
                sm = checkMask(sm, j);
            }
            if(isInside(ex, ey, cx, cy, r))
            {
                em = checkMask(em, j);
            }
        }
        printf("%d\n", countOne(sm ^ em));
    }

    return 0;
}