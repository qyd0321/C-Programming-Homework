#include <stdio.h>
int main()
{
    long long s;
    scanf("%lld",&s);
    if(s<0)
        printf("NULL");
    else
    {
        int cnt = 0;
        long long a = s;
        while(a>0)
        {
            a/=10;
            cnt++;
        }

        int arr[20]={0};
        for(int i = 0;i<cnt;i++)
        {
            arr[i]=s%10;
            s/=10;
        }


        int k = 0;
        while(k < cnt-1 && arr[k] == 0)
        {
            k++;
        }

 
        for(int i = k;i<cnt;i++)
        {
            printf("%d",arr[i]);
        }


        if(cnt == 0)
            printf("0");
    }
    return 0;
}