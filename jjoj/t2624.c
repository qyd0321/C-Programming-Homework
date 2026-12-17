#include <stdio.h>
int main()
{
    int sum=0;
    int sum1=0;
    int n;
    int cnt=0;
    scanf("%d",&n);
    for(int i =0;i<n;i++)
    {
        int t;
        scanf("%d",&t);
        if(t==sum1)
        {
            sum+=t;
            cnt++;
        }
        sum1+=t;
    }
    if(cnt==0)
        printf("%d",sum1);
    else
        printf("%d",sum);
}