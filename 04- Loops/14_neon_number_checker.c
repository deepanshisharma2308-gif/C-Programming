#include <stdio.h>
int main(){
	int n, sq, remainder, sum=0;
	printf("Neon Number Checker\nA Neon Number is a number where the sum of the digits of its square equals the original number.\nEnter your number: ");
	scanf("%d", &n);
	sq=n*n;
	while(sq>0){
	remainder = sq%10;
	sum = sum+remainder;
	sq /=10;	
	}
	if(n==sum){
		printf("%d is a Neon Number.", n);
	}else{
		printf("%d is not a Neon Number.", n);
	}
	return 0;
}
