#include <stdio.h>
int main()
{
    int xb;
    int age;
    scanf("%d",&xb);
    scanf("%d",&age);
    if(xb==1)
    {
        if(age<=65)
        {
            printf("NULL");
        }
        else if(age>65&&age<=70)
        {
            printf("50");
        }
        else
        {
            printf("70");
        }

    }
    else
    {
        if(age<=60)
        {
            printf("NULL");
        }
        else if(age>60&&age<=65)
        {
            printf("45");
        }
        else
        {
            printf("70");
        }
    }
    return 0;
}