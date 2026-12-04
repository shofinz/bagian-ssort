#include <stdio.h>
#include <time.h>
#include <sys/resources.h> 

int main (){
    int data [] = {9, 8, 10, 6, 7, 4, 2, 3, 1, 5};
    int n = 10;
    int i, j, min, temp;
    clock_t mulai, selesai;
    double waktu;

    struct rusage memori;

    mulai = clock();

    printf("Ukuran dataset: %d\n", n);
    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++) {
            if (data [j] < data [min]) {
                min = j;
            }
        }
        temp = data [i];
        data [i] = data [min];
        data [min] = temp;

    }
    selesai = clock();
    waktu = (double) (selesai-mulai) / CLOCKS_PER_SEC;
    getrusage(RUSAGE_SELF, &memori);

    printf("Hasil pengurutan: ");
    for (i = 0; i < n; i++){
        printf("%d ", data [i]);
    }
    printf("\nWaktu pengurutan: %.6f detik\n", waktu);
    printf("Penggunaan memori: %ld KB\n", memori.ru_maxrss);

    return 0;

}