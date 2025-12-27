#include <stdio.h>

int heap[100];
int heapSize = 0;

// Max heap icin swap
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Max heap insert
void insertMaxHeap(int val) {
    heap[heapSize] = val;
    int i = heapSize;
    heapSize++;
    
    // Yukari dogru duzelt
    while(i > 0 && heap[(i-1)/2] < heap[i]) {
        swap(&heap[i], &heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

// Heap yazdir
void printHeap() {
    printf("Heap: ");
    for(int i = 0; i < heapSize; i++) {
        printf("%d ", heap[i]);
    }
    printf("\n");
}

// Max heap delete (root)
void deleteMaxHeap() {
    if(heapSize == 0) return;
    
    heap[0] = heap[heapSize-1];
    heapSize--;
    
    // Asagi dogru duzelt
    int i = 0;
    while(1) {
        int left = 2*i + 1;
        int right = 2*i + 2;
        int largest = i;
        
        if(left < heapSize && heap[left] > heap[largest])
            largest = left;
        if(right < heapSize && heap[right] > heap[largest])
            largest = right;
            
        if(largest != i) {
            swap(&heap[i], &heap[largest]);
            i = largest;
        } else {
            break;
        }
    }
}

int main() {
    printf("Max Heap Ornegi:\n\n");
    
    insertMaxHeap(10);
    insertMaxHeap(20);
    insertMaxHeap(15);
    insertMaxHeap(30);
    insertMaxHeap(40);
    
    printf("Insert'ten sonra: ");
    printHeap();
    
    deleteMaxHeap();
    printf("Delete'ten sonra: ");
    printHeap();
    
    return 0;
}