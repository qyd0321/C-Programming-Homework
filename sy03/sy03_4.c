#include <stdio.h>
#include <stdbool.h>
bool zs(long long n)
{
    long long a = n*n;
    int arr[10005];
    int cnt = 0;
    long long m = a;
    while(m>0)
    {
        arr[cnt]=m%10;
        m/=10;
        cnt++;
    }   
    long long t=0;
    long long z = 1;
    int cnt2 = 0;
    long long b = n;
    while(b>0)
    {
        
        b/=10;
        cnt2++;
    }  
    for(int i =0;i<cnt2;i++)
    {
        t+=arr[i]*z;
        z*=10;
    }
    if(t==n)
        return 1;
    else 
        return 0;
}
int main()
{
    long long n;
    scanf("%lld",&n);
    for(long long i=1;i<=n;i++)
    {
        if(zs(i))
            printf("%lld ",i);
    }
    return 0;
    
}