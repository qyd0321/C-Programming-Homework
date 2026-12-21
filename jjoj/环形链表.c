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

int hasCycle(Node *head) {
    if (head == NULL) return 0;
    Node *slow = head, *fast = head;
    while (fast!=NULL&&fast->next!=NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (fast==slow) return 1;
    }
    return 0;
}

int main(void) {
    int n, pos;
    scanf("%d%d", &n, &pos);
    Node nodes[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nodes[i].data);
        nodes[i].next = i + 1 < n ? &nodes[i + 1] : NULL;
    }
    if (pos >= 0) nodes[n - 1].next = &nodes[pos];
    printf("%s\n", hasCycle(nodes) ? "YES" : "NO");
    return 0;
}
