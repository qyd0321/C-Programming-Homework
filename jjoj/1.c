#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int a[105][105];
    int s=0;
    int x=n-1;
    int z=0;
    int y=m-1;
    int b=0;
    while(s<x&&z<y)
    {
        if(s<=x)
        {
            for(int i =z;i<=y;i++)
            {
                a[s][i]=b;
            }
            s++;
        }
        if(z<=y)
        {
            for(int i =s;i<=x;i++)
            {
                a[i][y]=b;
            }
            y--;
        }
        if(s<=x)
        {
            for(int i =y;i>=z;i--)
            {
                a[x][i]=b;
            }
            x--;
        }
        if(z<=y)
        {
            for(int i =x;i>=s;i--)
            {
                a[i][z]=b;
            }
            z++;
        }
        b++;
    }
    for(int i =0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}