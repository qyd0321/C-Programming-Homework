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
    Node *p,*p0;
    p=head;
    p0=NULL;
    while(p->next!=NULL)
    {
        while(0)
        if(p->data>p->next->data)
        {
            int t=p->data;
            p->data=p->next->data;
            p->next->data=t;

        }
        p=p->next;
    }
    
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
