#include <stdio.h>

int main() {
	int n;
	double A;
	
	do {
	printf("nhap so nguyen duong n>1:");
	scanf("%d",&n);
	if (n <= 1) {
		printf("Gia tri khong hop le\n");
	}
 }while (n <=1 );

    A = 1/(n-1)*n + 1/n*(n+1) + 1/(n+1)*(n+2);
    
    printf("ket qua cua bieu thuc a la: %.6lf\n",A);
    
    return 0;
}
