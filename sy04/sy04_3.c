
#include <stdio.h>
#define N 10
void selectionSort(int a[], int cnt[])
{
    for (int i = 0; i < N - 1; i++)
    {
        int min = i;

        for (int j = i + 1; j < N; j++)
        {
            cnt[0]++;

            if (a[j] < a[min])
                min = j;
        }

        int t = a[i];
        a[i] = a[min];
        a[min] = t;

        cnt[1]++;
    }
}
void bubbleSort(int a[], int cnt[])
{
    int flag;

    do
    {
        flag = 0;

        for (int j = 0; j < N - 1; j++)
        {
            cnt[0]++;

            if (a[j] > a[j + 1])
            {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;

                cnt[1]++;
                flag = 1;
            }
        }

    } while (flag);
}
void insertionSort(int a[], int cnt[])
{
    for (int i = 1; i < N; i++)
    {
        int key = a[i];
        int j = i - 1;

        while (1)
        {
            cnt[0]++;

            if (j < 0 || a[j] <= key)
                break;

            a[j + 1] = a[j];
            cnt[1]++;

            j--;
        }

        if (j + 1 != i)
        {
            a[j + 1] = key;
            cnt[1]++;
        }
    }
}

int main()
{
    int a[N], b[N], c[N];

    int cnt1[2] = {0};
    int cnt2[2] = {0};
    int cnt3[2] = {0};

    for (int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);

        b[i] = a[i];
        c[i] = a[i];
    }

    selectionSort(a, cnt1);
    bubbleSort(b, cnt2);
    insertionSort(c, cnt3);

    printf("%d %d %d %d %d %d\n",
           cnt1[0], cnt1[1],
           cnt2[0], cnt2[1],
           cnt3[0], cnt3[1]);

    return 0;
}
