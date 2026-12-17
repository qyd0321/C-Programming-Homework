
#include <stdio.h>
#include <string.h>

char* strmax(char strarr[][105], int n)
{
    if (n == 1)
        return strarr[0];

    char* max = strmax(strarr, n - 1);

    if (strcmp(strarr[n - 1], max) > 0)
        return strarr[n - 1];
    else
        return max;
}

int main()
{
    int n;
    char a[100][105];

    scanf("%d", &n);

    if (n <= 0)
        return 0;
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    for (int i = 0; i < n; i++)
    {
        fgets(a[i], sizeof(a[i]), stdin);
        a[i][strcspn(a[i], "\r\n")] = '\0';
    }

    printf("%s", strmax(a, n));

    return 0;
}
