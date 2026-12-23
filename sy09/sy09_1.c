#include <stdio.h>
#include <stdlib.h>
struct cell{
    int x;
    struct cell *next;
};
struct cell *build(void){
    struct cell*head,*tmp,*p;
    head=tmp=p=NULL;
    int n;
    while(scanf("%d",&n)==1&&n!=0)
    {
        p=(struct cell*)malloc(sizeof(struct cell));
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
void print(struct cell*head)
{
    struct cell*p=head;
    while(p!=NULL)
    {
        printf("%d",p->x);
        if(p->next!=NULL)
            printf(" ");
        p=p->next;
    }
}
void release(struct cell *head)
{
    struct cell *p;
    while(head!=NULL)
    {
        p=head;
        head=head->next;
        free(p);
    }
}
int main(void){
    struct cell*head;
    head=build();
    if(head!=NULL)
        print(head);
    else    
        printf("NULL");
    release(head);
}