#include<stdio.h>
int square(int a){
    return a*a;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int ans = square(n);
    printf("Square of %d = %d",n,ans);
    return 0;
}