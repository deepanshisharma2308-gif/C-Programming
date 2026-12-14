#include <stdio.h>
int main(){
	long long n, nf, i;
	printf("Prime Factors Calculator");
	printf("\nEnter your number: ");
	scanf("%lld", &n);
	if(n==0){
		printf("Prime Factor: 0");
	}else if(n==1){
		printf("1 has no prime factors.");
	}
	if(n>0 || n<0){
		printf("Prime Factors: ");
		if(n<0){
		  printf("-1\t");
		  n = -n;
	    }
	   for (i = 2; i<=n; i++){
		    if(n%i==0 && n!=0){
			  nf = n/i;
			  printf("%lld\t", i);
			  n=nf;
			  i--;
		    }
	    }
    }
	return 0;
}
