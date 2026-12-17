#include <stdio.h>
double danshu(int n)
{
    if(n==1)
    {
        return 2.0;
    }
    else
    {
        return danshu(n-1)*2*n/(2*n-1);
    }
}
double shuangshu(int n)
{
    if(n==1)
    {
        return 2.0/3.0;
    }
    else
    {
        return shuangshu(n-1)*2*n/(2*n+1);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%.10f",2*danshu(n)*shuangshu(n));
    return 0;
}