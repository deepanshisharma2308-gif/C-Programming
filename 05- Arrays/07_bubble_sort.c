#include <stdio.h>
int main(){
    int n;
    printf("Enter the length of array: ");
    scanf("%d", &n);
    if (n<=0)
    {
        printf("Invalid array length.");
        return 0;
    }
    int a[n];
    for (int i = 0; i <n; i++)
    {
        printf("Enter the value of element%d: ", i+1);
        scanf("%d", &a[i]);
    }
    printf("Array: ");
    for (int i = 0; i <n; i++)
    {
        printf(" %d ", a[i]);
    }
    int temp;
    printf("\nArray sorted in ascending order: ");
    for (int  j = 0; j < n-1; j++)
    {
        for (int i = 0; i <n-j-1; i++)
    {
        if (a[i]>a[i+1])
        {
            temp=a[i];
            a[i]=a[i+1];
            a[i+1]=temp;   
        }    
    }
    }
    for (int i = 0; i <n; i++)
    {
        printf(" %d ", a[i]);
    }
    return 0;
}