#include <stdio.h>
#include <stdlib.h>
struct ListNode {
    int val;
    struct ListNode *next;
};
int ispail(struct ListNode *head)
{
    struct ListNode *a[100005];
    struct ListNode *p;
    p=head;
    int k=0;
    while(p!=NULL)
    {
        a[k]=p;
        k++;
        p=p->next;
    }
    for(int i =0;i<k;i++)
    {
        if(a[i]->val!=a[k-1-i]->val)    
            return 0;
    }
    return 1;

}