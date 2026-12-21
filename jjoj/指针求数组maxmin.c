#include <stdio.h>

void getMaxMin(int *a, int n, int *max, int *min) {
    *max = *min = *a;
    for (int i = 1; i < n; i++) {
        if (*(a+i)>*max) *max = *(a+i);
        if (*(a+i)<*min) *min = *(a+i);
    }
}

int main(void) {
    int a[100], n, maxv, minv;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    getMaxMin(a,n,&maxv,&minv);
    printf("%d %d\n", maxv, minv);
    return 0;
}
