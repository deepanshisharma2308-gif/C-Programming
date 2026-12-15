#include <stdio.h>
int main(){
    int n;
    printf("Enter the length of array(n): ");
    scanf("%d", &n);
    if (n<=0)
    {
        printf("Invalid array size.");
        return 0;
    }
    
    int a[n], max, min;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element%d: ", i+1);
        scanf("%d", &a[i]);
    }
    max = a[0];
    min = a[0];
    for (int i = 1; i < n; i++)
    {
        if (max < a[i])
        {
            max = a[i];
        }
        if(min > a[i])
        {
            min = a[i];
        }
        
    }
    printf("The largest element of given array: %d",max);
    printf("\nThe smallest element of given array: %d",min);
    return 0;
    
}