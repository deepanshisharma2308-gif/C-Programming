#include<stdio.h>
int main(){
	int n, n1, remainder, product, sum=0;
	product=1;
	printf("Number Pattern Checker");
	printf("\nCheck whether a number is a Spy Number.");
	printf("\nA Spy Number is a number whose sum of digits equals the product of its digits.");
	printf("\nEnter your number: ");
	scanf("%d", &n);
	n1=n;
	if(n<0){
		n=-n;
	}
	while(n>0){
		remainder=n%10;
		sum +=remainder;
		product *= remainder;
		n/=10;
	}
	if(n1==0){
		printf("0 is a spy number.");
	}else if(sum==product){
		printf("%d is a spy number.", n1);
	}else{
		printf("%d is not a spy number.", n1);
	}return 0;
}
