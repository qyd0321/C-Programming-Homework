#include <stdio.h>
int main()
{
    int n ;
    scanf("%d",&n);
    int bucket[101][3000];
    int cnt[101]={0};
    for(int i =0;i<n;i++)
    {
        int id,score;
        scanf("%d %d",&id,&score);
        bucket[score][cnt[score]]=id;
        cnt[score]++;
    }
    for(int i =0;i<100;i++)
    {
        for(int j = 0;j<cnt[i];j++)
        {
            if(bucket[i][j]>bucket[i][j+1])
            {
                int t=bucket[i][j];
                bucket[i][j]=bucket[i][j+1];
                bucket[i][j+1]=t;
            }
        }
    }
    for(int i =100;i>=0;i--)
    {
        for(int j = 0;j<=cnt[i];j++)
        {
            printf("%d",bucket[i][j]);
        }
    }
    return 0;
}