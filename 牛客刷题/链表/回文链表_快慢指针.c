#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode *reverse(struct ListNode *head)
{
    struct ListNode *pre,*p,*tmp;
    pre=NULL;
    p=head;

    while(p!=NULL)
    {
        tmp=p->next;
        p->next=pre;
        pre=p;
        p=tmp;
    }
    return pre;
}

int ispail(struct ListNode *head)
{
    // 修改1：处理空链表和单结点链表
    if(head==NULL||head->next==NULL)
        return 1;

    struct ListNode *fast,*slow;
    fast=slow=head;

    while(fast->next!=NULL&&fast->next->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
    }

    struct ListNode *head2;
    head2=reverse(slow->next);
    slow->next=NULL;

    struct ListNode *p,*q;

    // 修改2：初始化指针
    p=head;
    q=head2;

    int flag=1;

    while(q!=NULL)
    {
        if(p->val!=q->val)
        {
            flag=0;
            break;
        }
        p=p->next;
        q=q->next;
    }

    slow->next=reverse(head2);

    return flag;
}