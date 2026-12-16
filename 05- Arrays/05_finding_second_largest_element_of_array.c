#include<stdio.h>
int main(){
    int n, allEqual=1;
    printf("Enter the length of array (n): ");
    scanf("%d", &n);
    if (n>=2)
    {
        int a[n], max, max2;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element%d: ",i+1);
        scanf("%d", &a[i]);
    }
    max=a[0];
    printf("Array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
    for (int i = 1; i < n; i++)
    {
        if (a[i]!=a[0])
        {
           allEqual=0;
           break;
        }}
        if(allEqual==1){
        printf("\nAll elements are equal.");
        }else{
            for (int i = 0; i < n; i++)
    {
        if (max<a[i])
        {
            max=a[i];
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i] < max)
        {
            max2 = a[i];
            break;
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        if(a[i] <max && max2 < a[i])
        {
           max2=a[i];
        }
    }
    printf("\nSecond largest element of array: %d", max2);
    }
    }else{
        printf("Enter value of n greater than or equal to 2.");
    }
    return 0;
}