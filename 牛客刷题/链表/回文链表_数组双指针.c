#include <stdio.h>
#include <stdlib.h>
struct ListNode {
    int val;
    struct ListNode *next;
};
int ispail(struct ListNode *head)
{
    int a[10005];
    struct ListNode *p;
    p=head;
    int k=0;
    while(p!=NULL)
    {
        a[k]=p->val;
        p=p->next;
        k++;
    }
    for(int i =0;i<k/2;i++)
    {
        if(a[i]!=a[k-1-i])
            return 0;
    }
    return 1;
}