#include <stdio.h>
#include <math.h>
int main()
{
    float a,x,y;
    float pi = 3.1415926;
    scanf("%f",&a);
    scanf("%f",&x);
    y = sin(x)/(a*x)+fabs(cos(pi*x/2));
    printf("%.3f",y);
    return 0;
}