#include <stdio.h>

int main() {
	int number, Sodao=0;
	
	printf("nhap so:");
	scanf("%d",&number);
	
	while (number !=0) {
		int digit = number % 10;
		Sodao = Sodao * 10 +digit;
		number /= 10;
	}
	
	printf("so dao la: %d\n",Sodao);
	
	return 0;
}
