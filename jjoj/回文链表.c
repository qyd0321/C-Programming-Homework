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

int isPalindrome(Node *head) {
    Node *p,*q;
    Node *head2,*t;
    head2=NULL;
    while(p!=NULL)
    {
        t=(Node * )malloc(sizeof(Node));
        t->data=p->data;
        t->next=head2;
        head2=t;
        p=p->next;
    }
    p=head;
    q=head2;
    while(p!=NULL)
    {
        if(p->data!=q->data)
            return 0;
        p=p->next;
        q=q->next;
    }
    return 1;
}

int main(void) {
    int n;
    scanf("%d", &n);
    Node *head = makeList(n);
    printf("%s\n", isPalindrome(head) ? "YES" : "NO");
    freeList(head);
    return 0;
}
