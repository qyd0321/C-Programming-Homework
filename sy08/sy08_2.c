#include <stdio.h>

int n, ans = 0;
int col[15];       
int d1[30];        
int d2[30];        

void dfs(int row)
{
    if (row == n)
    {
        ans++;
        return;
    }

    for (int j = 0; j < n; j++)
    {
        if (col[j] || d1[row + j] || d2[row - j + n])
            continue;
        col[j] = 1;
        d1[row + j] = 1;
        d2[row - j + n] = 1;
        dfs(row + 1);
        col[j] = 0;
        d1[row + j] = 0;
        d2[row - j + n] = 0;
    }
}

int main()
{
    scanf("%d", &n);
    dfs(0);
    printf("%d\n", ans);
    return 0;
}