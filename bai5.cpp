#include <stdlib.h>
#include <stdio.h>
long long factorial(int n) {
    if (n < 0) {
        printf("Loi: Giai thua chi duoc tinh cho so nguyen khong am.\n");
        return -1;
    }
    if (n == 0) {
        return 1;
    }
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i; 
    }
    return result;
}

int main() {
    int n;
    long long factorialResult;

    printf("Nhap n: ");
    if (scanf("%d", &n) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }

    factorialResult = factorial(n);

    if (factorialResult != -1) {
        printf("Giai thua cua %d la: %lld\n", n, factorialResult);
    }
    
    return 0;
}
