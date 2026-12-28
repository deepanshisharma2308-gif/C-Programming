#include<stdio.h>
void checkEvenOdd(int a){
    if (a%2==0)
    {
        printf("%d is even.",a);
    }else{
        printf("%d is odd.",a);
    }
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    checkEvenOdd(n);
    return 0;
}