#include<stdio.h>
int cube (int a){
    return a*a*a;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int ans = cube(n);
    printf("Cube of %d = %d",n,ans);
    return 0;
}