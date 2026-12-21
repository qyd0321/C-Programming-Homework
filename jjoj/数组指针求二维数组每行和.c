#include <stdio.h>

void rowSum(int (*a)[50], int m, int n, int *sum) {
    for (int i = 0; i < m; i++) {
        int *row = *(a+i);
        sum[i] = 0;
        for (int *p = row; p < row+n; p++) {
            sum[i] += *p;
        }
    }
}

int main(void) {
    int a[20][50], sum[20], m, n;
    scanf("%d%d", &m, &n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    }
    rowSum(a,m,n,sum);
    for (int i = 0; i < m; i++) printf("%d%c", sum[i], i + 1 == m ? '\n' : ' ');
    return 0;
}
