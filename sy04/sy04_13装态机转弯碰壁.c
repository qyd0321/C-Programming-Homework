
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[30][30] = {0};

    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {1, 0, -1, 0};

    int x = 0, y = 0;
    int d = 0;

    for (int num = 1; num <= n * n; num++)
    {
        // 填入当前数字
        a[x][y] = num;

        // 计算下一步
        int nx = x + dx[d];
        int ny = y + dy[d];

        // 判断是否需要转弯
        if (nx < 0 || nx >= n ||
            ny < 0 || ny >= n ||
            a[nx][ny] != 0)
        {
            d = (d + 1) % 4;

            nx = x + dx[d];
            ny = y + dy[d];
        }

        // 移动到下一位置
        x = nx;
        y = ny;
    }

    // 输出矩阵
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%4d", a[i][j]);

        if (i < n - 1)
            printf("\n");
    }

    return 0;
}
