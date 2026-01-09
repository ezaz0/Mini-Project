#include <stdio.h>

int main() {
    int A[10][7];
    int i, j;
    int studentTotal[10] = {0};
    int dayTotal[7] = {0};

    // Input attendance data for 10 students and 7 days
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 7; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Calculate total present days for each student and each day
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 7; j++) {
            studentTotal[i] += A[i][j];  // sum of each row
            dayTotal[j] += A[i][j];      // sum of each column
        }
    }

    // Find the student with highest attendance
    int maxAttendance = studentTotal[0];
    int topStudent = 0;
    for (i = 1; i < 10; i++) {
        if (studentTotal[i] > maxAttendance) {
            maxAttendance = studentTotal[i];
            topStudent = i;
        }
    }

    // Find the day with lowest overall attendance
    int minAttendance = dayTotal[0];
    int lowestDay = 0;
    for (j = 1; j < 7; j++) {
        if (dayTotal[j] < minAttendance) {
            minAttendance = dayTotal[j];
            lowestDay = j;
        }
    }

    // Output
    printf("Weekly Attendance Summary\n");
    printf("-------------------------\n\n");

    printf("Total Present Days:\n");
    for (i = 0; i < 10; i++) {
        printf("Student %d: %d\n", i + 1, studentTotal[i]);
    }

    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n", topStudent + 1, maxAttendance);
    printf("Day with Lowest Overall Attendance: Day %d\n", lowestDay + 1);

    return 0;
}