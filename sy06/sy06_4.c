#include <stdio.h>
#include <string.h>
struct xs
{
    char s[20];
    int sx;
    int yw;
    int z;
};
int main()
{
    struct xs m[10];
    int n;
    scanf("%d",&n);
    for(int i =0;i<n;i++)
    {
        scanf("%s %d %d",&m[i].s,&m[i].sx,&m[i].yw);
        m[i].z=m[i].sx+m[i].yw;
    }
    for(int i =0;i<n-1;i++)
    {
        for(int j =0;j<n-1-i;j++)
        {
            if(m[j].z<m[j+1].z)
            {
                struct xs t=m[j];
                m[j]=m[j+1];
                m[j+1]=t;
            }
        }
    }
    printf("%s",m[0].s);
    return 0;
}