#include <stdio.h>

int main() {
    int length, width;
    

    printf("Enter length and width of the rectangle: ");
    scanf("%d %d", &length, &width);
    

    int area = length * width;
    int perimeter = 2 * (length + width);
    
    
    printf("Area = %d\n", area);
    printf("Perimeter = %d\n", perimeter);
    
    return 0;
}