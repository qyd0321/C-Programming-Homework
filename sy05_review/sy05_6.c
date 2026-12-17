#include <stdio.h>

int main()
{
    char s[101];
    fgets(s, sizeof(s), stdin);

    char *p = s;

    while(*p != '\0')
    {
        if(*p >= 'A' && *p <= 'Z')
        {
            *p = 'A' + 'Z' - *p;
        }

        p++;
    }

    printf("%s", s);

    return 0;
}