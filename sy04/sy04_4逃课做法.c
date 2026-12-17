#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&a[i]);
        for(int j =0;j<i;j++)
        {
            if(a[j]==a[i])
            {
                a[i]=-193;
                break;
            }
        }
    }
    for(int i = 0;i<n;i++)
    {
        if(a[i]!=-193)
            printf("%d ",a[i]);

    }
    return 0;
    
}