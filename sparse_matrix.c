#include <stdio.h>

// Sparse matrix yazdirma fonksiyonu
void sparseCevir(int mat[4][5], int satir, int sutun) {
    printf("Satir\tSutun\tDeger\n");
    
    // Sifir olmayan elemanlari bul
    for(int i = 0; i < satir; i++) {
        for(int j = 0; j < sutun; j++) {
            if(mat[i][j] != 0) {
                printf("%d\t%d\t%d\n", i, j, mat[i][j]);
            }
        }
    }
}

int main() {
    // Ornek matris
    int matris[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };
    
    printf("Normal Matris:\n");
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%d ", matris[i][j]);
        }
        printf("\n");
    }
    
    printf("\nSparse Matrix:\n");
    sparseCevir(matris, 4, 5);
    
    return 0;
}