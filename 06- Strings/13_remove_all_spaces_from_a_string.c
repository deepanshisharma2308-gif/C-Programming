#include<stdio.h>
#include<ctype.h>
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
    for (int i = 0; input[i]; i++)
    {
        if (isspace(input[i]))
        {
            input[i]=input[i+1];
            for (int j = i+1; input[j]!='\0'; j++)
            {
                input[j]=input[j+1];
            }
            i--;
        } 
    }
    printf("Output: %s", input);
    return 0;
}