#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int queue[1005];
    int front =0;
    int rear=0;
    for(int i =0;i<n;i++)
    {
        int op;
        scanf("%d",&op);
        if(op==1)
        {
            int x;
            scanf("%d",&x);
            queue[rear++]=x;
        }
        else if(op==2)
        {
            if(front==rear)
                printf("EMPTY");
            else
            {
                front++;
            }
        }
        else if(op==3)
        {
            if(front==rear)
                printf("EMPTY");
            else
            {
                printf("%d",queue[front]);
            }
        }
    }
    return 0;
}