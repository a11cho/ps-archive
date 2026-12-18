#include<stdio.h>

int main()
{
    int n;
    int x1, y1, r1;
    int x2, y2, r2;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d %d %d %d %d %d", &x1, &y1, &r1, &x2, &y2, &r2);
        
        if(r2 > r1)
        {
            int tmp = r1;
            r1 = r2;
            r2 = tmp;
        }
        
        if(x1 == x2 && y1 == y2)
        {
            if(r1 == r2)
            {
                printf("-1\n");
            }
            else
            {
                printf("0\n");
            }
        }
        else
        {
            int dsq = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
            int rsq = r1 * r1 + 2 * r1 * r2 + r2 * r2;
            int rmsq = r1 * r1 - 2 * r1 * r2 + r2 * r2;
            if(dsq == rsq)
            {
                printf("1\n");
            }
            else if (dsq < rsq && dsq > rmsq)
            {
                printf("2\n");
            }
            else if (dsq == rmsq)
            {
                printf("1\n");
            }
            else
            {
                printf("0\n");
            }
        }
    }
    return 0;
}