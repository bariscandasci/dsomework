#include <stdio.h>
#include <stdlib.h>

// Node yapisi
struct Node {
    int data;
    struct Node* next;
};

// Sona ekleme
struct Node* insert(struct Node* head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    
    if(head == NULL) {
        newNode->next = newNode;
        return newNode;
    }
    
    struct Node* temp = head;
    while(temp->next != head) {
        temp = temp->next;
    }
    
    temp->next = newNode;
    newNode->next = head;
    
    return head;
}

// Node silme
struct Node* deleteNode(struct Node* head, int value) {
    if(head == NULL) return NULL;
    
    struct Node* temp = head;
    struct Node* prev = NULL;
    
    // Bas node kontrolu
    if(head->data == value) {
        // Tek eleman
        if(head->next == head) {
            free(head);
            return NULL;
        }
        
        // Son node'u bul
        while(temp->next != head) {
            temp = temp->next;
        }
        
        temp->next = head->next;
        struct Node* toDelete = head;
        head = head->next;
        free(toDelete);
        return head;
    }
    
    // Diger node'lar
    temp = head;
    while(temp->next != head && temp->next->data != value) {
        temp = temp->next;
    }
    
    if(temp->next->data == value) {
        struct Node* toDelete = temp->next;
        temp->next = temp->next->next;
        free(toDelete);
    }
    
    return head;
}

// Liste yazdirma
void printList(struct Node* head) {
    if(head == NULL) return;
    
    struct Node* temp = head;
    printf("Liste: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while(temp != head);
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    
    head = insert(head, 10);
    head = insert(head, 20);
    head = insert(head, 30);
    head = insert(head, 40);
    
    printList(head);
    
    head = deleteNode(head, 30);
    printf("30 silindikten sonra:\n");
    printList(head);
    
    return 0;
}