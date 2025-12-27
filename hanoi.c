#include <stdio.h>

// Recursive Hanoi fonksiyonu
void hanoi(int n, char kaynak, char hedef, char yardimci) {
    if(n == 1) {
        printf("Disk 1'i %c'den %c'ye tasi\n", kaynak, hedef);
        return;
    }
    
    // n-1 diski yardimci kuleler arasi tasi
    hanoi(n-1, kaynak, yardimci, hedef);
    
    printf("Disk %d'i %c'den %c'ye tasi\n", n, kaynak, hedef);
    
    // n-1 diski hedef kuleye tasi
    hanoi(n-1, yardimci, hedef, kaynak);
}

int main() {
    int diskSayisi = 3;
    
    printf("Tower of Hanoi (%d disk):\n\n", diskSayisi);
    hanoi(diskSayisi, 'A', 'C', 'B');
    
    return 0;
}