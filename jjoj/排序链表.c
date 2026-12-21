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

Node *sortList(Node *head) {
    if(head==NULL)
        return head;
    Node *p,*q;
    p=head;
    q=head;
    for(p=head;p->next!=NULL;p=p->next)
    {
        for(q=head;q->next!=NULL;q=q->next)
        {
            if(q->data>q->next->data)
            {
                int t=q->data;
                q->data=q->next->data;
                q->next->data=t;
            }
        }
    }
    return head;
    
}

int main(void) {
    int n;
    scanf("%d", &n);
    Node *head = makeList(n);
    head = sortList(head);
    printList(head);
    freeList(head);
    return 0;
}
