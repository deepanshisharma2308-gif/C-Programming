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
        printf("%d ", a[i]);;
    }
    int value;
    int found=0;
    printf("\nEnter the element you want to delete: ");
    scanf("%d", &value);
    for (int i = 0; i < n; i++)
    {
    if (a[i]==value)
        {
            found=1;
            for (int k = i ; k < n-1; k++)
            {
                a[k]=a[k+1];  
            }
            i--;
             n -=1;   
        }    
    }
    if (found==0)
    {
        printf("\nElement not found in the array.");
    }
    
    printf("New Array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);;
    }
    if (n==0)
    {
        printf("\nNo elements remaining in the new array.");
    }
    return 0;
}