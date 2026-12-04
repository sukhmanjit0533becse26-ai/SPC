/*
Aim: Armstrong Numbers in a Range
Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise.
An Armstrong number equals the sum of its digits, each raised to the power of the number of digits.
Using this function, print all Armstrong numbers between a and b, including a and b, separated by spaces.
If there are none, print -1.
*/

#include <stdio.h>

int int_pow(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int isArmstrong(int n) {
    if (n <= 0) {
        return 0;
    }
    int digits = 0;
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    int sum = 0;
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += int_pow(digit, digits);
        temp /= 10;
    }
    return sum == n ? 1 : 0;
}

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    int found = 0;
    for (int i = a; i <= b; i++) {
        if (isArmstrong(i)) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
    return 0;
}
