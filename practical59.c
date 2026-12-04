/*
Aim: Opposite Signs and XOR Swap
Read two integers a and b.
1. Check whether they have opposite signs using the bitwise XOR operator: (a ^ b) < 0 is
true only when exactly one of them is negative.
2. Swap the two numbers using XOR (a = a ^ b; b = a ^ b; a = a ^ b;) and print them.
*/

#include <stdio.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After Swap: a = %d, b = %d\n", a, b);
    return 0;
}
