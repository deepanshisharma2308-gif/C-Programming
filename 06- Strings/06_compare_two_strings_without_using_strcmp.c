#include<stdio.h>
int main(){
    char input1[50], input2[50];
    printf("Enter string1: ");
    fgets(input1,50,stdin);
    printf("Enter string2: ");
    fgets(input2,50,stdin);
    for (int i = 0; input1[i]!='\0'; i++)
    {
        if (input1[i]=='\n')
        {
            input1[i]='\0';
            break;
        }
        
    }
    for (int i = 0; input2[i]!='\0'; i++)
    {
        if (input2[i]=='\n')
        {
            input2[i]='\0';
            break;
        }
        
    }
    int same=1;
    for (int i = 0; input1[i]!='\0'||input2[i]!=0; i++)
    {
       if (input1[i]!=input2[i])
       {
        printf("Strings are not equal.");
        same=0;
        return 0;
       }
    }
    if (same==1)
    {
        printf("Strings are equal.");
    }
    return 0;
}