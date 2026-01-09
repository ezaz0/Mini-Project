#include <stdio.h>

int main() {
    int a, b, gcd, lcm, temp1, temp2;

    // Input two integers
    scanf("%d %d", &a, &b);

    temp1 = a;
    temp2 = b;

    // Find GCD using Euclidean algorithm
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    gcd = a;

    // Calculate LCM
    lcm = (temp1 * temp2) / gcd;

    // Output results
    printf("GCD = %d\n", gcd);
    printf("LCM = %d\n", lcm);

    return 0;
}