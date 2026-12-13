#include <stdio.h>
int main(){
	long long n,n1, power, i, count, remainder, sum = 0;
	printf("To find whether a number is an Armstrong Number or not.\nEnter your number: ");
	scanf("%lld", &n);
	n1 = n;
	count =0;
	if(n == 0){
		count =1;
	}
	while(n>0){
		count++;
		n /= 10;
	}
	n =n1;
	while(n>0){
		power =1;
		remainder = n%10;
		for(i = 1; i<= count; i++){
		power *=remainder;
	}
		sum = sum + power;
		n /=10;
	}
	if(n1 == sum){
		printf("%lld is an Armstrong Number.", n1);
	}else{
		printf("%lld is not an Armstrong number.", n1);
	}
	return 0;
}
