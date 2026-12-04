/*
Aim: Valid Triangle
Given 3 integers, check whether a triangle can be formed from the given integers.
The triangle can be formed if the sum of two sides is greater than the third side.
Input Format: Each test case contains 3 numbers a, b and c (three sides of the triangle), separated by spaces.
Output Format: Print "Valid" for valid triangle and "Not Valid" otherwise.
*/

#include <stdio.h>

int main() {
    long long a, b, c;
    if (scanf("%lld %lld %lld", &a, &b, &c) != 3) {
        return 0;
    }
    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        printf("Valid\n");
    } else {
        printf("Not Valid\n");
    }
    return 0;
}
