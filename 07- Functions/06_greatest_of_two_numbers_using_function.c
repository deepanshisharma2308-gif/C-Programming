#include<stdio.h>
int greater(int a, int b){
    if (a>b)
    {
        return a;
    }else{
        return b;
    }
}
int main (){
    int n1, n2;
    printf("Enter number1: ");
    scanf("%d",&n1);
    printf("Enter number2: ");
    scanf("%d",&n2);
    int result=greater(n1,n2);
    printf("Greater Number = %d",result);
    return 0;
}