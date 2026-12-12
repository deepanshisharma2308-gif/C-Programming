#include <stdio.h>
int main(){
	float marks; 
	printf("Enter your marks (from 0 to 100): ");
	scanf("%f", &marks);
	if(marks>=85 && marks<= 100){
		printf("Grade = A");
	}else if(marks< 85 && marks>=75){
		printf("Grade= AB");
	}else if(marks< 75 && marks>=65){
		printf("Grade= B");
	}else if(marks< 65 && marks>=55){
		printf("Grade= BC");
	}else if(marks< 55 && marks>=50){
		printf("Grade= C");
	}else if(marks< 50 && marks>=45){
		printf("Grade= CD");
	}else if(marks< 45 && marks>=40){
		printf("Grade= D");
	}else if(marks< 40){
		printf("Grade= F");
	}else{
		printf("Invalid input.");
	}
	return 0;
}
