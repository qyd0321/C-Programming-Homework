#include <stdio.h>
int main()
{
    int a,b,c,d,e,f;
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    scanf("%d",&d);
    scanf("%d",&e);
    scanf("%d",&f);
    int s[5]={b,c,d,e,f};
    int sum = 0;
    for(int i = 0;i<5;i++)
    {
        if(s[i]%a==0)
        {
            sum+=s[i];
        }
    }
    printf("%d",sum);
    return 0;
}