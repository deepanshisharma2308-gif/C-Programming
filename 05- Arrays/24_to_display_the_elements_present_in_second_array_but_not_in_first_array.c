#include<stdio.h>
int main(){
    int n1,n2;
    printf("Enter the length of Array1 you want to create: ");
    scanf("%d", &n1);
    if (n1<=0)
    {
        printf("Invalid length of array.");
        return 0;
    }
    int a1[n1];
    for (int i = 0; i < n1; i++)
    {
        printf("Enter the value of element%d of array1: ", i+1);
        scanf("%d", &a1[i]);
    }
    printf("Enter the length of Array2 you want to create: ");
    scanf("%d", &n2);
    if (n2<=0)
    {
        printf("Invalid length of array.");
        return 0;
    }
    int a2[n2];
    for (int i = 0; i < n2; i++)
    {
        printf("Enter the value of element%d of array2: ", i+1);
        scanf("%d", &a2[i]);
    }
    printf("Array1: ");
    for (int i = 0; i < n1; i++)
    {
        printf(" %d ", a1[i]);
    }
    printf("\nArray2: ");
    for (int i = 0; i < n2; i++)
    {
        printf(" %d ", a2[i]);
    }
    printf("\nOutput Array: ");
    for (int i = 0; i < n2; i++)
    {
        int isDuplicate=0;
        for (int k = 0; k < i; k++)
        {
            if (a2[i]==a2[k])
            {
               isDuplicate=1;
               break; 
            }
            
        }
        int existInFirst=0;
        for (int j = 0; j < n1; j++)
        {
            if (a2[i]==a1[j])
            {
                existInFirst=1;
                break;
            }
            
        }
        if (existInFirst==0 &&isDuplicate==0)
        {
            printf(" %d ", a2[i]);
        }
        
    }
    return 0;
}