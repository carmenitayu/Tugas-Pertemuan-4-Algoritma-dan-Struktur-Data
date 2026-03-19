#include <stdio.h>

int main() {
    int m, n;

    
    printf("Masukkan jumlah uang (m): ");
    scanf("%d", &m);

    
    printf("Masukkan jumlah jenis es krim (n): ");
    scanf("%d", &n);

    int harga[n];

    
    printf("Masukkan harga es krim:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &harga[i]);
    }

    
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(harga[i] + harga[j] == m) {
                
                printf("Output: %d %d\n", i + 1, j + 1);
                return 0;
            }
        }
    }

    printf("Tidak ditemukan pasangan.\n");

    return 0;
}