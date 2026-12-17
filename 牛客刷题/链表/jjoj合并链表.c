#include <stdio.h>
#include <stdlib.h>


typedef struct Node {
    int value;
    struct Node* next;
} Node;


Node* createNode(int value) {
    Node* newNode =(Node*)malloc(sizeof(Node)) ;
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}


Node* readList() {
    int value;
    Node* head = NULL;
    Node* tail = NULL;
   
    while (1) {
        scanf("%d", &value);
        if (value == 0) break;   
        Node* newNode = createNode(value);
        if (head == NULL) {
            head=newNode
            ;
        } else {
            tail->next=newNode;
            ;
        }
        tail = newNode;
    }
    
    return head;
}


Node* mergeLists(Node* list1, Node* list2) {
    Node* result = NULL;
    Node* tail = NULL;
    
    while (list1 != NULL && list2 != NULL) {
        Node* newNode;
        if (list1->value <= list2->value) {
            newNode = createNode(list1->value);
            list1 = list1->next;
        } else {
            newNode = createNode(list2->value);
            list2 = list2->next;
        }
        
        if (result == NULL) {
            result = newNode;
            tail = newNode;
        } else {
            tail->next=newNode;
            tail=newNode
            ;
        }
    }
    
   
    while (list1 != NULL) {
        Node* newNode = createNode(list1->value);
        if (result == NULL) {
            result = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        list1 = list1->next;
    }
    
  
    while (list2 != NULL) {
        Node* newNode = createNode(list2->value);
        if (result == NULL) {
            result = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        list2 = list2->next;
    }
    
    return result;
}


void freeList(Node* head) {
    while (head != NULL) {
        Node* temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
  
    Node* list1 = readList();
    Node* list2 = readList();
    
  
    if (list1 == NULL && list2 == NULL) {
        printf("Empty\n");
        return 0;
    }
    
   
    Node* merged = mergeLists(list1, list2);
    
   
    Node* current = merged;
    while (current != NULL) {
        printf("%d", current->value);
        if (current->next != NULL) {
            printf(" ");
        }
        current = current->next;
    }
    printf("\n");
    
  
    freeList(list1);
    freeList(list2);
    freeList(merged);
    
    return 0;
}
