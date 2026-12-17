#include <stdio.h>
int main()
{
    int m;
    scanf("%d",&m);
    int a[10];
    for(int i =0;i<m;i++)
        scanf("%d",&a[i]);
    int n;
    scanf("%d",&n);
    int b[10];
    int c[10];
    int k=0;
    for(int i =0;i<n;i++)
        scanf("%d",&b[i]);
    for(int i =0;i<m;i++)
    {
        int flag=1;
        for(int j =0;j<n;j++)
        {
            if(a[i]==b[j])
            {
                flag=0;
                break;
            }
        }
        if(flag)
            printf("%d ",a[i]);
        else
        {
            c[k]=a[i];
            k++;
        }
    }
    int r[10];
    int l=0;
    for(int i =0;i<k;i++)
    {
        int flag=1;
        for(int j =0;j<n;j++)
        {
            if(c[j]==b[i])
            {
                r[l]=b[j];
                l++;
            }
        }
    }
    for(int i =0;i<l;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",r[i]);
    }
    printf("\n");
    return 0;
}