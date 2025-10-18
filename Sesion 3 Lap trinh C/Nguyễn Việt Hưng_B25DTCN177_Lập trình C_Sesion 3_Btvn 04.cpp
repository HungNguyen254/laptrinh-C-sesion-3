#include <stdio.h>
#include <math.h>

int main () {
	double Toan,Van,Anh;
	double Tongdiem,Diemtrungbinh;
	
	printf("nhap 3 so thuc Toan,Van,Anh:");
	scanf("%lf %lf %lf",&Toan,&Van,&Anh);
	
	Tongdiem = Toan + Van + Anh;
	Diemtrungbinh = (Toan + Van + Anh)/3;
	
	printf("Tong diem:%.2lf\n",Tongdiem);
	printf("Diem trung binh:%.2lf\n",Diemtrungbinh);
	
	return 0;
}
