#include <stdio.h>

int equal(char *p, char *q)
{
    while(*p != '\0' && *q != '\0')
    {
        if(*p != *q)
            return 0;

        p++;
        q++;
    }

    if(*p == *q)
        return 1;
    else
        return 0;
}

int main()
{
    char s[6][1005];
    int sum = 0;

    for(int i = 0; i < 6; i++)
        scanf("%1004s", s[i]);

    for(int i = 0; i < 5; i++)
    {
        if(equal(s[i], s[5]))
            sum++;
    }

    printf("%d", sum);

    return 0;
}