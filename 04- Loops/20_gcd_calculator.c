#include <stdio.h>
int main(){
	long long n1, n2, smaller, i, common_factor=1;
	printf("GCD (Greatest Common Divisor) Calculator");
	printf("\nEnter first number: ");
	scanf("%lld", &n1);
	printf("Enter second number: ");
	scanf("%lld", &n2);
	if(n1<0){
		n1=-n1;
	}
	if(n2<0){
		n2=-n2;
	}
	if(n1>n2){
		smaller=n2;
	}else{
		smaller =n1;}
	for(i=1; i<=smaller;i++){
		if(n1%i==0 && n2%i==0){
			if(i>common_factor){
				common_factor =i;
			}
		}
	}
	if(n1==0 &&n2==0){
		printf("GCD is not defined for 0 and 0.");
	}else if(n1==0){
		printf("GCD= %lld", n2);
	}else if(n2==0){
		printf("GCD= %lld", n1);
	}else{
	printf("GCD= %lld", common_factor);	
	}
	return 0;
}
