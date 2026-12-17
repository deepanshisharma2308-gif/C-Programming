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
    int search;
    printf("\nEnter the element you want to search: ");
    scanf("%d", &search);
    int low, high, mid;
    low =0;
    high= n-1;
    while (low<=high)
    {
        mid=low+(high-low)/2;
        if (a[mid]>search)
    {
        high=mid-1;
    }
    else if (a[mid]<search)
    {
        low=mid+1;
    }
    else if (a[mid]==search)
    {
        printf("Element found at index %d",mid);
        return 0;
    }
    }
    printf("Element not found.");
    return 0;
}