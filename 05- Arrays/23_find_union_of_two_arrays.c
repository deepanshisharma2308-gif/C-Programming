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

    printf("\nUnion: ");
    
    for (int i = 0; i < n1; i++)
    {
        int isDuplicate1=0;

        for (int i1 = 0; i1 < i; i1++)
        {
            if (a1[i]==a1[i1])
            {
                isDuplicate1=1;
                break;
            }
        }

        if (isDuplicate1==0)
        {
            printf(" %d ", a1[i]);
        }
    }
    for (int j = 0; j < n2; j++)
    {
        int existsInFirst=0;
        int isDuplicate2=0;
        for (int i = 0; i < n1; i++)
        {
            if (a2[j]==a1[i])
            {
                existsInFirst=1;
                break;
            }
        }
        for (int j1 = 0; j1 < j; j1++)
        {
            if (a2[j]==a2[j1])
            {
                isDuplicate2=1;
                break;
            }
        }
        if (existsInFirst==0 && isDuplicate2==0)
        {
            printf(" %d ", a2[j]);
        }
    }

    return 0;
}