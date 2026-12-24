#include<stdio.h>
int main(){
    char input[50], rev[50];
    int index, len=0;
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
    for (int i = 0; input[i]!=0; i++)
    {
        if (input[i]!='\0')
        {
            len++;
        }
    }
    for (int i = 0; i < len; i++)
    {
        rev[i]=input[len-1-i];
    }
    rev[len]='\0';
    int isPalindrome=1;
    for (int i = 0; input[i]!=0; i++)
    {
        if (input[i]!=rev[i])
        {
            isPalindrome=0;
            break;
        }
        else{
            isPalindrome=1;
        }
    }
    if (isPalindrome==1)
    {
        printf("%s is a palindrome.", input);
    }
    else{
        printf("%s is not a palindrome.", input);
    }
    return 0;
}