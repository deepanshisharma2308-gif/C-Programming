#include<stdio.h>
float add(float a, float b);
int main(){
    float n1, n2;
    printf("Number1 = ");
    scanf("%f", &n1);
    printf("Number2 = ");
    scanf("%f", &n2);
    float result = add(n1,n2);
    printf("Sum = %.2f", result);
    return 0;
}
float add(float a, float b){
    return a+b;
}