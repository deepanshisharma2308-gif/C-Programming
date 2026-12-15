#include <stdio.h>
int main(){
    int n, temp, remainder;
    int count = 0, position = 1;
    int sume = 0, sumo = 0;
    printf("Enter your number: ");
    scanf("%d", &n);
    temp = n;
    while(temp > 0){
        count++;
        temp /= 10;
    }
    while(n > 0){
        remainder = n % 10;

        if((count - position) % 2 == 0){
            sumo += remainder;
        }else{
            sume += remainder;
        }
        position++;
        n /= 10;
    }
    printf("Sum of even-position digits = %d", sume);
    printf("\nSum of odd-position digits = %d", sumo);
    return 0;
}
