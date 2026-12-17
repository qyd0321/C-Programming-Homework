#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    int k =1;
    int b[105]={0};
    scanf("%d",&a[0]);
    b[0]=a[0];
    for(int i =1;i<n;i++)
    {
        int flag=1;
        scanf("%d",&a[i]);
        for(int j =0;j<k;j++)
        {
            if(a[i]==b[j])
                flag=0;
            
        }
        if(flag)
        {
            b[k]=a[i];
            k++;
        }
    }
    for(int i = 0;i<k;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",b[i]);
    }
    return 0;
}