/*
Aim: Find the Unique Element using XOR
An array has N integers. Every element appears exactly twice except one, which appears
once. Write a C program that finds the element that appears once, using the XOR operator.
Your solution should use a single pass and no extra array for counting.
*/

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int unique = 0;
    for (int i = 0; i < n; i++) {
        int val;
        if (scanf("%d", &val) == 1) {
            unique ^= val;
        }
    }
    printf("%d\n", unique);
    return 0;
}
