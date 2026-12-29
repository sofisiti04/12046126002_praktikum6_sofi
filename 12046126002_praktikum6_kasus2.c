#include <stdio.h>

int main() {
    long long nim[10];       // long long agar muat NIM yang panjang
    long long kunci;
    int ketemu = 0, posisi = -1;
    int i;

    printf("=== PENCARIAN DATA MAHASISWA ===\n");
    printf("Masukkan 10 NIM mahasiswa:\n");
    for (i = 0; i < 10; i++) {
        printf("NIM ke-%d: ", i + 1);
        scanf("%lld", &nim[i]);
    }

    printf("\nMasukkan NIM yang ingin dicari: ");
    scanf("%lld", &kunci);

    // Linear search
    for (i = 0; i < 10; i++) {
        if (nim[i] == kunci) {
            ketemu = 1;
            posisi = i;
            break;   // berhenti, tidak perlu cari lebih lanjut
        }
    }

    // Tampilkan hasil
    if (ketemu) {
        printf("NIM %lld ditemukan pada urutan ke-%d (indeks %d)\n",
               kunci, posisi + 1, posisi);
    } else {
        printf("NIM %lld tidak ditemukan\n", kunci);
    }

    return 0;
}