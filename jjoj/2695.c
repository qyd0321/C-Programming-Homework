#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int cnt=0;
    for(int i =0;i<n;i++)
    {
        int t;
        scanf("%d",&t);
        if(t%2==1)
            cnt++;
    }
    if(cnt==0)
        printf("null");
    else
        printf("%d",cnt);
    return 0;
}