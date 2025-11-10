#include <stdio.h>
#include <stdbool.h>
bool isPerfect(int n) {
    if (n <= 1) {
        return false;
    }

    long long sumOfDivisors = 0; 
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sumOfDivisors += i; 
        }
    }
    return (sumOfDivisors == n); 
}

int main() {
    int n1, n2;
    printf("Nhap so nguyen thu nhat: ");
    if (scanf("%d", &n1) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }

    printf("Nhap so nguyen thu hai: ");
    if (scanf("%d", &n2) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }

    printf("\n--- KET QUA KIEM TRA ---\n");


    printf("So %d la so hoan hao? %s\n", n1, isPerfect(n1) ? "True" : "False");
    printf("So %d la so hoan hao? %s\n", n2, isPerfect(n2) ? "True" : "False");

    return 0;
}
