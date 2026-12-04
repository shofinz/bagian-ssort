#include <stdio.h>

int main (){
    int data [] = {9, 8, 10, 6, 7, 4, 2, 3, 1, 5};
    int n = 10;
    int i, j, min, temp;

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

    printf("Hasil pengurutan: ");
    for (i = 0; i < n; i++){
        printf("%d ", data [i]);
    }

    return 0;

}