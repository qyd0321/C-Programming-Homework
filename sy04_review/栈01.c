#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[1005];
    for(int i =0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int stack[1005];
    int top=-1;
    int next=1;
    int flag=1;
    for(int i =0;i<n;i++)
    {
        int x=a[i];
        while(next<=n&&(top==-1||stack[top]!=x))
        {
            stack[++top]=next;
            next++;
        }
        if(top!=-1&&stack[top]==x)
        {
            top--;
        }
        else
        {
            flag=0;
            break;
        }
    }
    if(flag)
        printf("YES");
    else
        printf("NO");
    return 0;
}