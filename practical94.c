/*
Aim: Given character is vowel, consonants
Write a program to input a character from user and check whether the given character is vowel or consonant.
Input Format: Each test case contains 1 character.
Output Format: Print vowel or consonant as per input.
*/

#include <stdio.h>

int main() {
    char ch;
    if (scanf(" %c", &ch) != 1) {
        return 0;
    }
    switch (ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("vowel\n");
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
                printf("consonant\n");
            }
            break;
    }
    return 0;
}
