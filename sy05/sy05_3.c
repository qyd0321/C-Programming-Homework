#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int a[50][50];
    int b[3000];
    int k=0;
    for(int i =0;i<n;i++)
    {
        for(int j =0;j<m;j++)
        {
            scanf("%d",&b[k]);
            k++;
        }
    }
    for(int i =0;i<k-1;i++)
    {
        for(int j =0;j<k-1-i;j++)
        {
            if(b[j]>b[j+1])
            {
                int t =b[j];
                b[j]=b[j+1];
                b[j+1]=t;
            }
        }
    }
    int z=0;
    for(int i =0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(j>0)
                printf(" ");
            printf("%d",b[z]);
            z++;
        }
        if(i<n-1)
            printf("\n");
    }
    return 0;
}