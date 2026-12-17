#include <stdio.h>
#include <math.h>
long long jiecheng(int x)
{
    long long s=1;
    if(x!=0)
    {
        while(x>1)
        {
            s*=x;
            x--;

        }
    }
    else 
        s=1;
    return s;
}
int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    long long f;
    if(m<n&&m>0&&n>0)
        f=0;
    else if(m==n&&m>0&&n>0)
        f=1;
    else if(m>n&&m>0&&n>0)
        {
            f = jiecheng(m)/((jiecheng(m-n))*jiecheng(n));
        }
    else
        f = -1;
    printf("%lld",f);
    return 0;
}