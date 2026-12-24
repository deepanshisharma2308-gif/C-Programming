#include<stdio.h>
int main(){
    char str1[50], str2[50];
    printf("Enter string1: ");
    fgets(str1,50,stdin);
    printf("Enter string2: ");
    fgets(str2,50,stdin);
    char strout[99];
    int index=0;
    int index1==index;
    for (int i = 0; str1[i]!='\0'; i++)
    {
        if (str1[i]=='\n')
        {
            str1[i]='\0';
            break;
        }
        
    }
    for (int i = 0; str2[i]!='\0'; i++)
    {
        if (str2[i]=='\n')
        {
            str2[i]='\0';
            break;
        }
        
    }
    for (int i = 0; str1[i]!='\0'; i++)
    {
        strout[i]=str1[i];
        index=i+1;
    }
    for (int i = 0; str2[i]!='\0'; i++)
    {
        strout[i+index]=str2[i];
        index1=i+index+1;
    }
    if (index1==index)
    {
        strout[index]='\0';
    }
    else{
        strout[index1]='\0';
    }
    printf("Result: %s", strout);
    return 0;
}