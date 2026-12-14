#include <stdio.h>

// Deklarasi fungsi-fungsi
void inputData(float berat[], int *n);
void tampilData(float berat[], int n);
void bubbleSort(float berat[], int n);
void linearSearch(float berat[], int n);

int main() {
    float beratBadan[50]; // Array untuk menyimpan maksimal 50 data berat badan
    int jumlahData = 0;   // Menyimpan jumlah data yang sudah diinput
    int pilihan;

    do {
        printf("\n=========================================\n");
        printf("   PROGRAM PENCATAT BERAT BADAN KELAS    \n");
        printf("=========================================\n");
        printf("1. Input Data Berat Badan\n");
        printf("2. Tampilkan Daftar Berat Badan\n");
        printf("3. Urutkan Berat Badan (Bubble Sort)\n");
        printf("4. Cari Berat Badan (Linear Search)\n");
        printf("5. Keluar\n");
        printf("-----------------------------------------\n");
        printf("Pilih menu (1-5): ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                inputData(beratBadan, &jumlahData);
                break;
            case 2:
                tampilData(beratBadan, jumlahData);
                break;
            case 3:
                bubbleSort(beratBadan, jumlahData);
                break;
            case 4:
                linearSearch(beratBadan, jumlahData);
                break;
            case 5:
                printf("\nTerima kasih! Program selesai.\n");
                break;
            default:
                printf("\nPilihan tidak valid! Silakan pilih angka 1-5.\n");
        }
    } while (pilihan != 5);

    return 0;
}

// 1. Fungsi untuk menginput data ke array
void inputData(float berat[], int *n) {
    printf("\nMasukkan jumlah orang yang akan dicatat (maks 50): ");
    scanf("%d", n);

    if (*n <= 0 || *n > 50) {
        printf("Jumlah data tidak valid!\n");
        *n = 0;
        return;
    }

    for (int i = 0; i < *n; i++) {
        printf("Masukkan berat badan ke-%d (kg): ", i + 1);
        scanf("%f", &berat[i]);
    }
    printf("Data berhasil disimpan!\n");
}

// 2. Fungsi untuk menampilkan isi array
void tampilData(float berat[], int n) {
    if (n == 0) {
        printf("\nData masih kosong! Silakan pilih menu 1 terlebih dahulu.\n");
        return;
    }

    printf("\n--- Daftar Berat Badan ---\n");
    for (int i = 0; i < n; i++) {
        printf("Data ke-%d : %.1f kg\n", i + 1, berat[i]);
    }
}

// 3. Fungsi Bubble Sort (Mengurutkan dari terkecil ke terbesar)
void bubbleSort(float berat[], int n) {
    if (n == 0) {
        printf("\nData masih kosong! Silakan pilih menu 1 terlebih dahulu.\n");
        return;
    }

    float temp;
    // Perulangan luar dan dalam persis seperti flowchart
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (berat[j] > berat[j + 1]) {
                // Tukar posisi (Swap)
                temp = berat[j];
                berat[j] = berat[j + 1];
                berat[j + 1] = temp;
            }
        }
    }

    printf("\nData berhasil diurutkan (Ringan -> Berat)!\n");
    tampilData(berat, n); // Langsung tampilkan hasil pengurutannya
}

// 4. Fungsi Linear Search (Mencari nilai berat badan tertentu)
void linearSearch(float berat[], int n) {
    if (n == 0) {
        printf("\nData masih kosong! Silakan pilih menu 1 terlebih dahulu.\n");
        return;
    }

    float cari;
    int ketemu = 0;

    printf("\nMasukkan berat badan yang dicari (kg): ");
    scanf("%f", &cari);

    // Mengecek satu per satu dari indeks 0 sampai n-1
    for (int i = 0; i < n; i++) {
        if (berat[i] == cari) {
            printf("Ditemukan! Berat badan %.1f kg berada di posisi ke-%d (indeks %d).\n", cari, i + 1, i);
            ketemu = 1;
        }
    }

    if (ketemu == 0) {
        printf("Maaf, data berat badan %.1f kg tidak ditemukan.\n", cari);
    }
}