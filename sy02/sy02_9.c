#include <stdio.h>

long long tuzi(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }

    long long a1 = 1;
    long long a2 = 1;

    for (int i = 2; i <= n; i++)
    {
        long long temp = a1 + a2;

        a1 = a2;
        a2 = temp;
    }

    return a2;
}

int main()
{
    int n;

    scanf("%d", &n);

    printf("%lld", tuzi(n));

    return 0;
}