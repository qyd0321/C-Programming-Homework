#include <stdio.h>
int n,m;
int a[50][50];
int sum(int i,int j)
{
    if(i==n)
        return 0;
    if(j==m)
        return sum(i+1,0);
    return a[i][j]+sum(i,j+1);
}
int main()
{
    
    scanf("%d %d",&n,&m);

    for(int i =0;i<n;i++)
        for(int j =0;j<m;j++)
            scanf("%d",&a[i][j]);
    printf("%d",sum(0,0));
    return 0;
}