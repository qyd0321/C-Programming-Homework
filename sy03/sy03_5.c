#include <stdio.h>
#include <math.h>
#include <stdbool.h>
bool isprime(int n)
{
    
    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
            return 0;
    }
    return 1;

}
int main()
{
    int n;
    scanf("%d",&n);
    if(isprime(n))
        printf("Y");
    else
        printf("N");
    return 0;
}