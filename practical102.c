/*
Aim: Smallest of 3 numbers
Write a program to find the smallest of the three numbers.
Input Format: Each test case contains 3 numbers a, b and c, separated by a space where a, b and c are not equal and a, b and c are greater than equal to 0.
Output Format: Print the smallest number.
*/

#include <stdio.h>

int main() {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) == 3) {
        if (a < b && a < c) {
            printf("%d\n", a);
        } else if (b < a && b < c) {
            printf("%d\n", b);
        } else {
            printf("%d\n", c);
        }
    }
    return 0;
}
