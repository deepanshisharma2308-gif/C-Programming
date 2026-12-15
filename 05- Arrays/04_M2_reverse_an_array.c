#include <stdio.h>
int main(){
    int n;
    printf("Enter the length of array(n): ");
    scanf("%d", &n);
    int a[n], temp;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element%d: ", i+1);
        scanf("%d", &a[i]);
    }
    printf("Initial Array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
    printf("\nReversed Array: ");
    for (int i = 0; i < n/2; i++)
    {
        temp = a[i];
        a[i]=a[n-1-i];
        a[n-1-i]= temp;
        
    } 
    for (int i =0; i<n; i++)
    {
        printf("%d\t", a[i]);
    } 
    return 0;
}