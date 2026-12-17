#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int a[2500];
    for(int i =0;i<m*n;i++)
        scanf("%d",&a[i]);
    for(int i =0;i<m*n-1;i++)
    {
        for(int j =0;j<m*n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
    int k=0;
    for(int i =0;i<n;i++)
    {
        for(int j =0;j<m;j++)
        {
            if(j>0)
                printf(" ");
            printf("%d",a[k]);
            k++;
        }
        if(i<n-1)
            printf("\n");
    }
    return 0;
}