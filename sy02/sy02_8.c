#include <stdio.h>

int main()
{
    int first = 1;

    for (int i = 100; i < 1000; i++)
    {
        int a = i / 100;          
        int b = i / 10 % 10;      
        int c = i % 10;           

        if (i == a*a*a + b*b*b + c*c*c)
        {
            if (!first)
            {
                printf(" ");
            }

            printf("%d", i);

            first = 0;
        }
    }

    return 0;
}