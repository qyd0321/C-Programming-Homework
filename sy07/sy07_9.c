#include <stdio.h>
void change(unsigned int n,int b)
{
    if(n>=b)
    {
        change(n/b,b);
    }
    int r =n%b;
    if(r<10)
        printf("%c",'0'+r);
    else
        printf("%c",'A'+r-10);
}
int main()
{
    unsigned int n;
    int b;
    scanf("%d %d",&n,&b);
    change(n,b);
    return 0;

}