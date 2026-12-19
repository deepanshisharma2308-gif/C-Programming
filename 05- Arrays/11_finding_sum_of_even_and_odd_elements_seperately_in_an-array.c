#include<stdio.h>
int main(){
    int n;
    printf("Enter the length of array you want to create: ");
    scanf("%d",&n);
    if(n<=0){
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
        printf(" %d ",a[i]);
    }
    int sume=0;
    int sumo=0;
    for (int i = 0; i < n; i++)
    {
        if (a[i]%2==0)
        {
            sume+=a[i];
        }else{
            sumo += a[i];
        }
    }
    printf("\nSum of even elements = %d",sume);
    printf("\nSum of odd elements = %d", sumo);
    return 0;
}