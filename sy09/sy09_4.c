#include <stdio.h>
#include <stdlib.h>
struct farlei_item{
    int numerator,denominator;
    struct farlei_item *next;

};
typedef struct farlei_item *farleipointer;
int gcd(int x,int y)
{
    if(y==0)
        return x;
    else
        return gcd(y,x%y);
}
farleipointer farlei(int n){
    int i,j;
    farleipointer fn,r,r0,p;
    fn=r=r0=p=NULL;
    if(n<1)
        return NULL;
    fn=(farleipointer)malloc(sizeof(struct farlei_item));
    fn->numerator=0;
    fn->denominator=1;
    p=(farleipointer)malloc(sizeof(struct farlei_item));
    p->numerator=1;
    p->denominator=1;
    fn->next=p;
    p->next=NULL;
    for(i =2;i<=n;i++)
    {
        for(j=1;j<i;j++)
        {
            if(gcd(j,i)!=1)
                continue;
            p=(farleipointer)malloc(sizeof(struct farlei_item));
            p->numerator=j;
            p->denominator=i;
            r0=fn;
            r=fn->next;
            while(r!=NULL&&r->numerator*i<j*r->denominator)
            {
                r0=r;
                r=r->next;
            }
            p->next=r;
            r0->next=p;
        }
    }
    return fn;
}
void print(farleipointer fn){
    while(fn!=NULL)
    {
        printf("%d/%d",fn->numerator,fn->denominator);
        if(fn->next!=NULL)
            printf(" ");
        fn=fn->next;
    }
}
void release(farleipointer head){
    farleipointer p;
    while(head!=NULL)
    {
        p=head;
        head=head->next;
        free(p);
    }
}
int main(void){
    int n;
    farleipointer fn;
    scanf("%d",&n);
    fn=farlei(n);
    if(fn!=NULL)
        print(fn);
    else
        printf("NULL");
    release(fn);
    return 0;
}