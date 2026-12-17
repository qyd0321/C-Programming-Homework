#include <stdio.h>
#include <string.h>

int main()
{
    int ch;
    char s[6][100];
    int k=0,p=0;

    while(k<6 && (ch=getchar())!=EOF)
    {
        if(ch==' ' || ch=='\n')
        {
            if(p>0)
            {
                s[k][p]='\0';
                k++;
                p=0;
            }

            if(ch=='\n')
                break;
        }
        else
        {
            if(p<99)
            {
                s[k][p]=ch;
                p++;
            }
        }
    }

    if(p>0 && k<6)
    {
        s[k][p]='\0';
        k++;
    }

    int cnt=0;

    if(k==6)
    {
        for(int i=0;i<5;i++)
        {
            if(strcmp(s[i],s[5])==0)
                cnt++;
        }
    }

    printf("%d",cnt);

    return 0;
}