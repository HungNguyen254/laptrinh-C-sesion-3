#include <stdio.h>

int main() {
	char name[50];
	printf("nhap ho va ten");
	fgets(name, sizeof(name), stdin);
	
	printf("Xin chao %s",name);
	
	return 0;
}
