#include <stdio.h>
int cz(int m,int a[],int left,int right)
{
    if(left>right)
        return -1;
    int mid=left+(right-left)/2;
    if(a[mid]==m)
        return mid;
    else if(a[mid]<m)
        return cz(m,a,mid+1,right);
    else
        return cz(m,a,left,mid-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[105];
    for(int i =0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int m;
    scanf("%d",&m);
    printf("%d",cz(m,a,0,n-1));
    return 0;

}