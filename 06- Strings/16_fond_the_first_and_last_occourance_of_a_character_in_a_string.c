#include<stdio.h>
int main(){
    char input[50];
    printf("Enter a string: ");
    fgets(input,50,stdin);
    for (int i = 0; input[i]!='\0'; i++)
    {
        if (input[i]=='\n')
        {
            input[i]='\0';
            break;
        }
    }
    char search;
    int isFound=0;
    printf("Enter the character you want to search: ");
    scanf("%c", &search);
    for (int i = 0; input[i]!='\0'; i++)
    {
        if (input[i]==search)
        {
            printf("First Index = %d\n",i);
            isFound=1;
            break;
        }
    }
    int length =0;
    for (int i = 0; input[i]!='\0'; i++)
    {
        length++;
    }
    for (int i = length-1; i >=0; i--)
    {
        if (input[i]==search)
        {
            printf("Last Index = %d", i);
            isFound=1;
            break;
        }
    }
    if (isFound==0)
    {
        printf("Element not found.");
    }
    return 0;
}