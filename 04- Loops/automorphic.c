#include <stdio.h>
int main(){
	int n, n1,  j, div,  i, remainder_sq, remainder_n, count_n, count_sq, num_n;
	long long num_q, q,  num_sq=0;
	num_n=0;
	count_n=0;
	count_sq=0;
	printf("Automorphic Number Checker\nEnter your number: ");
	scanf("%d", &n);
	n1 = n;
	while(n>0){
		count_n ++;
		n /=10;
	}
	n=n1;
	q = n*n;
	while(q>0){
	   remainder_sq = q%10;
	   num_sq = num_sq*10 + remainder_sq;
	   q/=10;
    }
    num_q = num_sq;
    while(num_sq>0){
    	count_sq++;
    	num_sq /= 10;
	}
	num_sq = num_q;
    while(n>0){
	   remainder_n = n%10;
	   num_n = num_n*10 + remainder_n;
	   n /=10;
    }
    n=n1;
     div =1;
    for(j=0; j< count_sq-count_n; j++){
    	div *=10;
	}
	if(num_n == num_sq/div){
		printf("%d is Automorphic.", n1);
	}else{
		printf("%d is not automorphic.",n1);
	}
	return 0;
}
