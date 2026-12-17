#include <stdio.h>
void reverse(int a[],int left,int right)
{
    if(left>=right)
        return ;
    else
    {
        int t=a[left];
        a[left]=a[right];
        a[right]=t;
        reverse(a,left+1,right-1);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    for(int i =0;i<n;i++)
        scanf("%d",&a[i]);
    reverse(a,0,n-1);
    for(int i =0;i<n;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",a[i]);
    }
    return 0;
}