#include <stdio.h>
int main(){
	int n,n1, i, remainder, sum, remainder_fact=1;
	sum=0;
	printf("To check whether a number is a Strong Number or not.\nEnter your number: ");
	scanf("%d", &n);
	n1 =n;
	while(n>0){
		remainder = n%10;
		for(i =1; i<= remainder; i++){
			remainder_fact *=i;
		}
		sum +=remainder_fact;
		remainder_fact = 1;
		n /= 10;
	}
	if(sum == n1 && n1 != 0){
		printf("%d is a Strong Number.", n1);
	}else if(n1 ==0){
		printf("0 is not a strong number.");
	}else{
		printf("%d is not a Strong Number.", n1);
	}
	return 0;
}
