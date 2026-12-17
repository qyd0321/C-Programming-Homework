#include <stdio.h>

int add(int a, int b)
{
    int c = a + b;
    return c;
}

int main()
{
    int x = 10;
    int y = 20;

    int z = add(x, y);

    printf("%d", z);

    return 0;
}