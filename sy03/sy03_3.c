#include <stdio.h>
#include <math.h>
struct zuobiao
{
    double x,y;
};
int main()
{

    int n;
    scanf("%d",&n);
    double sum = 0.0;
    struct zuobiao a[n];
    for(int i = 0;i<n;i++)
    {
        double c,b;
        scanf("%lf %lf",&c,&b);
        a[i].x=c;
        a[i].y=b;
    }
    for(int i =1;i<n;i++)
    {
        sum+=sqrt((a[i-1].x-a[i].x)*(a[i-1].x-a[i].x)+(a[i-1].y-a[i].y)*(a[i-1].y-a[i].y));
    }
    if(n==1)
        sum=0;
    else if(n!=2&&n!=1)
        sum+=sqrt((a[0].x-a[n-1].x)*(a[0].x-a[n-1].x)+(a[0].y-a[n-1].y)*(a[0].y-a[n-1].y));
    printf("%.2f",sum);
    return 0;
}