#include <stdio.h>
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
        printf(" %d ",a[i]);
    }
    printf("\nArray without duplicates: ");
    for (int j = 0; j < n; j++)
    {
        int duplicate=0;
         for(int i = 0; i < j; i++)
    {
        if (a[j]==a[i])
        {
            duplicate=1;
        }
    }
    if (duplicate==0)
        {
            printf(" %d ",a[j]);
        }
    }
    return 0;
}