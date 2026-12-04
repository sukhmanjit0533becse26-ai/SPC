/*
Aim: Swap Two Numbers using XOR
Write a C program that reads two integers a and b and swaps them using the bitwise XOR
operator (^). Do not use a third variable or arithmetic operators. Print the values of a and b
after swapping.
*/

#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("%d %d\n", a, b);
    return 0;
}
