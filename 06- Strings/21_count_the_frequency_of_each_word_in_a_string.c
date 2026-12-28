#include<stdio.h>
#include<ctype.h>
int main(){
    char input[50];
    char words[50][50];
    int frequency[50];
    int uniqueCount = 0;
    printf("Enter a string: ");
    fgets(input, 50, stdin);
    for (int i = 0; input[i] != '\0'; i++)
    {
        if (input[i] == '\n')
        {
            input[i] = '\0';
            break;
        }
    }
    for (int i = 0; input[i] != '\0'; i++)
    {
        if (!isspace(input[i]) && (i == 0 || isspace(input[i-1])))
        {
            char word[50];
            int j = 0;
            while (input[i] != '\0' && !isspace(input[i]))
            {
                word[j] = input[i];
                j++;
                i++;
            }
            word[j] = '\0';
            int found = -1;
            for (int k = 0; k < uniqueCount; k++)
            {
                int same = 1;
                for (int m = 0; words[k][m] != '\0' || word[m] != '\0'; m++)
                {
                    if (words[k][m] != word[m])
                    {
                        same = 0;
                        break;
                    }
                }
                if (same == 1)
                {
                    found = k;
                    break;
                }
            }
            if (found != -1)
            {
                frequency[found]++;
            }
            else
            {
                int m = 0;

                while (word[m] != '\0')
                {
                    words[uniqueCount][m] = word[m];
                    m++;
                }

                words[uniqueCount][m] = '\0';

                frequency[uniqueCount] = 1;
                uniqueCount++;
            }
        }
    }
    printf("\nWord frequencies:\n");

    for (int i = 0; i < uniqueCount; i++)
    {
        printf("%s: %d\n", words[i], frequency[i]);
    }
    return 0;
}
