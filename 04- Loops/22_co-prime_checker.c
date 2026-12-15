#include <stdio.h>
int main(){
	int original_n1, original_n2, n1, n2, smaller, i, gcd=1;
	printf("Co-Prime Number Checker");
	printf("\nEnter your first number: ");
	scanf("%d", &n1);
	printf("Enter your second number: ");
	scanf("%d", &n2);
	original_n1=n1;
	original_n2=n2;
	if(n1< 0){
		n1 =-n1;
	} 
	if(n2<0){
		n2=-n2;
	}
	if(n1>n2){
		smaller=n2;
	}else{
		smaller=n1;
	}
	if(n1==0){
		gcd=n2;
	}else if(n2==0){
		gcd=n1;
	}
	for(i=1; i<=smaller; i++){
		if(n1%i==0 && n2%i==0 && i>gcd &&(n1!=0&&n2!=0)){
			gcd=i;
		}
	}
	if(n1==0&&n2==0){
		printf("not defined.");
	}else if(gcd==1){
		printf("%d and %d are co-prime.", original_n1, original_n2);
	}else{
		printf("%d and %d are not co-prime.", original_n1, original_n2);
	}
	return 0;
}
