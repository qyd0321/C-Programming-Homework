#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int n;
    int ch;
    int v = 0;
    int i = 0;
    scanf("%d", &n);
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
    }
    for (int j = 0; j < n; j++)
    {
        int k = 0;
        bool valid = true;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
            bool letter = (ch >= 'a' && ch <= 'z') ||
                          (ch >= 'A' && ch <= 'Z');
            bool digit = (ch >= '0' && ch <= '9');
            if (k == 0)
            {
                if (!(letter || ch == '_'))
                    valid = false;
            }
            else
            {
                if (!(letter || digit || ch == '_'))
                    valid = false;
            }

            k++;
        }
        if (valid && k > 0)
            v++;
        else
            i++;
    }

    printf("Valid:%d\nInvalid:%d", v, i);

    return 0;
}