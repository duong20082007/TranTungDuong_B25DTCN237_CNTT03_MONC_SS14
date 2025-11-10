#include <stdio.h>
#include <stdlib.h>


int findGCD(int a, int b) {
    a = abs(a);
    b = abs(b);
    
    if (a == 0) return b;
    if (b == 0) return a;

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    
    return a;
}

int main() {
    int n1 = 48;
    int n2 = 18;
    int gcdResult;

    gcdResult = findGCD(n1, n2);

    printf(" CHUONG TRINH TIM UOC CHUNG LON NHAT \n");
    printf("So thu nhat (a): %d\n", n1);
    printf("So thu hai (b): %d\n", n2);
    printf("Uoc chung lon nhat (GCD) cua %d va %d la: %d\n", n1, n2, gcdResult);
    
    int n3 = 45;
    int n4 = -15;
    gcdResult = findGCD(n3, n4);
    printf("\nUoc chung lon nhat (GCD) cua %d va %d la: %d\n", n3, n4, gcdResult);
    
    return 0;
}
