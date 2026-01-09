#include <stdio.h>

int main() {
    
    int side1, side2, side3;
    printf("Enter the three integer side lengths of the triangle: ");
    scanf("%d %d %d", &side1, &side2, &side3);

    if (side1 <= 0 || side2 <= 0 || side3 <= 0 || (side1 + side2 <= side3) || (side1 + side3 <= side2) || (side2 + side3 <= side1)) {
        printf("Error: The given side lengths cannot form a valid triangle.\n");
        return 1;
    }

    printf("The triangle is ");

    if (side1 == side2 && side2 == side3) {
        printf("Equilateral");
    } else if (side1 == side2 || side2 == side3 || side1 == side3) {
        printf("Isosceles");
    } else {
        printf("Scalene");
    }

    long long s1_sq = (long long)side1 * side1;
    long long s2_sq = (long long)side2 * side2;
    long long s3_sq = (long long)side3 * side3;

    
    if ((s1_sq + s2_sq == s3_sq) || (s1_sq + s3_sq == s2_sq) || (s2_sq + s3_sq == s1_sq)) {
        printf(" and Right-angled.\n");
    } else if ((s1_sq + s2_sq < s3_sq) || (s1_sq + s3_sq < s2_sq) || (s2_sq + s3_sq < s1_sq)) {
        printf(" and Obtuse.\n");
    } else {
        printf(" and Acute.\n");
    }

    return 0;
}