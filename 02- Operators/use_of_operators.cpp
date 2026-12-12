#include <stdio.h>
int main(){
	int a, b;
	printf("Enter your first number: ");
	scanf("%d",&a);
	printf("Enter your second number: ");
	scanf("%d",&b);
	printf("Sum= %d", a+b);
	printf("\nDifference= %d", a-b);
	printf("\nProduct= %d", a*b);
	if(b==0){
		printf("\nRemainder= undefined");
	}else{
	printf("\nRemainder= %d", a%b);
         }
	printf("\nIs first number greater: %d", a>b);
	return 0;
}
