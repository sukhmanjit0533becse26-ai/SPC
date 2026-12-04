/*
Aim: Equal or not?
Write a program to check whether two numbers are equal or not.
Input: Each test case contains 2 numbers, separated by a space.
Output: Print "Equal" if numbers are equal and "Not Equal" otherwise.
*/

#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    if (a == b) {
        printf("Equal\n");
    } else {
        printf("Not Equal\n");
    }
    return 0;
}
