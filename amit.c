#include <stdio.h>
int main(){
    int n;
    printf("Enter number of the subjects:");
    scanf("%d", &n);
    int marks[n];
    printf("enter the marks of %d subjects:", n);
    for(int i=0; i<n; i++){
        scanf("%d", &marks[i]);
    }
    int highest = marks[0];
    int lowest = marks[0];
    for(int i=1; i<n; i++){
        if(marks[i] > highest){
            highest = marks[i];
        }
        if(marks[i] < lowest){
            lowest = marks[i];
        }
        printf("Highest marks: %d\n", highest);
        printf("Lowest marks: %d\n", lowest);           
    }
    return 0;   

}