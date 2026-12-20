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

Node *removeNth(Node *head, int k) {
    Node dummy;
    dummy.next = head;
    Node *fast = &dummy, *slow = &dummy;
    for (int i = 0; i < k; i++) fast = fast->next;
    while (fast!=NULL&&fast->next!=NULL) {
        fast = fast->next;
        slow = slow->next;
    }
    Node *del = slow->next;
    slow->next=slow->next->next;
    free(del);
    return dummy.next;
}

int main(void) {
    int n, k;
    scanf("%d%d", &n, &k);
    Node *head = makeList(n);
    head = removeNth(head, k);
    printList(head);
    freeList(head);
    return 0;
}
