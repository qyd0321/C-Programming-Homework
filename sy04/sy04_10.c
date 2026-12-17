#include <stdio.h>
int main()
{
    char s[256];
    int ch;
    int n=0;
    while((ch=getchar())!='\n'&& ch!=EOF)
    {
        s[n]=ch;
        n++;
    }
    for(int i =0;i<n/2;i++)
    {
        char t = s[i];
        s[i]=s[n-1-i];
        s[n-1-i]=t;
    }
    for(int i = 0;i<n;i++)
    {
        printf("%c",s[i]);
    }
    return 0;
}