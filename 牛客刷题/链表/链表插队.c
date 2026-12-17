#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct ListNode{
    char s[15];
    struct ListNode *next;
};
struct ListNode *cd(struct ListNode *head,char a[],char b[])
{
    struct ListNode *p,*pre,*q,*qre;
    p=head;
    pre=NULL;
    while(p!=NULL)
    {
        if(!strcmp(a,p->s))
            break;
        else
        {
            pre=p;
            p=p->next;
        }
    }
    q=head;
    qre=NULL;
    while(q!=NULL)
    {
        if(!strcmp(b,q->s))
            break;
        else
        {
            qre=q;
            q=q->next;
        }
    }
    if(p->next==q)
        return head;
    if(pre==NULL)
        head=p->next;
    else
        pre->next=p->next;
    p->next=q;
    if(qre==NULL)
        head=p;
    else
        qre->next=p;
    return head;


}
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    struct ListNode *head,*tail,*p;
    head=tail=NULL;
    for(int i =0;i<n;i++)
    {
        p=(struct ListNode *)malloc(sizeof(struct ListNode));
        p->next=NULL;
        scanf("%s",p->s);
        if(head==NULL)
        {
            head=p;
            tail=p;
        }
        else
        {
            tail->next=p;
            tail=p;
        }
    }
    for(int i =0;i<m;i++)
    {
        char a[15];
        char b[15];
        scanf("%s %s",a,b);
        head=cd(head,a,b);
    }
    p=head;
    for(int i =0;i<n;i++)
    {
        printf("%s",p->s);
        if(p->next!=NULL)
            printf(" ");
        p=p->next;
    }
    p=head;
    while(head!=NULL)
    {
        p=head;
        head=head->next;
        free(p);
    }
    return 0;
}