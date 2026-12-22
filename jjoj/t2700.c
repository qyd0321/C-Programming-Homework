#include <stdio.h>
#include <stdlib.h>
struct xs{
    int id;
    char s[200];
    int h;
    struct xs * next;
};
int main()
{
    int n;
    scanf("%d",&n);
    struct xs dummy;
    dummy.next=NULL;
    for(int i =0;i<n;i++)
    {
        struct xs *p=(struct xs*)malloc(sizeof(struct xs));
        scanf("%d%s%d",&p->id,p->s,&p->h);
        p->next=NULL;
        struct xs *q;
        q=&dummy;
        while(q->next!=NULL&&q->next->h<=p->h)
        {
            q=q->next;
        }
        p->next=q->next;
        q->next=p;
    }
    struct xs *p=dummy.next;
    while(p!=NULL)
    {
        printf("%d %s %d",p->id,p->s,p->h);
        struct xs *t=p;
        p=p->next;
        free(t);

    }
    return 0;
}