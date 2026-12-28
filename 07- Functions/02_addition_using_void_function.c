#include<stdio.h>
void add(float a, float b){
    printf("Sum = %.2f", a+b);
}
int main(){
    float n1, n2;
    printf("Number1 = ");
    scanf("%f",&n1);
    printf("Number2 = ");
    scanf("%f",&n2);
    add(n1,n2);
    return 0;
}