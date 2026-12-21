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
    int position;
    printf("\nEnter the position of element you want to delete: ");
    scanf("%d", &position);
    if (position<=0 || position>n)
    {
        printf("Invalid position.\n0 < position < n");
        return 0;
    }
    int index= position-1;
    for (int i = index; i < n-1; i++)
        {
        a[i]=a[i+1]; 
      }
    printf("New Array: ");
    for (int i = 0; i < n-1; i++)
    {
        printf(" %d ", a[i]);
    }
    return 0;
}