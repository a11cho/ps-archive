#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    double t, f = 0.;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%lf", &t);
        f += t*t*t;
    }
    printf("%.7f", cbrt(f));
}