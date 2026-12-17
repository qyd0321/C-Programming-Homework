#include <stdio.h>
int main()
{
    int n,k;
    int a[1000];
    scanf("%d %d",&n,&k);
    for(int i =0;i<n;i++)
        scanf("%d",a[i]);
    int pos=0;
    for(int i =0;i<n;i++)
    {
        if(a[i]<k)
        {
            int t=a[i];
            for(int j=i;j>pos;j--)
                a[j]=a[j-1];
            a[pos]=t;
            pos++;
        }
    }
    
}