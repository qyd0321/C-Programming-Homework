#include <stdio.h>
#include <string.h>

int main()
{
    char s[6][100];

    for(int i=0;i<6;i++)
    {
        scanf("%99s",s[i]);
    }

    int cnt=0;

    for(int i=0;i<5;i++)
    {
        if(strcmp(s[i],s[5])==0)
        {
            cnt++;
        }
    }

    printf("%d",cnt);

    return 0;
}