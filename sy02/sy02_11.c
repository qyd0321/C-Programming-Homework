#include <stdio.h>
double lerangde(double x,int n)
{
    if(n==0)
    {
        return 1;
    }
    else if(n==1)
    {
        return x;
    }
    else
    {
        return (2.0*n-1)/n*x*lerangde(x,n-1)-(n-1.0)/n*lerangde(x,n-2);
    }
}
int main()
{
    double x;
    int n;
    scanf("%lf %d", &x, &n);
    printf("%.2f",lerangde(x,n));
    return 0;
}