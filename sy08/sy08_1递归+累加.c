#include <stdio.h>

int n, a[20];

void dfs(int sum, int k)
{
    if (sum == n)
    {
        printf("%d=", n);

        for (int i = 0; i < k; i++)
        {
            if (i > 0)
                printf("+");
            printf("%d", a[i]);
        }

        printf("\n");
        return;
    }

    int max;

    if (k == 0)
        max = n - 1;
    else
        max = a[k - 1];

    for (int i = max; i >= 1; i--)
    {
        if (sum + i <= n)
        {
            a[k] = i;
            dfs(sum + i, k + 1);
        }
    }
}

int main()
{
    scanf("%d", &n);
    dfs(0, 0);

    return 0;
}