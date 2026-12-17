#include <stdio.h>
int main()
{
    int a[10];
    for(int i =0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i =0;i<5;i++)
    {
        int t =a[i];
        a[i]=a[9-i];
        a[9-i]=t;
    }
    for(int i =0;i<10;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",a[i]);
    }
    return 0;
}