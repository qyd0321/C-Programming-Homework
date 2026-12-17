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
struct cell* mid(struct cell *head){
    struct cell *p;
    p=head;
    int cnt=0;
    while(p!=NULL)
    {
        cnt++;
        p=p->next;
    }
    p=head;
    if(cnt%2==1)
        cnt=cnt/2+1;
    else
        cnt=cnt/2;
    int k=0;
    while(k<cnt-1)
    {
        k++;
        p=p->next;
    }
    return p;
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
int main(void){
    struct cell *head,*half;
    head=build();
    half=mid(head);
    if(half!=NULL)
        print(half);
    else
        printf("NULL");
    release(head);
}