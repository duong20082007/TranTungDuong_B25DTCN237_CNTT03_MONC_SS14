#include <stdio.h>
#include <stdlib.h>
void printArray(int arr[], int size) {
    printf("Cac phan tu trong mang la: [");
    for(int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) { 
            printf(", ");
        }
    }
    printf("]\n"); 
}

int main() {
    int N_size; 

    printf("Nhap so phan tu: ");
    scanf("%d", &N_size);

    if (N_size <= 0) {
        printf("Kich thuoc mang khong hop le.\n");
        return 1;
    }

    int myArray[N_size]; 
    printf("Nhap %d phan tu:\n", N_size);
    for (int i = 0; i < N_size; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &myArray[i]);
    }
    printArray(myArray, N_size); 

    return 0;
}
