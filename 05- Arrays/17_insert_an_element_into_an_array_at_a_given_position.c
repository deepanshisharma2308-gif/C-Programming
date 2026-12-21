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
    int a[n+1];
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
    int value, position;
    printf("\nEnter the value you want to insert in the above array: ");
    scanf("%d", &value);
    printf("Enter the position of new element to be inserted: ");
    scanf("%d", &position);
    if (position<=0 || position>n+1)
    {
        printf("Invalid position value.\n0< position =<length of initial array+1.");
        return 0;
    }
   int index=position-1; 
   for (int i = n-1; i >= 0; i--)
   {
    if (i>=index)
    {
        a[i+1]=a[i];
    }
   }
   a[index]=value;
   printf("\nNew Array: ");
    for (int i = 0; i <= n; i++)
    {
        printf(" %d ", a[i]);
    }
    return 0;
}