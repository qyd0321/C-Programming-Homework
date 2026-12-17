#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    for(int i =0;i<n;i++)
        scanf("%d",&a[i]);
    int m;
    scanf("%d",&m);
    for(int i =0;i<n;i++)
    {
        if(a[i]==m)
        {
            
            printf("%d",i);
            return 0;
        }
    }
    printf("NULL");
    return 0;
}