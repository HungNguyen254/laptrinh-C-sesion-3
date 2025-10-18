#include <stdio.h>
#include <math.h>

int main() {
	int a,b;
	double S;
	printf("nhap 2 so nguyen duong a,b:");
	scanf("%d %d",&a,&b);
	
	S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a,2) + pow(b,2)));
	
	printf("ket qua cua bieu thuc la:%d\n",S);
	
	return 0;
}
