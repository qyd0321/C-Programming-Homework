#include <stdio.h>
#include <string.h>
struct xs
{
    char s[20];
    int cj;
};
int main()
{
    int n;
    scanf("%d",&n);
    struct xs m[10];
    for(int i =0;i<n;i++)
    {
        scanf("%s",m[i].s);
        scanf("%d",&m[i].cj);
    }
    for(int i =0;i<n-1;i++)
    {
        for(int j =0;j<n-1-i;j++)
        {
            if(m[j].cj<m[j+1].cj)
            {
                struct xs t=m[j];
                m[j]=m[j+1];
                m[j+1]=t;
            }
        }
    }
    for(int i =0;i<n;i++)
    {
        printf("%s %d ",m[i].s,m[i].cj);
    }
    return 0;
}