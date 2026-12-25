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
    for (int i = 0; input[i]!='\0'; i++)
    {
        for (int k = i+1; input[k]!='\0'; k++)
        {
           if (input[i]==input[k])
        {
            for (int j = k; input[j]!='\0'; j++)
            {
                input[j]=input[j+1];
            }
            k--;
        } 
        }
    }
    printf("String without Duplicates: %s",input);
    return 0;
}