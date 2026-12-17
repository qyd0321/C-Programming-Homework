#include <stdio.h>
int main()
{
    float a,b,c;
    scanf("%f",&a);
    scanf("%f",&b);
    scanf("%f",&c);
    float s[3]={a,b,c};
    for(int i = 0;i<2;i++)
    {
        for(int j = 0;j<2-i;j++)
        {
            if(s[j]>s[j+1])
            {
                float temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }
    printf("%.1f %.1f %.1f",s[0],s[1],s[2]);
    return 0;
}