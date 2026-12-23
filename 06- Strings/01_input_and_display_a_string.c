#include<stdio.h>
int main(){
char input[10];
printf("Enter a string: ");
fgets(input, 10, stdin);
printf("Output: %s", input);
return 0;
}

