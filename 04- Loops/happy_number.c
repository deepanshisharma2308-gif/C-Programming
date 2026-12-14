
#include <stdio.h>

int main(){
    int n, n1, remainder, sum = 0;

    printf("Happy Number Checker\n");
    printf("Enter your number: ");
    scanf("%d", &n);

    n1 = n;

    while(n != 1 && n > 0){
        sum = 0;

        while(n > 0){
            remainder = n % 10;
            sum += remainder * remainder;
            n /= 10;
        }

        n = sum;
    }

    if(n == 1){
        printf("%d is a Happy Number.", n1);
    }else{
        printf("%d is not a Happy Number.", n1);
    }

    return 0;
}

