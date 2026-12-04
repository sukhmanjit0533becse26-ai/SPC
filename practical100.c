/*
Aim: Number is positive, negative or zero
Write a program to input any number from user and check whether the given number is positive, negative or zero.
Input Format: Each test case contains a number.
Output Format: Print positive or negative or zero based on condition.
*/

#include <stdio.h>

int main() {
    double num;
    if (scanf("%lf", &num) == 1) {
        if (num > 0) {
            printf("positive\n");
        } else if (num < 0) {
            printf("negative\n");
        } else {
            printf("zero\n");
        }
    }
    return 0;
}
