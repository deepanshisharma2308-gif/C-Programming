#include<stdio.h>
int main(){
    char input1[50], input2[50];
    printf("Enter string1: ");
    fgets(input1,50,stdin);
    printf("Enter string2: ");
    fgets(input2,50,stdin);
    for (int i = 0; input1[i] != '\0'; i++)
    {
        if (input1[i]=='\n')
        {
            input1[i]='\0';
            break;
        }
        
    }
    for (int i = 0; input2[i] != '\0'; i++)
    {
        if (input2[i]=='\n')
        {
            input2[i]='\0';
            break;
        }
        
    }
    char temp[50];
    int index=0;
    for (int i = 0; input1[i]!='\0'; i++)
    {
        temp[i]=input1[i];
        index=i+1;
    }
    temp[index]='\0';
    for (int i = 0; input2[i]!='\0' ; i++)
    {
        input1[i]=input2[i];
        index=i+1;
    }
    input1[index]='\0';
    for (int i = 0; temp[i]!='\0' ; i++)
    {
        input2[i]=temp[i];
        index=i+1;
    }
    input2[index]='\0';
    printf("String1: %s", input1);
    printf("\nString2: %s", input2);
    return 0;
}