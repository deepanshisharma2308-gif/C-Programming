#include <stdio.h>
int main(){
	int n,n1, remainder, sum = 0;
	printf("To find whether a 3-digit number is an Armstrong Number or not.\nEnter your number: ");
	scanf("%d", &n);
	n1 = n;
	while(n>0){
		remainder = n%10;
		sum = sum + (remainder*remainder*remainder);
		n /=10;
	}
	if(n1 == sum){
		printf("%d is an Armstrong Number.", n1);
	}else{
		printf("%d is not an Armstrong number.", n1);
	}
	return 0;
}
