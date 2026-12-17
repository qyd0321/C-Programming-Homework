#include <stdio.h>
int main()
{
    int ch;
    char s[100];
    int k =0;
    while((ch=getchar())!='\n'&&ch!=EOF)
    {
        s[k]=ch;
        k++;
    }
    s[k]='\0';
    for(int i =0;i<k;i++)
    {
        if(s[i]<='Z'&&s[i]>='A')
        {
            s[i]=155-s[i];
        }
    }
    printf("%s",s);
    return 0;
}