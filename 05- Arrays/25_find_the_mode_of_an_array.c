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
    printf("\nOutput: ");
    int freq=1;
    int frequencyNew =1;
    for (int i = 0; i < n; i++)
    {
        int frequency=0;
        int isDuplicate =0;
        for (int j = 0; j < i; j++)
        {
            if (a[i]==a[j])
            {
                isDuplicate=1;
                break;
            }
        }
        for (int k = 0; k < n; k++)
            {
                if (a[i]==a[k])
                {
                    frequency++;
                }
                
            }
        if (frequency > frequencyNew && isDuplicate==0)
        {
            freq=frequency;
            frequencyNew=frequency;
        }
    }
    for (int i = 0; i < n; i++)
    {
        int frequency=0;
        int isDuplicate =0;
        for (int j = 0; j < i; j++)
        {
            if (a[i]==a[j])
            {
                isDuplicate=1;
                break;
            }
        }
       for (int k = 0; k < n; k++)
        {
            if (a[i]==a[k])
            {
                frequency++;
            }
                
        } 
        if (frequency==freq && isDuplicate==0)
        {
            printf(" %d ",a[i]);
        }
        
    }
    printf("\nFrequency: %d",freq);
    return 0;
}