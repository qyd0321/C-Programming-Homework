// 给定一个整数序列，要求建立一个单向链表，使链表中的结点按照数据值从小到大的顺序排列。

// 对于重复出现的整数，链表中只保留一个对应结点，并使用 count 记录该整数在原序列中出现的次数。

// 链表结点的结构定义如下：
// struct Node {
//     int data;
//     int count;
//     struct Node *next;
// };


// 建立链表后，依次输出每个结点的 data 和 count，每个结点占一行。
// 输入格式
// 第一行输入一个整数 n，表示整数序列的长度。

// 第二行输入 n 个整数，相邻整数之间以空格分隔。
// 输出格式
// 按照 data 从小到大的顺序，输出每个不同整数及其出现次数，两个整数之间以一个空格分隔，每个结点占一行。
// 输入样例（补充）
// 10
// 5 3 2 5 1 3 2 5 4 3


// 输出样例（补充）
// 1 1
// 2 2
// 3 3
// 4 1
// 5 3
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int count;
    struct Node *next;
};

struct Node *insert(struct Node *head,int x)
{
    struct Node *p,*pre,*q;
    p=head;
    pre=NULL;

    // 寻找插入位置
    while(p!=NULL && p->data<x)
    {
        pre=p;
        p=p->next;
    }

    // 已经存在该元素
    if(p!=NULL && p->data==x)
    {
        p->count++;
        return head;
    }

    // 不存在该元素，创建新结点
    q=malloc(sizeof(struct Node));
    q->data=x;
    q->count=1;
    q->next=p;

    // 插入链表
    if(pre==NULL)
        head=q;
    else
        pre->next=q;

    return head;
}

int main()
{
    int n,x;
    scanf("%d",&n);

    struct Node *head=NULL;

    for(int i=0;i<n;i++)
    {
        scanf("%d",&x);
        head=insert(head,x);
    }

    struct Node *p=head;
    while(p!=NULL)
    {
        printf("%d %d\n",p->data,p->count);
        p=p->next;
    }

    // 释放链表
    while(head!=NULL)
    {
        p=head;
        head=head->next;
        free(p);
    }

    return 0;
}