#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    for(int i =0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int k =0;
    int cnt = 0;
    for(int i =0;i<n;i++)
    {
        if(a[i]==0)
        {
            cnt++;
        }
        else
        {
            a[k]=a[i];
            k++;
        }
    }
    for(int i =n-cnt;i<n;i++)
    {
        a[i]=0;
    }
    for(int i =0;i<n;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",a[i]);
    }
    return 0;
}