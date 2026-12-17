#include <stdio.h>
#include <stdbool.h>

struct cj
{
    int id;
    int yu;
    int shu;
    int wai;
    int z;
};
bool cmp(struct cj a,struct cj b)
{
    if(a.z!=b.z)
        return a.z>b.z;
    if(a.yu!=b.yu)
        return a.yu>b.yu;
    return a.id<b.id;
}
int main()
{
    int n;
    scanf("%d",&n);
    struct cj a[305];
    for(int i =0;i<n;i++)
    {
        a[i].id=i+1;
        scanf("%d %d %d",&a[i].yu,&a[i].shu,&a[i].wai);
        a[i].z=a[i].yu+a[i].shu+a[i].wai;
    }
    for(int i =1;i<n;i++)
    {
        struct cj t=a[i];
        int j =i=1;
        while(j>=0&&cmp(t,a[j]))
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=t;
    }
}