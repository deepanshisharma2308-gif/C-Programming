#include<stdio.h>
#include<ctype.h>
int main(){
    char input[50];
    int space =0;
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
    if (!isspace(input[0]) && input[0]!='\0')
    {
        space++;
    }
    for (int i = 0; input[i]!='\0'; i++)
    {
        if (isspace(input[i]) && i!=0)
        {
            if (!isspace(input[i+1]))
            {
                space++;
            }
        }   
    }
    printf("Number of words = %d", space);
    return 0;
}