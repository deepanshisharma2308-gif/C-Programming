#include<stdio.h>
int main(){
    char in[50];
    int strLength=0;
    printf("Enter a string: ");
    fgets(in, 50, stdin);
    for (int i = 0; i<50; i++)
    {
        if (in[i]=='\n' || in[i]=='\0')
        {
            in[i]='\0';
            strLength=i;
            break;
        }
    }
    printf("String Length = %d", strLength);
    return 0;
}