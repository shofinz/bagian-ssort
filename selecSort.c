#include <stdio.h>
#include <time.h>

int main() {
    int data[] = {9, 8, 10, 6, 7, 4, 2, 3, 1, 5};
    int n = sizeof(data) / sizeof(data[0]);
    int i, j, min, temp;
    clock_t mulai, selesai;
    double waktu;

    printf("ukuran dataset : %d\n", n);

    printf("sebelum diurutkan : ");
    for (i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }

    mulai = clock();

    // Proses Selection Sort
    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++) {
            if (data[j] < data[min]) {
                min = j;
            }
        }

        temp = data[i];
        data[i] = data[min];
        data[min] = temp;
    }

    selesai = clock();

    waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

    printf("\nsesudah diurutkan : ");
    for (i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }

    printf("\nwaktu pengurutan : %.6f detik\n", waktu);

    return 0;
}
