#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
struct ListNode * tolist(int *arr,int arrLen)
{
    if(arrLen==0)
        return NULL;
    struct ListNode *p;
    p=malloc(sizeof(struct ListNode));
    p->val=arr[0];
    p->next=tolist(arr+1,arrLen-1);
    return p;
}