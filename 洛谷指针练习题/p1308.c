#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[50];
    int b[50];
    scanf("%d",&a[0]);
    b[0]=0;
    for(int i =1;i<n;i++)
    {
        scanf("%d",&a[i]);
        int sum=0;
        for(int j =0;j<i;j++)
        {
            if(a[j]%2==0)
            {
                int flag=1;
                for(int k =0;k<j;k++)
                {
                    if(a[j]==a[k])
                        flag=0;
                }
                if(flag==1)
                    sum++;
            }
        }
        b[i]=sum;
    }
    for(int i =0;i<n;i++)
        printf("%d ",a[i]);
    printf("\n");
    for(int i =0;i<n;i++)
        printf("%d ",b[i]);
    printf("\n");
    return 0;
}