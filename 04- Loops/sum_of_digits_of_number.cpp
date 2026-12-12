#include <stdio.h>
int main(){
	int n, remainder, sum;
	sum = 0;
	printf("Enter your number: ");
	scanf("%d", &n);
	do{
		remainder = n%10;
		sum +=remainder;
		n /=10;
	}while(n!=0);

	printf("Sum= %d", sum);
	return 0;
}

