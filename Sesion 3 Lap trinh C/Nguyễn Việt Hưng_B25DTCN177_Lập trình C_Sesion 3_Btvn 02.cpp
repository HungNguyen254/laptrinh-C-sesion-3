#include <stdio.h>

int main () {
	float celsius, fahrenheit;
	
	printf("nhap nhiet do:");
	scanf("%f", &celsius);
	
	fahrenheit = celsius * 9 / 5 + 32;
	
	printf("nhiet do theo do fahrenheit la: 2%f\n",fahrenheit);
	
	return 0;
}
