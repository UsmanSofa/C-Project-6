#include <stdio.h>
int main()
{
    char str[100];
    int length = 0;
    int isPalindrome = 1;
    printf("Enter any string: ");
    scanf("%99s", str);
    while (str[length] != '\0'){
        length++;
    }
    for(int i = 0; i < length / 2; i++){
        if (str[i] != str[length - 1 - i]){
            isPalindrome = 0;
            break;
        }
    }
    if (isPalindrome){
        printf("The given string is a Palindrome.");
    }else{
        printf("The given string is not a Palindrome.");
    }
    return 0;
}