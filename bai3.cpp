#include <stdio.h>
#include <stdlib.h>
int sum(int x, int y);

int main(){
	int a,b;
	printf("Nhap a: ");
	scanf("%d",&a);
	printf("Nhap b: ");
	scanf("%d",&b);
	
	printf("Tong cua %d + %d = %d",a,b,sum(a,b));
}
int sum(int x, int y){
	return x+y;
}
