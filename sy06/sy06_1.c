#include <stdio.h>
int main()
{
    double a,b,c,d;
    scanf("%lf %lf %lf %lf",&a,&b,&c,&d);
    double x=a+c;
    double y=b+d;
    if(y<0)
        printf("%.2f-%.2fi",x,-y);
    else if(y==0.0)
        printf("%.2f",x);
    else
        printf("%.2f+%.2fi",x,y);
    printf("    ");
    x=a-c;
    y=b-d;
    if(y<0)
        printf("%.2f+%.2fi",x,-y);
    else if(y==0.0)
        printf("%.2f",x);
    else
        printf("%.2f+%.2fi",x,y);
    printf("    ");
    x=a*c-b*d;
    y=a*d+b*c;
    if(y<0)
        printf("%.2f%.2fi",x,y);
    else if(y==0.0)
        printf("%.2f",x);
    else
        printf("%.2f+%.2fi",x,y);
    return 0;
}