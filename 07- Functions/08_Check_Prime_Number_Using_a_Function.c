#include<stdio.h>
int isPrime(int a);
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int result=isPrime(n);
    if (result==1)
    {
        printf("%d is a prime number.",n);
    }
    else{
         printf("%d is not a prime number.",n);
    }
    return 0;
}
int isPrime(int a){
    if (a<2)
    {
        return 0;
    }
    else if (a==2||a==3)
    {
        return 1;
    }else if(a%2==0){
        return 0;
    }
    else{
        for (int i = 3; i <= a/i; i+=2)
        {
            if (a%i==0)
            {
                return 0;
            }
        }
    }
    return 1;
}