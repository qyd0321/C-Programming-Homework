#include <stdio.h>
#include <stdlib.h>
struct cell{
    int x;
    struct cell *next;
};
struct cell *build(void){
    struct cell *head,*tmp,*tail;
    head=tmp=tail=NULL;
    int n;
    while(scanf("%d",&n)==1&&n!=0)
    {
        tmp=(struct cell *)malloc(sizeof(struct cell));
        tmp->x=n;
        tmp->next=NULL;
        if(head==NULL)
        {
            head=tmp;
            tail=tmp;
        }
        else
        {
            tail->next=tmp;
            tail=tmp;
        }
    }
    return head;
}
struct cell *sort(struct cell *head){
    struct cell *p,*p0,*r,*r0,*q;
    p=p0=r=r0=q=NULL;
    struct cell *newhead=NULL;
    p=head;
    while(p!=NULL)
    {
        q=p->next;
        r=newhead;
        r0=NULL;
        while(r!=NULL&&r->x<=p->x)
        {
            r0=r;
            r=r->next;
        }
        p->next=r;
        if(r0==NULL)
            newhead=p;
        else
            r0->next=p;
        p=q;
    }
    return newhead;
}
void print(struct cell *head){
    while(head!=NULL)
    {
        printf("%d",head->x);
        if(head->next!=NULL)
            printf(" ");
        head=head->next;
    }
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
    struct cell *head;
    head=build();
    if(head!=NULL)
    {
        head=sort(head);
        print(head);
    }
    else
    {
        printf("NULL");
    }
    release(head);
    return 0;
}