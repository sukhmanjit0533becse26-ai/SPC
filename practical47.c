/*
Aim: Even or Odd using Bitwise AND
Write a C program that reads an integer N and prints whether it is Even or Odd. You must
use the bitwise AND operator (&). Do not use the % operator.
*/

#include <stdio.h>

int main() {
    long long n;
    if (scanf("%lld", &n) == 1) {
        if (n & 1) {
            printf("Odd\n");
        } else {
            printf("Even\n");
        }
    }
    return 0;
}
