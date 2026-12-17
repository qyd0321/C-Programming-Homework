#include <stdio.h>
int main()
{
    int a,b,c,d;
    for(int a = 0;a<=10;a++)
    {
        for(int b = 0;b<=10;b++)
        {
            for(int c = 0;c<=10;c++)
            {
                for(int d=0;d<=10;d++)
                {
                    if(a+b+c+d<=10&&a==3*b+1&&c==6*d&&c==a+5)
                        {
                            printf("%d",a+b+c+d);
                            return 0;}
                }
            }
        }
    }
    return 0;
}