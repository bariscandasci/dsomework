#include <stdio.h>

int tree[100];
int size = 0;

// Tree'ye eleman ekleme
void insert(int value) {
    tree[size++] = value;
}

// Preorder traversal
void preorder(int index) {
    if(index >= size || tree[index] == -1) return;
    
    printf("%d ", tree[index]);
    preorder(2 * index + 1); // Sol
    preorder(2 * index + 2); // Sag
}

// Inorder traversal
void inorder(int index) {
    if(index >= size || tree[index] == -1) return;
    
    inorder(2 * index + 1); // Sol
    printf("%d ", tree[index]);
    inorder(2 * index + 2); // Sag
}

// Postorder traversal
void postorder(int index) {
    if(index >= size || tree[index] == -1) return;
    
    postorder(2 * index + 1); // Sol
    postorder(2 * index + 2); // Sag
    printf("%d ", tree[index]);
}

int main() {
    // -1 bos node demek
    for(int i = 0; i < 100; i++) {
        tree[i] = -1;
    }
    
    // Tree olustur
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);
    insert(60);
    insert(70);
    
    printf("Preorder: ");
    preorder(0);
    printf("\n");
    
    printf("Inorder: ");
    inorder(0);
    printf("\n");
    
    printf("Postorder: ");
    postorder(0);
    printf("\n");
    
    return 0;
}