#include <stdio.h>
#include <limits.h> 
int MAX_SIZE = 100; 

int findMax(int arr[], int size) {
    
    if (size <= 0) {
        printf("Loi: Mang khong hop le hoac rong.\n");
        return INT_MIN; 
    }

    int max_value = arr[0]; 

    for (int i = 1; i < size; i++) {
        if (arr[i] > max_value) {
            max_value = arr[i];
        }
    }

    return max_value;
}

int main() {
    int input_size; 
    int arr[MAX_SIZE];
    int max_result;

    printf("Nhap so luong phan tu cua mang: ", MAX_SIZE);
    if (scanf("%d", &input_size) != 1 || input_size <= 0 || input_size > MAX_SIZE) {
        printf("Loi: So luong phan tu khong hop le.\n");
        return 1;
    }

    printf("--- Bat dau nhap %d phan tu ---\n", input_size);
    for (int i = 0; i < input_size; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi nhap lieu.\n");
            return 1;
        }
    }
    
    max_result = findMax(arr, input_size);

    if (max_result != INT_MIN) {
        printf("\nSo lon nhat trong mang ban vua nhap la: %d\n", max_result);
    }
    
    return 0;
}
