/*
Aim: Reverse a 4 digit number
Write a program to reverse a 4 digit number.
Input: Each test case will contain a number n where 1000 <= n <= 9999.
Output: For each input case, calculate and print the reverse of the number.
*/

#include <stdio.h>

int main() {
    int a;
    int rev = 0;
    if (scanf("%d", &a) != 1) {
        return 0;
    }
    while (a > 0) {
        rev = rev * 10 + (a % 10);
        a = a / 10;
    }
    printf("%d\n", rev);
    return 0;
}
