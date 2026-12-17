#include <stdio.h>
#include <stdlib.h>
struct ListNode {
    int val;
    struct ListNode *next;
};
struct ListNode * hb(struct ListNode *phead1,struct ListNode *phead2){
    struct ListNode *p,*q,*head,*tail;
    p=phead1;
    q=phead2;
    head=tail=NULL;
    if(p==NULL)
        return q;
    else if(q==NULL)
        return p;
    while(p!=NULL&&q!=NULL)
    {
        struct ListNode *r;
        if(p->val<=q->val)
        {
            r=p;
            p=p->next;
        }
        else
        {
            r=q;
            q=q->next;
        }
        if(head==NULL)
        {
            head=r;
            tail=r;
        }
        else
        {
            tail->next=r;
            tail=r;
        }
    }
    if(p==NULL)
    {
        tail->next=q;
    }
    else
    {
        tail->next=p;
    }
    return head;
}