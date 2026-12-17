#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[30][30]={0};
    int top = 0,bottom=n-1;
    int left=0,right =n-1;
    int num=1;
    while(top<=bottom&&left<=right)
    {
        for(int j = left;j<=right;j++)
        {
            a[top][j]=num++;
        }
        top++;
        for(int i = top;i<=bottom;i++)
        {
            a[i][right]=num++;
        }
        right--;
        if(top<=bottom)
        {
            for(int j =right;j>=left;j--)
            {
                a[bottom][j]=num++;
            }
            bottom--;
        }
        if(left<=right)
        {
            for(int i =bottom;i>=top;i--)
            {
                a[i][left]=num++;
            }
            left++;
        }
    }
    for(int i =0;i<n;i++)
    {
        for(int j =0;j<n;j++)
        {
            printf("%4d",a[i][j]);
        }
        if(i<n-1)
            printf("\n");
    }
    return 0;
}