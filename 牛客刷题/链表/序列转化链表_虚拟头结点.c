#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
struct  ListNode *zhuanhua(int * arr,int arrLen)
{
    struct ListNode dummy;
    dummy.next=NULL;
    struct ListNode *head,*tail,*p;
    tail->next=&dummy;
    for(int i =0;i<arrLen;i++)
    {
        p=malloc(sizeof(struct ListNode));
        p->val=arr[i];
        p->next=NULL;
        tail->next=p;
        tail=p;
    }
    return dummy.next; 
}