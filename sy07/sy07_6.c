
#include <stdio.h>

int max(int a[], int n)
{
    if(n == 1)
        return a[0];

    int t = max(a, n-1);

    if(a[n-1] > t)
        return a[n-1];
    else
        return t;
}

int main()
{
    int n, a[105];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("%d", max(a, n));

    return 0;
}
