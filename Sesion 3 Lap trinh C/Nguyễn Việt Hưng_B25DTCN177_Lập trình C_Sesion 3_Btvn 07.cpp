#include <stdio.h>
#include <math.h>

int main() {
	int number;
	int nghin,tram,chuc,donvi;
	int tong;
	printf("nhap mot so nguyen 4 chu so:");
	scanf("%d",&number);
	
	nghin = number / 1000;
	tram = (number / 100) % 10;
	chuc = (number / 10) % 10;
	donvi = number % 10;
	
	tong = nghin + tram + chuc + donvi;
	
	printf("tong cua 4 chu so trong so nguyen la:%d\n",tong);
	
	return 0;
}
