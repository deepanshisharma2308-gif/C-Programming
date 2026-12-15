#include <stdio.h>
int main(){
	int n, i;
	long long fact= 1;
	printf("Enter the number whose factorial you want to calculate: ");
	scanf("%d", &n);
	if(n<0){
	printf("Factorial is not defined for negative numbers.");
}
	else{
	for ( i = 1; i <= n; i++){
		fact *=i;
	}
	printf("%d! = %lld", n, fact);
}

	return 0;
}
