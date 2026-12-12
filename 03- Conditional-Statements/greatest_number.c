#include <stdio.h>
int main(){
	int a, b, c;
	printf("Enter the first integer: ");
	scanf("%d", &a);
	printf("Enter the second integer: ");
	scanf("%d", &b);
	printf("Enter the third integer: ");
	scanf("%d", &c);
	if(a>b && a>c){
		printf("%d is the greatest among all three integers.", a);
	}else if(b>a && b>c){
		printf("%d is the greatest among all three integers.", b);
	}else if(c>b && c>a){
		printf("%d is the greatest among all three integers.", c);
	}else{
		printf("two of the three numbers are equal.");
	}
	return 0;
}
