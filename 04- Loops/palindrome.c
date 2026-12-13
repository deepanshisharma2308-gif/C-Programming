#include <stdio.h>
int main(){
	long long num, num1, remainder,newnum = 0;
	printf("To check whether a number is a palindrome or not.\nEnter your number: ");
	scanf("%lld", &num);
	num1 = num;
	while(num > 0){
		remainder = num%10;
		newnum = 10*newnum + remainder;
		num /= 10;
	}
	if(newnum == num1){
		printf("%lld is a palindrome.",num1);
	}else{
		printf("%lld is not a palindrome.", num1);
	}
	return 0;
}
