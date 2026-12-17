#include <stdio.h>
int zh(int m,int n)
{
    if(n<0)
        return 0;
    else if(n=0)
        return 1;
    else if(n=1)
        return m;
    else if(m<2*n)
        return zh(m,m-n);
    else
        return (zh(m-1,n-1)+zh(m-1,n));

}
int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    printf("%d",zh(m,n));
    return 0;
    


}