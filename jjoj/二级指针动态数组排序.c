#include <stdio.h>
#include <stdlib.h>

void input(int **p, int n) {
    *p = (int *)malloc(n*sizeof(int));
    for (int i = 0; i < n; i++) scanf("%d",*p+i );
}

void sort(int *p, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (*(p+j)>*(p+j+1)) {
                int temp =*(p+j) ;
                *(p+j)=*(p+j+1);
                *(p+j+1)=temp;
            }
        }
    }
}

int main(void) {
    int *a, n;
    scanf("%d", &n);
    input(&a, n);
    sort(a, n);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    free(a);
    return 0;
}
