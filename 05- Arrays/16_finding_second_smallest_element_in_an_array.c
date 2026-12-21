#include<stdio.h>
int main(){
    int l;
    printf("Enter the length of array you want to create: ");
    scanf("%d", &l);
    if (l<=0)
    {
        printf("Invalid array length.");
        return 0;
    }
    int n=l-1;
    int a[l];
    for (int i = 0; i <=n ; i++)
    {
        printf("Enter the value of element%d: ", i+1);
        scanf("%d", &a[i]);
    }
    int smallest1=a[0];
    int allEqual=1;
    printf("Array: ");
    for (int i = 0; i <=n ; i++)
    {
        printf(" %d ", a[i]);
    }
    for (int i = 1; i <= n; i++)
    {
        if (a[i]!=a[0])
        {
            allEqual=0;
            break;
        }else{
            allEqual=1;
        }
    }
        if(allEqual==1)
        {
            printf("All elements are equal.\nNo second smallest number found.");
            return 0;
        }
        if (l==1)
        {
            printf("Array contains only one element. So, no second smallest number found.");
            return 0;
        }
        int smallest2;
        for (int i = 0; i <= n; i++)
        {
           if(a[i]<smallest1)
        {
            smallest1=a[i];
        } 
        }
    for (int i = 0; i <= n; i++)
    {
        if (a[i]>smallest1)
        {
            smallest2 = a[i];
            break;
        }
        
    }
    for (int i = 0; i <= n; i++)
    {
        if (a[i]<smallest2 && a[i]>smallest1)
        {
            smallest2=a[i];
        }
        
    }
    printf("The second-smallest element of the given array is: %d", smallest2);
    return 0;

}