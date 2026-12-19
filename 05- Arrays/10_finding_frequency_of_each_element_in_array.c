#include <stdio.h>
int main(){
    int n;
    printf("Enter the length of array you want to create: ");
    scanf("%d", &n);
    if(n<=0){
        printf("Invalid length of array.");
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
    for (int i = 0; i < n; i++)
    {
        int duplicate =0;
        for (int j = 0; j < i; j++)
        {
            if (a[i]==a[j])
            {
                duplicate=1;
            }
            }
             if (duplicate==1)
            {
                continue;
            }else{
                int frequency=0;
                for (int k = 0; k < n; k++)
                {
                    if (a[i]==a[k])
                    {
                        frequency +=1;
                    }
                }
                printf("\n%d occours %d times.", a[i],frequency);
        }
        
    }
    
    return 0;
}