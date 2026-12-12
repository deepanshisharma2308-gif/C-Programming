#include <stdio.h>
int main(){
	int a, b, operation;
	printf("Enter first number: ");
	scanf("%d", &a);
	printf("Enter second number: ");
	scanf("%d", &b);
	printf("1= Sum\n2= Difference\n3= Product\n4= Division\n5= Remainder\nEnter the value for carrying ot an operation: ");
	scanf("%d", &operation);
	switch(operation){
		case 1:
			printf("Sum= %d", a+b);
			break;
		case 2:
			printf("Difference= %d", a-b);
			break;
		case 3:
			printf("Product= %d", a*b);
			break;
		case 4:
			if(b==0){
				printf("Undefined.");
			}else{
			printf("Division= %.2f", (float)a/b);
		}
			break;
		case 5:
			if(b==0){
				printf("Undefined.");
			}else{
			printf("Remainder= %d", a%b);
		}
			break;
		default:
			printf("Invalid input.");
	}
	return 0;
}
