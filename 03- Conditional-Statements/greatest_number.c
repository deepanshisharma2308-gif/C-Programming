#include <stdio.h>
int main(){
	int a, b, c;
	printf("Enter the first integer (a): ");
	scanf("%d", &a);
	printf("Enter the second integer (b): ");
	scanf("%d", &b);
	printf("Enter the third integer (c): ");
	scanf("%d", &c);
	if(a>b && a>c){
		printf("%d is uniquely greatest among all three integers.", a);
	}else if(b>a && b>c){
		printf("%d is uniquely greatest among all three integers.", b);
	}else if(c>b && c>a){
		printf("%d is uniquely greatest among all three integers.", c);
	}else if (a=b && a>c){
		printf("a and b are tied for the greatest.");
	}else if(b=c && c> a){
		printf("b and c are tied for the greatest.");
	}else if(a=c && a> b){
		printf("a and c are tied for the greatest.");
	}else if(a=b=c){
		printf("All the three numbers are equal.");
	}
	return 0;
}
