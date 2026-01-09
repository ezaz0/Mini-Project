#include <stdio.h>
#include <string.h>
int main(){
char word[100];
printf("Enter a word: ");
int lenght, i, ispalindrome=1;
scanf("%s", word);
lenght = strlen(word);
for(i=0; i<lenght/2; i++){
    if(word[i] != word[lenght-i-1]){
        ispalindrome=0;
        break;
    }
}
if(ispalindrome){
    printf("%s is a palindrome\n", word);
} else {
    printf("%s is not a palindrome\n", word);
}
return 0;
}