#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isPalindrome(char str[], int start, int end) {
    // Base case
    if(start >= end)
        return 1;

    // ignorinh case sensitivity
    if(tolower(str[start]) != tolower(str[end]))
        return 0;

    // Recursion
    return isPalindrome(str, start + 1, end - 1);
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    if(isPalindrome(str, 0, strlen(str) - 1))
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}
