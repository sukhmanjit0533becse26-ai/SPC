/*
Aim: Sum of the first and the last digit of a 4 digit number
Write a program to find the sum of the first and last digit of a 4 digit number.
Input: Each test case will contain a number n where 1000 <= n <= 9999.
Output: For each input case, calculate and print sum of the first and last digit of the number.
*/

#include <stdio.h>

int main() {
    int n, first, last;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    first = n / 1000;
    last = n % 10;
    printf("%d\n", first + last);
    return 0;
}
