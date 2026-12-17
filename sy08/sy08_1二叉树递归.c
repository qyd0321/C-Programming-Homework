#include <stdio.h>

int n, a[20];

void dfs(int rest, int x, int k)
{
    if (rest == 0)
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

    if (x == 0)
        return;

    // 情况一：选择x
    if (x <= rest)
    {
        a[k] = x;
        dfs(rest - x, x, k + 1);
    }

    // 情况二：不选择x
    dfs(rest, x - 1, k);
}

int main()
{
    scanf("%d", &n);

    dfs(n, n - 1, 0);

    return 0;
}