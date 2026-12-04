/*
Aim: Check Power of Two
Write a C program that reads an integer N and prints Yes if N is a power of two, otherwise No.
Use bitwise operators; do not use loops or the pow() function.
*/

#include <stdio.h>

int main() {
    long long N;
    if (scanf("%lld", &N) == 1) {
        if (N > 0 && (N & (N - 1)) == 0) {
            printf("Yes\n");
        } else {
            printf("No\n");
        }
    }
    return 0;
}
