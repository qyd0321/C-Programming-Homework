#include <stdio.h>

int main()
{
    int n;
    int first = 1;

    scanf("%d", &n);

    if (n % 3 == 0)
    {
        printf("3");
        first = 0;
    }

    if (n % 5 == 0)
    {
        if (!first)
            printf(",");

        printf("5");
        first = 0;
    }

    if (n % 7 == 0)
    {
        if (!first)
            printf(",");

        printf("7");
        first = 0;
    }

    if (first)
    {
        printf("NULL");
    }

    return 0;
}