#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *makeList(int n) {
    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        Node *p = malloc(sizeof(Node));
        scanf("%d", &p->data);
        p->next = NULL;
        if (head == NULL) head = p;
        else tail->next = p;
        tail = p;
    }
    return head;
}

void printList(Node *head) {
    if (head == NULL) printf("NONE");
    while (head != NULL) {
        printf("%d", head->data);
        if (head->next != NULL) printf(" ");
        head = head->next;
    }
    printf("\n");
}

void freeList(Node *head) {
    while (head != NULL) {
        Node *p = head;
        head = head->next;
        free(p);
    }
}

Node *addTwo(Node *l1, Node *l2) {
    Node *p,*q,*tail,*t;
    Node dummy;
    dummy.next=NULL;
    tail=&dummy;
    p=l1;
    q=l2;
    t=tail;
    int jw=0;
    while(p!=NULL||q!=NULL||jw!=0)
    {
        int sum=jw;
        if(p!=NULL)
        {
            sum+=p->data;
            p=p->next;
        }
        if(q!=NULL)
        {
            sum+=q->data;
            q=q->next;
        }
        jw=sum/10;
        int digit=sum%10;
        t=(Node *)malloc(sizeof(Node));
        t->data=digit;
        t->next=NULL;
        tail->next=t;
        tail=t;
    }
    return dummy.next;
}

int main(void) {
    int n, m;
    scanf("%d%d", &n, &m);
    Node *a = makeList(n);
    Node *b = makeList(m);
    Node *result = addTwo(a, b);
    printList(result);
    freeList(a);
    freeList(b);
    freeList(result);
    return 0;
}
