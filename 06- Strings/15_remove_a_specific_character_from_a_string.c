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
    char remove;
    printf("Enter the character to be removed: ");
    scanf("%c", &remove);
    for (int i = 0; input[i]!='\0'; i++)
    {
        if (input[i]==remove)
        {
            int index=i;
            for (int j = index; input[j]!='\0'; j++)
            {
                input[j]=input[j+1];
            }
            i--;
        }
    }
    printf("Output: %s", input);
    return 0;
}