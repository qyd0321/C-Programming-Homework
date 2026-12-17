#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int a[100000];
    int cnt =0;
    if(n==0)
        printf("0");
    else
    {
        while(n!=0)
        {
            a[cnt]=n%m;
            cnt++;
            n/=m;
        }
        for(int i =cnt-1;i>=0;i--)
        {
            printf("%d",a[i]);
        }
    }
    return 0;
}