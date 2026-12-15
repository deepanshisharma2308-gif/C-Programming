#include <stdio.h>
int main(){
	int n, max;
	max=-1;
	printf("Program to find the maximum of positive numbers using a loop (terminate on negative input)");
	while(1){
	 printf("\nEnter your number: ");
	 scanf("%d",&n);	
	 if(n<0){
	 	break;
	 }
	 if(n>max){
	 	max=n;
	 }
	}
	if(max==-1){
		printf("No positive input.");
	}else{
		printf("The maximum positive number entered is: %d", max);
	}
	return 0;
}
