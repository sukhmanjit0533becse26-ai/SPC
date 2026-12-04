/*
Aim: Swap Two Numbers Without a Third Variable
Read two integers a and b. Swap their values using only the arithmetic operators + and - (do
not use a third variable). Print the values before and after swapping.
*/

#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    printf("Before: a = %d, b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After: a = %d, b = %d\n", a, b);
    return 0;
}
