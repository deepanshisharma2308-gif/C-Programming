#include <stdio.h>
int main(){
	int num;
	printf("Enter the integer whose table you want to print: ");
	scanf("%d",&num);
	for(int i = 1; i <= 10; i++){
		printf("%d X %d = %d\n", num, i, num*i);
	}
	return 0;
}
