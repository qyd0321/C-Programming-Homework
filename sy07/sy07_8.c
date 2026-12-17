#include <stdio.h>
#include <math.h>
int cut(int n,int k)
{
    if(n<=k)
        return 1;
    int a=(int)round(2.0*n/5);
    int b=n-a;
    return cut(a,k)+cut(b,k);
}
int main()
{
    int n,k;
    scanf("%d %d",&n,&k);
    printf("%d",cut(n,k));
    return 0;
}