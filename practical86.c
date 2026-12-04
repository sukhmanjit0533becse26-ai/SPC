/*
Aim: Sum of Digits and Digital Root
Write two recursive functions:
- long long sumOfDigits(long long n) returns the sum of the digits of n.
- long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits().
No loops are allowed in either function. Print the sum of digits and the digital root separated by a space.
*/

#include <stdio.h>

long long sumOfDigits(long long n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sumOfDigits(n / 10);
}

long long digitalRoot(long long n) {
    if (n < 10) {
        return n;
    }
    return digitalRoot(sumOfDigits(n));
}

int main() {
    long long n;
    if (scanf("%lld", &n) == 1) {
        long long totalSum = sumOfDigits(n);
        long long root = digitalRoot(n);
        printf("%lld %lld\n", totalSum, root);
    }
    return 0;
}
