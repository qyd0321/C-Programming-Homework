#include <stdio.h>

int main()
{
    int n, a[20], k = 1;

    scanf("%d", &n);

    a[0] = n;

    while (1)
    {
        int rest = 0;

        // 去掉末尾所有的1
        while (k > 0 && a[k - 1] == 1)
        {
            rest++;
            k--;
        }

        // 全部都是1，结束
        if (k == 0)
            break;

        // 最后一个非1数字减1
        a[k - 1]--;
        rest++;

        // 尽可能填入较大的数字
        while (rest > a[k - 1])
        {
            rest -= a[k - 1];
            a[k] = a[k - 1];
            k++;
        }

        // 填入最后剩余的数字
        a[k] = rest;
        k++;

        // 输出
        printf("%d=", n);

        for (int i = 0; i < k; i++)
        {
            if (i > 0)
                printf("+");

            printf("%d", a[i]);
        }

        printf("\n");
    }

    return 0;
}