#include <stdio.h>
int main(){
	int year;
	printf("Enter your year: ");
	scanf("%d", &year);
	if(year> 0){
	if((year%4==0 && year%100!=0) ||(year%400==0)){
		printf("This is a leap year.");
	                            }else{
      	printf("This is not a leap year.");
	  }
      }
	  else{
	  	printf("Invalid input.");
	  }
}
