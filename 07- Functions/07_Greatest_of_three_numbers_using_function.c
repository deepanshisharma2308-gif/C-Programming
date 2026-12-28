#include<stdio.h>
int greatest(int a, int b, int c){
    if ((a>b&&a>c)||(a==b&&a>c))
    {
        return a;
    }
    else if ((b>a&&b>c)||(b==c&&b>a))
    {
        return b;
    }
    else if((c>a&&c>b)||(a==c)&&c>b)
    {
        return c;
    }
}
int main(){
    int n1, n2, n3;
    printf("Enter number1: ");
    scanf("%d",&n1);
    printf("Enter number2: ");
    scanf("%d",&n2);
    printf("Enter number3: ");
    scanf("%d",&n3);
    int result = greatest(n1,n2,n3);
    printf("Greatest Number = %d", result);
    return 0;
}