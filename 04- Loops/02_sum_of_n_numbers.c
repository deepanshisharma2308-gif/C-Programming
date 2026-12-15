#include <stdio.h>
int main(){
	int n, sum;
	sum = 0;
	printf("Enter the value of n: ");
	scanf("%d", &n);
	for(int i=0; i<=n; i++){
		sum+=i;
	}
	printf("Sum of first %d natural numbers is %d", n, sum);
	return 0;
}
