#include <stdio.h>
int main (){
	float si, p, r, t;
	printf("Principle= ");
	scanf("%f", &p);
	printf("Rate of interest= ");
	scanf("%f", &r);
	printf("Time= ");
	scanf("%f", &t);
	si = (p*r*t)/100;
	printf("Simple Interest= %f",si);
	return 0;
}
