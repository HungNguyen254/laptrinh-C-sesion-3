#include <stdio.h>
#include <math.h>

int main () {
	double Dodaicanhday,Chieucao;
	double Dientichtamgiac;
	
	printf("Do dai canh day va Chieu cao:",Dodaicanhday,Chieucao);
	scanf("%lf %lf",&Dodaicanhday,&Chieucao);
	
	Dientichtamgiac = 0.5 * Dodaicanhday * Chieucao;
	
	printf("Dien tich tam giac la :%.2lf\n",Dientichtamgiac);
	
	return 0;
}
