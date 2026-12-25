#include<stdio.h>
int main(){
    char input1[50], input2[50], temp[50];
    printf("Anagram Checker\nWhat are Anagrams?\nTwo strings are anagrams if they contain exactly the same characters with the same frequencies, but possibly in a different order.\n");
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
    int length1=0;
    int length2=0;
    for (int i = 0; input1[i]!=0; i++)
    {
        if (input1[i]!='\0')
        {
            length1++;
        }
    }
    for (int i = 0; input2[i]!=0; i++)
    {
        if (input2[i]!='\0')
        {
            length2++;
        }
    }
    for (int i = 0; input2[i]!='\0'; i++)
    {
        temp[i]=input2[i];
    }
    temp[length2]='\0';
    int isPresent=0;
    if (length1!=length2)
    {
        printf("NOT Anagrams.");
        return 0;
    }
    else{
        for (int i = 0; input1[i]!='\0'; i++)
        {
            for (int j = 0; temp[j]!='\0'; j++)
            {
                if (input1[i]==temp[j])
                {
                    isPresent++;
                    int mark=j;
                    for (int l = mark; temp[l]!='\0'; l++)
                    {
                        temp[l]=temp[l+1];
                    }
                    break;
                }
            } 
        }
        if (isPresent==length1)
        {
            printf("Anagrams.");
        }else{
            printf("NOT Anagrams.");
        }
    }
    return 0;
}
