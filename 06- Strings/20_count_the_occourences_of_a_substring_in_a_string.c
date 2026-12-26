#include<stdio.h>
int main(){
    char input[50], substr[50];

    printf("Enter string1: ");
    fgets(input,50,stdin);

    printf("Enter string2: ");
    fgets(substr,50,stdin);

    for (int i = 0; input[i]!='\0'; i++)
    {
        if (input[i]=='\n')
        {
            input[i]='\0';
            break;
        }
    }

    for (int i = 0; substr[i]!='\0'; i++)
    {
        if (substr[i]=='\n')
        {
            substr[i]='\0';
            break;
        }
    }

    int isEqual=0;
    int count=0;
    if (substr[0]=='\0')
    {
        printf("NOT FOUND.");
        return 0;
    }
    else
    {
        for (int i = 0; input[i]!='\0'; i++)
        {
            if (input[i]==substr[0])
            {
                isEqual=1;

                for (int j = 0; substr[j]!='\0'; j++)
                {
                    if (input[i+j]=='\0' || substr[j]!=input[i+j])
                    {
                        isEqual=0;
                        break;
                    }
                }

                if (isEqual==1)
                {
                    count++;
                }
            }
        }
    }

    if (count>0)
    {
        printf("The substring occourred %d times.",count);
    }
    else
    {
        printf("%s is NOT a substring of %s", substr, input);
    }

    return 0;
}