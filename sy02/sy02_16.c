#include <stdio.h>
int main()
{
    int x,n;
    scanf("%d %d",&x,&n);
    double a=x*1.0 ;
    double b = a;
    double sum =0.0;
    for(int i = 0;i<n;i++)
    {
        a=a/2;
        if(a<=1e-5)
            break;
    }
    while(b>1e-5)
    {
        sum+=b;
        b/=2;
        if(b<=1e-5)
            break;
        sum+=b;
    }

    printf("%lf %lf",a,sum);
    return 0;
}