#include <stdio.h>
int main(){
	int n1, n2, i1, i2, isPrime1, isPrime2;
	printf("Twin Prime Checker");
	printf("\nA pair of prime numbers is called a Twin Prime Pair if their difference is exactly 2.");
	printf("\nEnter your first number: ");
	scanf("%d", &n1);
	printf("Enter your second number: ");
	scanf("%d", &n2);
	if(n1<0){
		isPrime1=0;
	}else if(n1==2 || n1==3){
		isPrime1=1;
	}else if(n1==1 || n1==0){
		isPrime1 =0;
	}else if(n1%2==0){
		isPrime1 = 0;
	}else{
		for (i1=3; i1<n1; i1+=2){
			if(n1%i1==0){
				isPrime1 =0;
				break;
			}else{
				isPrime1 =1;
			}
		}
	}
	if(n2<0){
		isPrime2=0;
	}else if(n2==2 || n2==3){
		isPrime2=1;
	}else if(n2==1 || n2==0){
		isPrime2 =0;
	}else if(n2%2==0){
		isPrime2 = 0;
	}else{
		for (i2=3; i2<n2; i2+=2){
			if(n2%i2==0){
				isPrime2 =0;
				break;
			}else{
				isPrime2 =1;
			}
		}
	}
	if(isPrime1==0 && isPrime2==0){
		printf("%d and %d both are not Prime Numbers.",n1, n2);	
	}else if(isPrime1==1 && isPrime2== 0){
	printf("%d is not a Prime Number.",n2);
	}else if(isPrime1==0 && isPrime2==1){
		printf("%d is not a Prime Number.", n1);
	}else{
		if(n1-n2 == 2 || n1-n2== -2){
			printf("%d and %d are twin-prime numbers.", n1, n2);
		}else{
			printf("%d and %d are not twin-prime numbers.", n1, n2);
		}
	}
	return 0;
}
