#include <stdio.h>
#include <ctype.h>
int main(){
    char input[50];
    char vowels[11]={'a','e','i','o','u','A','E','I','O','U','\0'};
    int consonants=0;
    int vcount=0;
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
    int isVowel=0;
    int isAlpha =0;
    for (int i = 0; input[i]!='\0'; i++)
    {
        isAlpha =0;
        isVowel=0;
        if (isalpha(input[i]))
        {
            isAlpha=1;
            for (int j = 0; vowels[j]!='\0'; j++)
        {
            if (input[i]==vowels[j])
            {
                isVowel=1;
            } 
        }
        }
         if (isAlpha==1)
    {
        if (isVowel==1)
        {
            vcount++;
        }
        else{
            consonants++;
        }
    }
    }
    printf("Vowels = %d\nConsonants = %d", vcount, consonants);
    return 0;
}