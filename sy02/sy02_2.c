#include <stdio.h>

int main()
{
    char ch;
    int l1 = 0, r1 = 0;   
    int l2 = 0, r2 = 0;   
    int l3 = 0, r3 = 0;   

    while (1)
    {
        scanf("%c", &ch);

        if (ch == '@')
        {
            break;
        }
        else if (ch == '(')
        {
            l1++;
        }
        else if (ch == ')')
        {
            r1++;
        }
        else if (ch == '[')
        {
            l2++;
        }
        else if (ch == ']')
        {
            r2++;
        }
        else if (ch == '{')
        {
            l3++;
        }
        else if (ch == '}')
        {
            r3++;
        }
    }

    if (l1 == r1 && l2 == r2 && l3 == r3)
    {
        printf("NULL");
    }
    else
    {

        if (l3 != r3)
        {
            printf("{}");
        }

        if (l2 != r2)
        {
            printf("[]");
        }

        if (l1 != r1)
        {
            printf("()");
        }
    }

    return 0;
}