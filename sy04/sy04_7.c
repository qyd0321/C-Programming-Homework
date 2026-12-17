#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    int k =0;
    for(int i = 0;i<n*n;i++)
    {
        scanf("%d",&a[i]);
        for(int j = 0;j<k;j++)
        {
            if(a[i]==a[j])
            {
                printf("YES");
                return 0;
            }
        }
        k++;
    }
    printf("NO");
    return 0;
}