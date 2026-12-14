#include <stdio.h>
int main(){
	int n, n1, remainder, sum;
	printf("Harshad Number Checker\nA number is called a Harshad Number (or Niven Number) if it is divisible by the sum of its digits.\nEnter your number: ");
	scanf("%d", &n);
	n1 =n;
	sum =0;
	while(n>0){
		remainder =n%10;
		sum +=remainder;
		n /=10;
	}
	n=n1;
	if(n==0){
		printf("0 is not a Harshad Number.");
	}else if(n<0){
		printf("Harshad Numbers are not defined for negative inputs.");
	}else if(n%sum==0){
		printf("%d is a Harshad Number.", n);
	}else{
		printf("%d is not a Harshad Number.", n);
	}
	return 0;
}
