/*
Aim: Character is alphabet or not
Write a program to input a character from user and check whether the given character is alphabet or not.
Input Format: Each test case contains 1 character.
Output Format: Print yes or no as per input.
*/

#include <stdio.h>

int main() {
    char ch;
    if (scanf(" %c", &ch) == 1) {
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            printf("yes\n");
        } else {
            printf("no\n");
        }
    }
    return 0;
}
