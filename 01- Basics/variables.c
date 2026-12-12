#include <stdio.h>

int main() {
   printf("Finding sum of three numbers:-");
  float a, b, c, sum;
  printf("\nEnter your first number: ");
  scanf("%f", &a);
  printf("\nEnter your second number: ");
  scanf("%f", &b);
  printf("\nEnter your third number: ");
  scanf("%f", &c);
  sum = a+b+c;
  printf("The sum of a, b, and c is %.2f.", sum);
  return 0;
}
