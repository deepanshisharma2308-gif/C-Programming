#include<stdio.h>
long long factorial(int a){
    long long fact=1;
    if (a<0)
    {
        fact = -fact; 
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
    if (n>=0)
    {
        printf("%d! = %lld",n,ans);
    }
    else{
        printf("%d! = -%lld",n,ans);
    }
    
    return 0;
}