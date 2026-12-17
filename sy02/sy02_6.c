#include <stdio.h>
int main()
{
    int data;
    scanf("%d",&data);
    int first = 1;
    for(int i = 0;i<data;i++)
    {
        if(i%11==0)
        {
            if(!first)
            {
                printf(" ");
            }
            printf("%d",i);
            first = 0;
        }
    }
    return 0;
}