#include <stdio.h>
#include <stdbool.h>

int main() {
    int number, i;
    bool isPrime = true;

    
    printf("Enter a number: ");
    scanf("%d", &number);

    
    if (number <= 1) {
        isPrime = false;
    } else {
        for (i = 2; i * i <= number; i++) {
            if (number % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    
    if (isPrime) {
        printf("Prime Number\n");
    } else {
        printf("Not Prime\n");
    }

    
    if (number % 2 == 0) {
        printf("Even Number\n");
    } else {
        printf("Odd Number\n");
    }

    return 0;
}