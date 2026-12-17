#include <stdio.h>
#include <stdlib.h>
 struct ListNode {
	int val;
	struct ListNode *next;
  };
 
/**
 * 代码中的类名、方法名、参数名已经指定，请勿修改，直接返回方法规定的值即可
 *
 * 
 * @param arr int整型一维数组 
 * @param arrLen int arr数组长度
 * @return ListNode类
 */
struct ListNode* vectorToListnode(int* arr, int arrLen ) {
    // write code here
    struct ListNode *head,*tail,*p;
    head=tail=NULL;
    for(int i =0;i<arrLen;i++)
    {
        p=malloc(sizeof(struct ListNode));
        p->val=arr[i];
        p->next=NULL;
        if(head==NULL)
        {
            head=p;
            tail=p;
        }
        else
        {
            tail->next=p;
            tail=p;
        }
    }
    return head;
}