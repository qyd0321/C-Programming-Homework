#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
struct ListNode *reverseBetween(struct ListNode *head,int m,int n)
{
    struct ListNode *left,*p,*right,*q;
    p=head;
    left=NULL;
    int k =0;
    while(k<m-1)
    {
        left=p;
        p=p->next;
        k++;
    }
    q=left;
    right=p;
    while(k<n)
    {
        q=right;
        right=right->next;
        k++;
    }
    if(left!=NULL)
        left->next=NULL;
    q->next=NULL;
    struct ListNode *pre,*cur,*next;
    pre=NULL;
    cur=p;
    while(cur!=NULL)
    {
        next=cur->next;
        cur->next=pre;
        pre=cur;
        cur=next;
    }
    if(left!=NULL)
    {
        left->next=q;
    }
    else
        head=q;
    p->next=right;
    return head;
}