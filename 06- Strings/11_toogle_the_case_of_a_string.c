#include<stdio.h>
#include<ctype.h>
int main(){
    char input[50];
    printf("Enter the string: ");
    fgets(input,50, stdin);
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
        if (isupper(input[i]))
        {
           input[i] = tolower(input[i]);
        }else if (islower(input[i]))
        {
            input[i]= toupper(input[i]);
        }
    }
    printf("Toggled string: %s", input);
    return 0;
}
