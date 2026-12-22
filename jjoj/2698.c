#include <stdio.h>
#include <string.h>
int main()
{
    char s1[50];
    char s2[50];
    scanf("%s",s1);
    scanf("%s",s2);
    int a[50];
    int b[50];
    int len1=strlen(s1);
    int len2=strlen(s2);
    int len=(len1>len2)?len1:len2;
    for(int i =0;i<len1;i++)
        a[i]=s1[len1-1-i]-'0';
    for(int i =0;i<len2;i++)
        b[i]=s2[len2-1-i]-'0';
    int c[100]={0};
    for(int i =0;i<=len;i++)
    {
        c[i]=a[i]+b[i];
        c[i+1]=c[i]/10;
        c[i]%=10;
    }
    while(len>0&&c[len]==0)
        len--;
    for(int i =len;i>=0;i--)
        printf("%d",c[i]);
    return 0;


}