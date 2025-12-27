#include <stdio.h>
#include <stdlib.h>

// Node yapisi
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

// Basa ekleme
struct Node* insert(struct Node* head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;
    
    if(head != NULL) {
        head->prev = newNode;
    }
    
    return newNode;
}

// Node silme
struct Node* deleteNode(struct Node* head, int value) {
    struct Node* temp = head;
    
    while(temp != NULL && temp->data != value) {
        temp = temp->next;
    }
    
    if(temp == NULL) return head;
    
    if(temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        head = temp->next;
    }
    
    if(temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    
    free(temp);
    return head;
}

// Liste yazdirma
void printList(struct Node* head) {
    printf("Liste: ");
    while(head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    
    head = insert(head, 10);
    head = insert(head, 20);
    head = insert(head, 30);
    head = insert(head, 40);
    
    printList(head);
    
    head = deleteNode(head, 20);
    printf("20 silindikten sonra:\n");
    printList(head);
    
    return 0;
}