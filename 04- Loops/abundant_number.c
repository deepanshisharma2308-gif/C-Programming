#include <stdio.h>
int main(){
	int n, i, sum=0;
	printf("Abundant Number Checker");
	printf("\nA number is abundant if the sum of its positive proper divisors (excluding itself) is greater than the number.");
	printf("\nEnter your number: ");
	scanf("%d", &n);
	if(n>0){
		for(i =1; i< n; i++){
			if(n%i==0){
				sum +=i;
			}
		}
	}
	if(n<0){
		printf("Negative numbers are not Abundant Numbers.");
	}else if(n==0){
		printf("0 is not an Abundant Number.");
	}else if(sum>n){
		printf("%d is an Abundant Number.",n);
	}else{
		printf("%d is not an Abundant Number.",n);
	}
	return 0;
}
