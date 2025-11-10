#include <stdio.h>
#include <stdbool.h> 
bool is_prime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
    
    printf("%d la so nguyen to? %s\n", n, is_prime(n) ? "True" : "False"); 

    return 0;
}
