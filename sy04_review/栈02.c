#include <stdio.h>
int main()
{
    int ch;
    int k =0;
    char s[1005];
    while((ch=getchar())!='\n'&&ch!=EOF)
    {
        s[k]=ch;
        k++;
    }
    s[k]='\0';
    int stack[1005];
    int top=-1;
    for(int i =0;i<k;i++)
    {if(s[i]>='0' && s[i]<='9')
{
    int num = 0;

    while(i<k && s[i]>='0' && s[i]<='9')
    {
        num = num * 10 + s[i]-'0';
        i++;
    }

    stack[++top] = num;
    i--;
}
        else if(s[i]=='+' || s[i]=='-' || s[i]=='*')
{
    int b = stack[top--];
    int a = stack[top--];

    int t;

    if(s[i]=='+')
        t = a+b;
    else if(s[i]=='-')
        t = a-b;
    else
        t = a*b;

    stack[++top] = t;
}

    }
    printf("%d",stack[top]);
    return 0;
}