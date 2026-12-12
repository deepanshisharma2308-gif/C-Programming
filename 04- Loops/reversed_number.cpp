#include <stdio.h>
int main(){
	int num, revnum, remainder;
	revnum= 0;
	printf("Enter your number: ");
	scanf("%d", &num);
	while(num!= 0){
		remainder = num%10;
		revnum = revnum*10 + remainder;
		num = num/10;
	}
	printf("Reversed number= %d", revnum);
	return 0;
}
