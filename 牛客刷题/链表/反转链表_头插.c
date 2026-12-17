#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
struct ListNode * reverselist(struct ListNode *head)
{
    struct ListNode *newhead=NULL;
    struct ListNode *p=head;
    struct ListNode *tmp;
    while(p!=NULL)
    {
        tmp=p->next;
        p->next=newhead;
        newhead=p;
        p=tmp;
    }
    return newhead;
}