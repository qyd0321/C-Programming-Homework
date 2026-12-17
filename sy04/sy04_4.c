#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int k = 0;
    for(int i =0;i<n;i++)
    {
        int flag = 0;
        for(int j = 0;j<k;j++)
        {
            if(a[j]==a[i])
            {
                flag = 1;
                break;
            }
        }
        if(flag==0)
        {
            a[k]=a[i];
            k++;
        }
    }
    for(int i = 0;i<k;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",a[i]);  
    }
    return 0;
}