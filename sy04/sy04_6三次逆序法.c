#include <stdio.h>
int main()
{
    int n,j;
    scanf("%d %d",&n,&j);
    j%=n;
    int a[105];
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i = 0;i<n/2;i++)
    {
        int t=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=t;
    }
    for(int i =0;i<j/2;i++)
    {
        int t=a[i];
        a[i]=a[j-1-i];
        a[j-1-i]=t;
    }
    for(int i = 0;i<(n-j)/2;i++)
    {
        int t = a[j+i];
        a[j+i]=a[n+j-1-j-i];
        a[n+j-1-j-i]=t;
    }
    for(int i =0;i<n;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",a[i]);
    }
    return 0;
}