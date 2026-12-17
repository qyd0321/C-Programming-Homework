#include <stdio.h>
#include <string.h>
struct js
{
    char s[20];
    int xb;
    int age;
};
int main()
{
    int n;
    scanf("%d",&n);
    struct js m[10];
    for(int i =0;i<n;i++)
    {
        scanf("%s",m[i].s);
        scanf("%d",&m[i].xb);
        scanf("%d",&m[i].age);
    }
    printf("%s ",m[n/2].s);
    if(m[n/2].xb)
        printf("Male ");
    else
        printf("Female ");
    printf("%d ",m[n/2].age);
    return 0;
}