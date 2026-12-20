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

Node *removeValue(Node *head, int val) {
    Node **p = &head;
    while ((*p)!=NULL) {
        if ((*p)->data == val) {
            Node *del = *p;
            p=&((*p)->next)
            ;
            free(del);
        } else {
            p = &((*p)->next);
        }
    }
    return  head;
}

int main(void) {
    int n, val;
    scanf("%d%d", &n, &val);
    Node *head = makeList(n);
    head = removeValue(head, val);
    printList(head);
    freeList(head);
    return 0;
}
