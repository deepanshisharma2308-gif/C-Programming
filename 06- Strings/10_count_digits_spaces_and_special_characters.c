#include<stdio.h>
#include<ctype.h>
int main(){
    char input[50];
    printf("Enter the string: ");
    fgets(input,50,stdin);
    for (int i = 0; input[i]!='\0'; i++)
    {
        if (input[i]=='\n')
        {
            input[i]='\0';
            break;
        }
    }
    int alpha=0;
    int space=0;
    int num =0;
    int spCh=0;
    for (int i = 0; input[i]!='\0'; i++)
    {
        if (isalpha(input[i]))
        {
            alpha++;
        }else if (isspace(input[i]))
        {
            space++;
        }else if (isdigit(input[i]))
        {
            num++;
        }else{
            spCh++;
        } 
    }
    printf("Alphabets = %d\nDigits = %d\nSpaces = %d\nSpecial Characters = %d", alpha, num, space, spCh);
    return 0;
}