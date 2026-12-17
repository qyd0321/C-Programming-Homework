#include <stdio.h>
double f(double x)
{
    return 1 + 1/x;
}
int main()
{
    double x;
    scanf("%lf" ,&x);
    for(int i = 0;i<5;i++)
    {
        x = f(x);
    }
    printf("%.3f",x);
}