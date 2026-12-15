#include <stdio.h>
int main(){
	long long n, n1, quotient, remainder,binary, remainder_rev, count,  binary_rev=0;
	binary=1;
	count =0;
	printf("Decimal to Binary Converter");
	printf("\nEnter your number: ");
	scanf("%lld", &n);
	n1=n;
	if(n<0){
		n=-n;
	}
	while(n!=1 &&n!=0){
		quotient=n/2;
	    remainder=n%2;
	    binary_rev= binary_rev*10+ remainder;
	    n=quotient;
	    count++;
	}
	if(binary_rev==0){
		while(count!=0){
			binary*= 10; 
			count--;
		}
	}
	while(binary_rev!=0){
		remainder_rev=binary_rev%10;
		binary= binary*10+remainder_rev;
		binary_rev /=10;
	}
	if(n1==0){
		printf("Binary Equivalent = 0");
	}else if(n1<0){
		printf("Binary Equivalent: -%lld", binary);
	}else{
	printf("Binary Equivalent: %lld", binary);	
	}
	return 0;
}
