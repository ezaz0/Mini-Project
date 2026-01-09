#include <stdio.h>
int main() {
    int n, i;
    int positive = 0, negative = 0, zero = 0;
    scanf("%d", &n);
    int arr[n];
    for(i = 0; i < n; i++) {    
        if (arr[i]> 0)
        positive++;
        else if (arr[i]< 0)
        negative++;
        else 
        zero++;
    }
printf("positive = %d\n", positive);
printf("negative = %d\n", negative);    
printf("zero = %d\n", zero);
return 0;


}