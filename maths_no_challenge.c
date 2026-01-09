#include <stdio.h>

int main() {
    int n, i, isPrime = 1;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Check for prime number
    if (n <= 1)
        isPrime = 0; // 0 and 1 are not prime
    else {
        for (i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                isPrime = 0; // not prime
                break;
            }
        }
    }

    // Output for prime check
    if (isPrime)
        printf("Prime Number\n");
    else
        printf("Not Prime\n");

    // Check even or odd
    if (n % 2 == 0)
        printf("Even Number");
    else
        printf("Odd Number");

    return 0;
}