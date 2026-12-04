/*
Aim: Read decimal type values
Write a program to show how to read and write decimal values from user.
Input Format: Each test case contains 3 real numbers separated by space.
Output Format: Print the 3 real numbers separated by space up to 2 decimal places.
*/

#include <stdio.h>

int main() {
    float a, b, c;
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        return 0;
    }
    printf("%.2f %.2f %.2f\n", a, b, c);
    return 0;
}
