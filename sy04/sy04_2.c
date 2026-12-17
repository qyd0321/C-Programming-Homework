
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int arr[200][200];
    int cnt[200] = {0};
    int z = 0;
    int a;
    while(scanf("%d", &a) == 1 && a != -1)
    {
        int j = 0;
        while(a != 0)
        {
            arr[z][j] = a;
            j++;

            scanf("%d", &a);
        }

        cnt[z] = j;
        z++;
    }
    for(int x = 0; x < z; x++)
    {
        int sum = 0;
        for(int y = 0; y < cnt[x]; y++)
        {
            for(int k = y + 1; k < cnt[x]; k++)
            {
                if(arr[x][y] == n * arr[x][k] ||
                   arr[x][k] == n * arr[x][y])
                {
                    sum++;
                }
            }
        }

        printf("%d\n", sum);
    }

    return 0;
}

