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

Node *getIntersection(Node *headA, Node *headB) {
    Node *p=headA;
    Node *q=headB;
    int m=0,n=0;
    while(p!=NULL)
    {
        m++;
        p=p->next;
    }
    while(q!=NULL)
    {
        n++;
        q=q->next;
    }
    if(n>m)
    {
        for(int i =0;i<n-m;i++)
        {
            q=q->next;
        }
    }
    else
        for(int i =0;i<m-n;i++)
            p=p->next;
    while(p!=q)
    {
        p=p->next;
        q=q->next;
    }

    return p;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    Node A[50], B[50], S[50];
    for (int i = 0; i < a; i++) {
        scanf("%d", &A[i].data);
        A[i].next = i + 1 < a ? &A[i + 1] : NULL;
    }
    for (int i = 0; i < b; i++) {
        scanf("%d", &B[i].data);
        B[i].next = i + 1 < b ? &B[i + 1] : NULL;
    }
    for (int i = 0; i < c; i++) {
        scanf("%d", &S[i].data);
        S[i].next = i + 1 < c ? &S[i + 1] : NULL;
    }
    Node *headA = a > 0 ? A : NULL;
    Node *headB = b > 0 ? B : NULL;
    if (c > 0) {
        if (a > 0) A[a - 1].next = S;
        else headA = S;
        if (b > 0) B[b - 1].next = S;
        else headB = S;
    }
    printList(getIntersection(headA, headB));
    return 0;
}
