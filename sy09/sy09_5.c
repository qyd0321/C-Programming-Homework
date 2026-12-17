#include <stdio.h>
#include <stdlib.h>
struct cell{
    int x;
    struct cell *next;
};
struct cell *build(void){
    struct cell *head,*tmp,*p;
    head=tmp=p=NULL;
    int n;
    while(scanf("%d",&n)==1&&n!=0)
    {
        p=(struct cell *)malloc(sizeof(struct cell));
        p->x=n;
        p->next=NULL;
        if(head==NULL)
        {
            head=p;
            tmp=p;
        }
        else
        {
            tmp->next=p;
            tmp=p;
        }
    }
    return head;
}
struct cell *back(struct cell*head,int k){
    int cnt=1;
    int sum=0;
    struct cell *p;
    p=head;
    while(p!=NULL)
    {
        sum++;
        p=p->next;
    }
    if(k>sum||k<=0)
        return NULL;
    p=head;
    while(cnt<sum-k+1)
    {
        p=p->next;
        cnt++;
    }
    return p;
}
void release(struct cell *head){
    struct cell *p;
    while(head!=NULL)
    {
        p=head;
        head=head->next;
        free(p);
    }
}
int main(void)
{
    struct cell *head,*result;
    int k;
    head=build();
    scanf("%d",&k);
    result=back(head,k);
    if(result!=NULL)
        printf("%d",result->x);
    else
        printf("NULL");
    release(head);
    return 0;
}