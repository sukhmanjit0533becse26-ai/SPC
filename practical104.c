/*
Aim: Check the character
Write a program to determine whether the character is a capital letter, a small case letter, a
digit or a special symbol.
Output Format:
print "UPPER CASE" for uppercase characters OR
"lower case" for lowercase characters OR
"Digit" for digits OR
"Special character" for special characters
*/

#include <stdio.h>

int main() {
    char c;
    if (scanf("%c", &c) != 1) {
        return 0;
    }
    if (c >= 'A' && c <= 'Z') {
        printf("UPPER CASE\n");
    } else if (c >= 'a' && c <= 'z') {
        printf("lower case\n");
    } else if (c >= '0' && c <= '9') {
        printf("Digit\n");
    } else {
        printf("Special character\n");
    }
    return 0;
}
