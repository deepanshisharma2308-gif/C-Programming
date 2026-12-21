#include<stdio.h>
int main(){
    int n1, n2;
    printf("Enter the length of first array you want to create: ");
    scanf("%d", &n1);
    if (n1<=0)
    {
        printf("Invalid array length.");
        return 0;
    }
    int a1[n1];
    for (int i = 0; i < n1; i++)
    {
        printf("Enter the value of element%d of first array: ", i+1);
        scanf("%d", &a1[i]);
    }
    printf("Enter the length of second array you want to create: ");
    scanf("%d", &n2);
    if (n2<=0)
    {
        printf("Invalid array length.");
        return 0;
    }
    int a2[n2];
    for (int i = 0; i < n2; i++)
    {
        printf("Enter the value of element%d of second array: ", i+1);
        scanf("%d", &a2[i]);
    }
    printf("First Array: ");
    for (int i = 0; i < n1; i++)
    {
        printf(" %d ", a1[i]);
    }
    printf("\nSecond Array: ");
    for (int i = 0; i < n2; i++)
    {
        printf(" %d ", a2[i]);
    }
    int n3= n1+n2;
    int am[n3];
    for (int i = 0; i < n1; i++)
    {
        am[i]=a1[i];
    }
    for (int i = n1; i < n3; i++)
    {
        am[i]=a2[i-n1];
    }
    
    printf("\nMerged Array: ");
    for (int i = 0; i < n3; i++)
    {
        printf(" %d ", am[i]);
    }
    return 0;
}