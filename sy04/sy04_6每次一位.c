#include <stdio.h>
int main()
{
    int n,j;
    scanf("%d %d",&n,&j);
    int a[105];
    for(int i =0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int k =0;
    while(k<j)
    {
        int t = a[n-1];
        for(int i =n-1;i>0;i--)
        {
            a[i]=a[i-1];
        }
        a[0]=t;
        k++;
    }
    for(int i =0;i<n;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",a[i]);
    }
    return 0;
}