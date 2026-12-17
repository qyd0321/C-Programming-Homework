
#include <stdio.h>

int main()
{
    char s[1005];
    int ch;
    int k = 0;

    while ((ch = getchar()) != '@' && ch != EOF)
    {
        s[k] = ch;
        k++;
    }
    s[k] = '\0';

    int stack[1005];
    int top = -1;
    int flag = 1;  

    for (int i = 0; i < k; i++)
    {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{')
        {
            top++;
            stack[top] = s[i];
        }
        else if (s[i] == ')' || s[i] == ']' || s[i] == '}')
        {
            if (top == -1)
            {
                flag = 0;
                break;
            }
            if ((s[i] == ')' && stack[top] == '(') ||
                (s[i] == ']' && stack[top] == '[') ||
                (s[i] == '}' && stack[top] == '{'))
            {
                top--;
            }
            else
            {
                flag = 0;
                break;
            }
        }
    }

    if (flag == 1 && top == -1)
        printf("YES");
    else
        printf("NO");

    return 0;
}
