#include<stdio.h>
int main(){
    char input[50], output[50];
    int index, strlen=0;
    printf("Enter your string: ");
    fgets(input,50,stdin);
    for (int i = 0; input[i]!='\0'; i++)
    {
        if (input[i]=='\n')
        {
            input[i]='\0';
            break;
        }
    }
    for (int i = 0; i<50; i++)
    {
        if (input[i]!='\0')
        {
            strlen++;
        } 
    }
    index=strlen-1;
    for (int i = 0;input[i]!=0; i++)
    {
        output[i]=input[index-i];
    }
    output[index+1]='\0';
    printf("Reversed String: %s", output);
    return 0;
}