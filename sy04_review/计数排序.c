#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[1005]={0};
    for(int i =0;i<n;i++)
    {
        int x;
        scanf("%d",&x);
        a[x]++;
    }
    int first = 1;

for(int i = 0; i <= 1000; i++)
{
    for(int j = 0; j < a[i]; j++)
    {
        if(!first)
            printf(" ");

        printf("%d", i);
        first = 0;
    }
}
    printf("\n");
    int min = 0;
    int max=0;
    for(int i =0;i<=1000;i++)
    {
        if(a[i]<a[min])
            min=i;
        if(a[i]>a[max])
            max=i;

    }
    printf("%d %d",max,a[max]);
    return 0;
}