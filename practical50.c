/*
Aim: Count Set Bits
Write a C program that reads a non-negative integer N and prints the number of set bits (1s)
in its binary form. Use bitwise operators; do not convert the number to a string.
*/

#include <stdio.h>

int main() {
    long long n;
    int count = 0;
    if (scanf("%lld", &n) == 1) {
        while (n > 0) {
            n = n & (n - 1);
            count++;
        }
        printf("%d\n", count);
    }
    return 0;
}
