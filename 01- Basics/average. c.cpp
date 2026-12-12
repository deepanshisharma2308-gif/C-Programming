#include <stdio.h>
int main(){
	int a, b, c ;
	float sum, avg;
	printf("Calculation of average of three integers: ");
	printf("\nEnter your first number: ");
	scanf("%d",&a);
	printf("Enter your second number: ");
	scanf("%d",&b);
	printf("Enter your third number: ");
	scanf("%d",&c);
	sum = a+b+c;
	avg= sum/3;
	printf("The average of the three numbers is %.2f", avg);
	return 0;
}
