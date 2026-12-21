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
    int temp=a[n-1];
    for (int i = n-2; i >=0; i--)
    {
        int index =i+1;
           a[index]=a[i]; 
    }
    a[0]=temp;
    printf("\nRight Rotated Array: ");
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", a[i]);
    }
    return 0;
}
