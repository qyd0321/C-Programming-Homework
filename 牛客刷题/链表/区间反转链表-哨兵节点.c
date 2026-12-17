#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
struct ListNode* reverseBetween(struct ListNode* head,
                                int m, int n)
{
    struct ListNode dummy;
    dummy.next = head;

    struct ListNode *p = head;
    struct ListNode *left = &dummy;

    int k = 0;

    // 寻找反转区间的左端
    while(k < m-1)
    {
        left = p;
        p = p->next;
        k++;
    }

    struct ListNode *q, *right;
    q = left;
    right = p;

    // 寻找反转区间的右端
    while(k < n)
    {
        q = right;
        right = right->next;
        k++;
    }

    // 断开链表
    left->next = NULL;
    q->next = NULL;

    // 反转中间链表
    struct ListNode *pre = NULL;
    struct ListNode *cur = p;
    struct ListNode *next;

    while(cur != NULL)
    {
        next = cur->next;
        cur->next = pre;
        pre = cur;
        cur = next;
    }

    // 重新连接
    left->next = q;
    p->next = right;

    return dummy.next;
}