#include <stdio.h>

int total[10000], combined[10000], highest[10000];

int main(void)
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) {
        int c, m, e;
        scanf("%d%d%d", &c, &m, &e);
        total[i] = c+m+e;
        combined[i] = c+m;
        highest[i] = (m>e)?m:e;
    }
    for (int i = 0; i < n; ++i) {
        int rank = 0;
        for (int j = 0; j < n; ++j) {
            if (total[i]>total[j]
||(total[i]==total[j]&&combined[i]>combined[j])
||(total[i]==total[j]&&combined[i]==combined[j]&&highest[i]>highest[j])) {
                ++rank;
            }
        }
        printf("%d\n", rank);
    }
    return 0;
}
