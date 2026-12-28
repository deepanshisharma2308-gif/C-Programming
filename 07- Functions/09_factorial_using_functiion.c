#include<stdio.h>
long long factorial(int a){
    long long fact=1;
    if (a<0)
    {
        fact = -fact;
        a =-a; 
    }
    
    if (a!=0)
    {
       for (int i = 1; i <=a; i++)
    {
        fact*=i;
    } 
    }
    return fact;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    long long ans=factorial(n);
    printf("%d! = %lld",n,ans);
    return 0;
}