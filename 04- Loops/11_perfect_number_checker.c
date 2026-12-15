#include <stdio.h>
int main(){
	int n, i, sum=0;
	printf("To check whether a number is a Perfect Number or not.\nEnter your number:");
	scanf("%d", &n);
	for (i =1; i < n; i++){
		if(n%i == 0){
			sum += i;
		}
	}
	if(sum == n){
		printf("%d ia a Perfect Number.",n);
	}else if(n<0){
		printf("Negative numbers are not Perfect Numbers.");
	}else{
		printf("%d is not a Perfect Number.", n);
	}
	return 0;
}
