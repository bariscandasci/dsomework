#include <stdio.h>

// Array yazdirma
void printArray(int arr[], int size) {
    printf("Array: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Eleman ekleme
int insertElement(int arr[], int size, int element, int pos) {
    // Sona kaydirma
    for(int i = size; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = element;
    return size + 1;
}

// Eleman silme
int deleteElement(int arr[], int size, int pos) {
    // Saga kaydirma
    for(int i = pos; i < size - 1; i++) {
        arr[i] = arr[i+1];
    }
    return size - 1;
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int size = 5;
    
    printf("Baslangic:\n");
    printArray(arr, size);
    
    // Ekleme
    size = insertElement(arr, size, 25, 2);
    printf("\nIndex 2'ye 25 eklendi:\n");
    printArray(arr, size);
    
    // Silme
    size = deleteElement(arr, size, 3);
    printf("\nIndex 3 silindi:\n");
    printArray(arr, size);
    
    return 0;
}