#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
struct ListNode *hb(struct ListNode *phead1,
                    struct ListNode *phead2)
{
    struct ListNode *p, *q, *pre, *tmp;
    p = phead1;

    while(p != NULL)
    {
        tmp = p->next;

        q = phead2;
        pre = NULL;

        while(q != NULL && q->val < p->val)
        {
            pre = q;
            q = q->next;
        }

        if(pre == NULL)
        {
            p->next = phead2;
            phead2 = p;
        }
        else
        {
            pre->next = p;
            p->next = q;
        }

        p = tmp;
    }

    return phead2;
}