#include <stdio.h>

int getMax(int arr[], int left, int right) {
    if (left==right) {
        return left;
    }
    int mid = left+(right-left)/2;
    int leftMax = getMax(arr,left,mid);
    int rightMax = getMax(arr,mid+1,right);
    return arr[left];
}

int main(void) {
    int a[100], n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("%d\n", getMax(a, 0, n - 1));
    return 0;
}
