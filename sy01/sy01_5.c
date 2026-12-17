#include <stdio.h>
#include <math.h>
int main()
{
    float x,y,z,a,b,c,d,distance;
    scanf("%f %f %f",&x,&y,&z);
    scanf("%f %f %f %f",&a,&b,&c,&d);
    distance = fabs(a*x+b*y+c*z+d)/sqrt(a*a+b*b+c*c);
    printf("%.3f",distance);
    return 0;
}