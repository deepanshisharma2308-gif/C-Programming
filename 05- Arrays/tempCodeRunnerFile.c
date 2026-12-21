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
    printf("\nEnter the element you want to delete: ");
    scanf("%d", &value);
    for (int i = 0; i < n; i++)
    {
    if (a[i]==value)
        {
            for (int k = i ; k < n; k++)
            {
                a[k]=a[k+1];  
            }
            if(a[i+1]==value){
                    i--;
                } 
             n -=1;   
        }
            
        }
    printf("New Array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);;
    }
    return 0;
}