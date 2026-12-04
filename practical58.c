/*
Aim: Leap Year Checker
A year is a leap year if it is divisible by 4 but not divisible by 100, OR if it is divisible by
400. For example, 2024 and 2000 are leap years, but 1900 is not.
Write a C program that reads a year and prints whether it is a leap year or not using an if-else
statement.
*/

#include <stdio.h>

int main() {
    int Y;
    if (scanf("%d", &Y) != 1) {
        return 0;
    }
    if ((Y % 4 == 0 && Y % 100 != 0) || (Y % 400 == 0)) {
        printf("Leap Year\n");
    } else {
        printf("Not a Leap Year\n");
    }
    return 0;
}
