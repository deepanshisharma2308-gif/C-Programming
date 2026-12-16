#include <stdio.h>
int main(){
    int n;
    printf("Enter the length (n) of array: ");
    scanf("%d", &n);
    if (n <= 0)
{
    printf("Invalid array size.");
    return 0;
}
    int a[n], search, indexSearch, found =0;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element%d: ",i+1);
        scanf("%d", &a[i]);
    }
    printf("Array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t",a[i]);
    }
    printf("\nEnter the element to search: ");
    scanf("%d", &search);
    indexSearch=0;
    for (int i = 0; i < n; i++)
    {
       if (search==a[i])
       {
         indexSearch=i;
         found=1;
         printf("Element found at index %d\n", indexSearch);
       }
    }
    if (found==0)
    {
        printf("Element not found.");
    }
    
    return 0;
}