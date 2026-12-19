#include <stdio.h>

void merge(int A[], int n, int B[], int m, int C[]) {
    int i = 0, j = 0, k = 0;
    while (k<m||k<n) {
        if (A[i]>B[j]) {
            C[k++] = B[j++];
        } else {
            C[k++] = A[i++];
        }
    }
    while (k<n) {
        C[k++] = A[i++];
    }
    while (k<m) {
        C[k++] = B[j++];
    }
}

int main(void) {
    int A[100], B[100], C[200];
    int n, m;
    scanf("%d%d", &n, &m);
    for (int i = 0; i < n; i++) scanf("%d", &A[i]);
    for (int i = 0; i < m; i++) scanf("%d", &B[i]);
    merge(A, n, B, m, C);
    for (int i = 0; i < n + m; i++) {
        printf("%d%c", C[i], i + 1 == n + m ? '\n' : ' ');
    }
    return 0;
}
