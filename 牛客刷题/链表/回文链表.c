#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
int ispail(struct ListNode *head)
{
    struct ListNode *p,*q,*head2,*tail2;
    head2=tail2=NULL;
    p=head;
    while(p!=NULL)
    {
        struct ListNode *tmp=(struct ListNode *)malloc(sizeof(struct ListNode));
        tmp->val=p->val;
        tmp->next=head2;
        head2=tmp;
        p=p->next;
    }
    p=head;
    q=head2;
    int flag=1;
    while(p!=NULL)
    {
        if(p->val!=q->val)
            {
                flag=0;
                break;
            }
        
        
            p=p->next;
            q=q->next;
        
    }
    while(head2!=NULL)
    {
        q=head2;
        head2=head2->next;
        free(q);
    }
    return flag;
}