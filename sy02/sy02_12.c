#include <stdio.h>
double fenzi(int n,double x)
{
    if(n==0)
    {
        return 1;
    }
    else
    {
        return fenzi(n-1,x)*x;
    }
}
double fenmu(int n)
{
    if(n==0)
    {
        return 1;
    }
    else
    {
        return fenmu(n-1)*n;
    }
}
int main()
{
    double x;
    scanf("%lf",&x);
    double sum = 0.0;
    for(int i = 0;i<101;i++)
    {
        double fenzi2 = (double)fenzi(i,x);
        sum+= fenzi2/fenmu(i);
    }
    printf("%.2f",sum);
    return 0;
}