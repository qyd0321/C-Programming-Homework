#include <stdio.h>

int main()
{
    int n, s, m;
    scanf("%d %d %d", &n, &s, &m);

    int next[1005];

    // 建立循环链表
    for(int i = 1; i <= n; i++)
    {
        next[i] = i % n + 1;
    }

    // 当前报数的人
    int cur = s;

    // 当前人的前一位
    int prev = (s == 1 ? n : s - 1);

    // 剩余人数
    int left = n;

    // 已输出的人数
    int cnt = 0;

    while(left > 0)
    {
        // 实际需要移动的次数
        int step = (m - 1) % left;

        // 寻找本轮要出局的人
        for(int i = 0; i < step; i++)
        {
            prev = cur;
            cur = next[cur];
        }

        // 输出出局编号
        if(cnt > 0)
            printf(" ");

        printf("%d", cur);
        cnt++;

        // 删除当前人
        next[prev] = next[cur];

        // 从下一位开始报数
        cur = next[cur];

        // 剩余人数减一
        left--;
    }

    return 0;
}