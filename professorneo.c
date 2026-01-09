#include <stdio.h>

int main() {
    int n;
    
    // Input: number of students
    printf("Enter number of students: ");
    scanf("%d", &n);
    
    int attendance[n];
    int present = 0, absent = 0;

    // Input: attendance record
    printf("Enter attendance (0 for Absent, 1 for Present): ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &attendance[i]);
        
        // Count present and absent students
        if (attendance[i] == 1)
            present++;
        else if (attendance[i] == 0)
            absent++;
    }

    // Output results
    printf("Present: %d\n", present);
    printf("Absent: %d\n", absent);

    return 0;
}