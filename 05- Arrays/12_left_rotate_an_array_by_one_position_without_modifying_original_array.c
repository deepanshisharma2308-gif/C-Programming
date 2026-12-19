#include<stdio.h>
int main(){
    int n;
    printf("Enter the length of array you want to create: ");
    scanf("%d", &n);
    if (n<=0)
    {
        printf("Invalid array length.");
        return 0;
    }
    int a[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of element%d: ", i+1);
        scanf("%d", &a[i]);
    }
    printf("Array: ");
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", a[i]);
    }
    int last=a[0];
    printf("\nOutput Array: ");
    for (int i = 0; i < n-1; i++)
    {
       a[i] =a[i+1];   
       printf(" %d ", a[i]);
    }
    printf(" %d ", last);
    return 0;
}
