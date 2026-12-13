#include <stdio.h>
int main(){
	int isPrime = 1;
	int n, i;
	printf("Enter your number: ");
	scanf("%d", &n);
	if(n<0 || n==1){
		isPrime = 0;
		
	}else if(n==2){
		isPrime = 1;
	}else if(n%2 == 0){
		isPrime = 0;
	}else{
		for( i = 3 ; i*i <= n; i +=2){
			if(n%i == 0){
			isPrime = 0;
			break;	
			}
		}
	}
	if (isPrime == 1){
		printf("%d is  a prime number.", n);
	}else{
		printf("%d is not a prime number.", n);
	}
	return 0;
}
