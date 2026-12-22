#include <stdio.h>
int mainI()
{
    int ch;
    int k=0;
    char s[200];
    while((ch=getchar()!='\n')&&ch!=EOF)
    {
        s[k]=ch;
        k++;
    }
    s[k]='\0';
    k=0;
    int cnt=0;
    while(s[k]!='\0')
    {
        if(s[k]<='9'&&s[k]>='0')
            cnt++;
        k++;
    }
    printf("%d",cnt);
    return 0;
}