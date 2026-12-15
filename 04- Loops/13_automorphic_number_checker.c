#include <stdio.h>
int main(){
	int n, count_n, n1,sq, i, div=1;
	int sum=0;
	count_n=0;
	printf("Automorphic Number Calculator\nEnter your number: ");
	scanf("%d",&n);
	n1=n;
	if(n==0){
		count_n=1;
	}
	while(n>0){
		count_n++;
		n /=10;
	}
	n=n1;
	sq=n*n;
	for(i=1; i<=count_n;i++){
		div *=10;
	}
	sum = sq%div;
	if(n1==sum){
		printf("%d is Automorphic.", n1);
	}else{
		printf("%d is not Automorphic.",n1);
	}
	return 0;
}
