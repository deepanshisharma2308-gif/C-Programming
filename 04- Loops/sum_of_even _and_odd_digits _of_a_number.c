#include <stdio.h>
int main(){
	int n, n1, n2, count, remaindert, remaindere , sumt =0, sume=0; 
	printf("Enter your number: ");
	scanf("%d",&n);
	n1 = n;
	while(n>0){
		remaindert = n%10;
		sumt += remaindert;
		n /= 10;
	}
	n2 = n1;
	while(n1>0){
		remaindere = n1%10;
		sume += remaindere;
		n1 /= 100;
	}
	count = 0;
	while(n2>0){
		count++;
		n2 /=10;
	}
	if(count% 2 == 0){
		printf("Sum of even digits= %d", sume);
		printf("\nSum of odd digits= %d", sumt-sume);
	}else{
		printf("Sum of odd digits= %d", sume);
		printf("\nSum of even digits= %d", sumt-sume);
	}

	return 0;
}
