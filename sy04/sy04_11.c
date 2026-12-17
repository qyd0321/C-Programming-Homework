#include <stdio.h>

int main()
{
    int n,s,m;
    scanf("%d %d %d",&n,&s,&m);

    int a[1005];

    for(int i=0;i<n;i++)
        a[i]=i+1;

    int index=s-1;
    int cnt=0;
    int left=n;

    while(left>0)
    {
        int flag=0;
        int need=(m-1)%left+1;

        while(flag<need)
        {
            if(a[index]!=0)
                flag++;

            if(flag==need)
                break;

            index=(index+1)%n;
        }

        if(cnt>0)
            printf(" ");

        printf("%d",a[index]);

        a[index]=0;
        left--;
        cnt++;

        index=(index+1)%n;
    }

    return 0;
}