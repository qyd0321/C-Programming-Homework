#include <stdio.h>
#include <malloc.h>
struct cell {//单链表结点结构体定义
int x;
struct cell* next;
};
struct cell* build(void) {//新建单链表，并将建好的单链表首结点地址返回
struct cell* head, * tmp, * p;
head = tmp = p = NULL;
int n;
while(scanf("%d",&n)==1&&n!=0)
{
    p=(struct cell*)malloc(sizeof(struct cell));
    p->x=n;
    p->next=NULL;
    if(head==NULL)
    {
        head=p;
        tmp=p;
    }
    else
    {
        tmp->next=p;
        tmp=p;
    }

}
return head;//返回单链表头
}
struct cell* del2one(struct cell* head) {//删除重复结点只保留一个，head是单链表首结点指针
    struct cell *p,*q,*pre;
    for(p=head;p!=NULL;p=p->next)
    {
        pre=p;
        q=p->next;
        while(q!=NULL)
        {
            if(q->x==p->x)
            {
                pre->next=q->next;
                free(q);
                q=pre->next;
            }
            else
            {
                pre=q;
                q=q->next;
            }
        }
    }

return head;//返回删除重复结点的单链表头
}
void print(struct cell* head) {//打印整个单链表,head是单链表首结点指针
    struct cell *p=head;
    while(p!=NULL)
    {
        printf("%d",p->x);
        if(p->next!=NULL)
            printf(" ");
        p=p->next;
    }
}
void release(struct cell* head) {//释放单链表空间,head是单链表首结点指针
    struct cell *p;
    while(head!=NULL)
    {
        p=head;
        head=head->next;
        free(p);
    }
}
int main(void) {
struct cell* head;
head = build();
head=del2one(head);
if(head!=NULL)
    print(head);
else
    printf("NULL");
release(head);
}