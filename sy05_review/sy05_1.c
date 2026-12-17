
#include <stdio.h>

int strlen(char *str)
{
    int n = 0;
    while (*str != '\0')
    {
        n++;
        str++;
    }
    return n;
}

int main()
{
    char str[257];
    fgets(str, sizeof(str), stdin);

    int n = strlen(str);
    if (n > 0 && str[n-1] == '\n')
        n--;

    printf("%d", n);
    return 0;
}
