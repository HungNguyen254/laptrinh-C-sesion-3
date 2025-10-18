#include <stdio.h>
#include <math.h>

int main () {
	double r, Chuvi, Dientich;
	
	
	printf("nhap ban kinh hinh tron(r):");
	scanf("%lf",&r);
	
	Chuvi= 2 * M_PI * r;
	Dientich= M_PI * r * r;
	
	printf("Chuvi hinh tron la: %.2lf\n",Chuvi);
	printf("Dientich hinh tron la: %.2lf\n",Dientich);
	
	return 0;
	
}
