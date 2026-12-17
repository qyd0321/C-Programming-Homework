#include <stdio.h>
#include <stdlib.h>
struct ListNode{
    int val;
    struct ListNode *next;
};
struct ListNode* reverseKGroup(struct ListNode* head, int k)
{
    struct ListNode dummy;
    dummy.next = head;

    struct ListNode *p, *p0, *q, *q0;

    p = head;
    p0 = &dummy;

    while(p != NULL)
    {
        int t = 1;

        q = p;
        q0 = p0;

        // 寻找当前组的最后一个节点
        while(p != NULL && t < k)
        {
            p = p->next;
            t++;
        }

        // 不足 k 个节点，直接结束
        if(p == NULL)
            break;

        // 保存下一组的首节点
        struct ListNode *right = p->next;

        // 断开
        q0->next = NULL;
        p->next = NULL;

        // 反转当前分组
        struct ListNode *pre = NULL;
        struct ListNode *cur = q;
        struct ListNode *next;

        while(cur != NULL)
        {
            next = cur->next;
            cur->next = pre;
            pre = cur;
            cur = next;
        }

        // 重新连接
        q0->next = p;
        q->next = right;

        // 为下一轮循环做准备
        p0 = q;
        p = right;
    }

    return dummy.next;
}