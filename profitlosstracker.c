#include <stdio.h>

int main() {
    int n, i;
    int profit = 0, loss = 0, value;

    // Input number of days
    printf("Enter number of days: ");
    scanf("%d", &n);

    // Input profit/loss for each day
    printf("Enter profit/loss values for %d days:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        if (value > 0)
            profit += value;   // Add to profit
        else
            loss += (-value);  // Add to loss (convert to positive)
    }

    // Calculate net balance
    int netBalance = profit - loss;

    // Output results
    printf("Total Profit: %d\n", profit);
    printf("Total Loss: %d\n", loss);
    printf("Net Balance: %d\n", netBalance);

    return 0;
}