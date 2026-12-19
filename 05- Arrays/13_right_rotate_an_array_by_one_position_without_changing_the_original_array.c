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
        printf("Enter the value of element%d: ",i+1);
        scanf("%d", &a[i]);
    }
    printf("Array: ");
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", a[i]);
    }
    printf("\nOutput Array: ");
    printf(" %d ", a[n-1]);
    
    for (int i = 1; i < n; i++)
    {
        int temp=a[i];
        a[i]=a[i-1];
        printf(" %d ", a[i]);
        a[i]=temp;
    }
    return 0;
}
