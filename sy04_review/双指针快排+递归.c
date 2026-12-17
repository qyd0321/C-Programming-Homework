#include <stdio.h>
int a[100005];
void quicksort(int a[],int left ,int right)
{
    if(left>=right)
        return ;
    int i =left;
    int j =right;
    int pivot=a[left+(right-left)/2];
    while(i<=j)
    {
        while(a[i]<pivot)
            i++;
        while(a[j]>pivot)
            j--;
        if(i<=j)
        {
            int t=a[i];
            a[i]=a[j];
            a[j]=t;
            i++;
            j--;
        }

    }
    quicksort(a,left,j);
    quicksort(a,i,right);
}
int main()
{
    int n;
    scanf("%d",&n);
    for(int i =0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    quicksort(a,0,n-1);
    for(int i =0;i<n;i++)
    {
        if(i>0)
            printf(" ");
        printf("%d",a[i]);
    }
    printf("\n");
    return 0;
}