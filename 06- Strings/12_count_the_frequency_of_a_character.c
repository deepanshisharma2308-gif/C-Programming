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
    int frequency=0;
    printf("Enter a character: ");
    scanf("%c", &search);
    for (int j = 0; input[j]!='\0'; j++)
    {
        if (input[j]==search)
        {
            frequency++;
        }  
    }
    if (frequency>0)
    {
       printf("Frequency = %d", frequency); 
    }
    else{
        printf("Character not found.");
    }
    return 0;
}