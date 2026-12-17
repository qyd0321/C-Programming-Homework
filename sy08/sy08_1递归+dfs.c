#include <stdio.h>
int n;
int a[20];
void dfs(int rest ,int max,int k)
{
    if(rest==0)
    {
        printf("%d=",n);
        for(int i =0;i<k;i++)
        {
            if(k>0)
                printf("+");
            printf("%d",a[i]);
        }
        printf("\n");
        return ;
    }
    for(int i =max;i>=1;i--)
    {
        if(i<=rest)
        {
            a[k]=i;
            dfs(rest-i,i,k+1);
        }
    }
}
int main()
{
    scanf("%d",&n);
    dfs(n,n-1,0);
    return 0;

}