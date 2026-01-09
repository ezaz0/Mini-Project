#include <stdio.h>

int main() {
    int marks[5][3];
    int i, j;

    // Taking input
    printf("Enter marks of 5 students in 3 subjects:\n");
    for(i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        for(j = 0; j < 3; j++) {
            scanf("%d", &marks[i][j]);
        }
    }

    // Initialize highest with first student's marks
    int highestMath = marks[0][0];
    int highestPhysics = marks[0][1];
    int highestCS = marks[0][2];

    // Finding highest in each subject
    for(i = 1; i < 5; i++) {
        if(marks[i][0] > highestMath)
            highestMath = marks[i][0];

        if(marks[i][1] > highestPhysics)
            highestPhysics = marks[i][1];

        if(marks[i][2] > highestCS)
            highestCS = marks[i][2];
    }

    // Output
    printf("\nHighest marks in Mathematics: %d\n", highestMath);
    printf("Highest marks in Physics: %d\n", highestPhysics);
    printf("Highest marks in Computer Science: %d\n", highestCS);

    return 0;
}
