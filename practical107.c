/*
Aim: Smallest of two numbers
Write a program to find the smallest of the two numbers.
Input: Each test case contains 2 numbers a and b, separated by a space where a is not equal to b.
Output: Print the smallest number.
*/

#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    if (a < b) {
        printf("%d\n", a);
    } else {
        printf("%d\n", b);
    }
    return 0;
}
