#include <stdio.h>
int strlen(char *str)
{
    int i =0;
    while(str[i]!='\0')
    {
        i++;
    }
    return i;
}
int main()
{
    char s[257];
    int ch;
    int i = 0;
    while((ch=getchar())!='\n'&&ch!=EOF)
    {
        s[i]=ch;
        i++;
    }
    s[i]='\0';
    printf("%d",strlen(s));
    return 0;
}