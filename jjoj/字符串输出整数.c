#include <stdio.h>
int main()
{
    char s[201];
    fgets(s,sizeof(s),stdin);
    int k=0;
    int num=0;
    int first=1;
    while(s[k]!='\n')
    {
        if(s[k]<='9'&&s[k]>='0')
        {
            num*=10;
            num+=(s[k]-'0');
            
        }
        else
        {
            if(!first)
                printf(" ");
            first=0;
            printf("%d",num);
            num=0;
        }
        k++;
    }
    return 0;
}