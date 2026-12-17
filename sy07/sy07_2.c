#include <stdio.h>
double hm(int n,double x)
{
    if(n==0)
        return 1;
    else if(n==1)
        return 2*x;
    else
        return 2*x*hm(n-1,x)-2*(n-1)*hm(n-2,x);
}
int main()
{
    int n;
    double x;
    scanf("%d %lf",&n,&x);
    printf("%.2f",hm(n,x));
    return 0;
}