#include <stdio.h>
int main(){
	int n, n2, n_original, n1, count, valid, remainder1, remainder, div, decimal=0;
	div=1; remainder =0;
	count =0; valid=1;
	printf("Binary to Decimal Converter");
	printf("\nEnter your number: ");
	scanf("%d", &n);
	n_original=n;
	n1=n;
	if(n<0){
		n=-n;
	}
	n2=n;
	while(n2>0){
		remainder1=n2%10;
		if (remainder1!=0&&remainder1!=1){
			valid=0;
			break;
		}
		n2/=10;
	}
	while(n>0){
		count++;
		n/=10;
	}	
	while(count>0){
		remainder=n1%10;
		decimal= decimal+remainder*div;	
		div *=2;
		count--;
		n1 /=10;
	}
	if(valid==1){
		if(n_original==0){
		printf("Decimal Equivalent of 0: 0");
	}else if(n_original<0){
		printf("Decimal Equivalent of %d: %d", n_original, decimal);
	}else{
	    printf("Decimal Equivalent of %d: %d", n_original, decimal);	
	}
	}else{
		printf("Invalid Input.");
	}
	
	return 0;
}
